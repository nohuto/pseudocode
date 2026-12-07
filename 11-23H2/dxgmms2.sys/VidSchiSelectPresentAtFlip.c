/*
 * XREFs of ?VidSchiSelectPresentAtFlip@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@PEAKPEAPEAU_VIDSCH_FLIP_QUEUE_ENTRY@@@Z
 * Callers:
 *     ?VidSchiExecuteNextFlipQueueEntry@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@PEA_NIPEAUVIDSCH_FLIP_QUEUE@@@Z
 *     VidSchUnwaitFlipQueue
 * Callees:
 *     ?GetSmoothenedFrameTimeQpc@VIDSCH_VSYNC_SMOOTHER@@QEAAJ_K0PEA_KI@Z
 *     ?VidSchiCheckPendingFlipsForThisEntry@@YA_NPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEAUVIDSCH_FLIP_QUEUE@@@Z
 *     ?VidSchiGetCurrentVSyncPeriodQpc@@YA_KPEAU_VIDSCH_GLOBAL@@I_N@Z
 *     McTemplateK0qqxxxt_EtwWriteTransfer
 *     McTemplateK0qxxxx_EtwWriteTransfer
 *     VidSchiCompleteFlipEntry
 */

void __fastcall VidSchiSelectPresentAtFlip(
        struct HwQueueStagingList *a1,
        struct _VIDSCH_GLOBAL *a2,
        unsigned int a3,
        struct VIDSCH_FLIP_QUEUE *a4,
        unsigned int *a5,
        struct _VIDSCH_FLIP_QUEUE_ENTRY **a6)
{
  unsigned int v6; // r12d
  __int64 v9; // rbp
  unsigned int CurrentVSyncPeriodQpc; // esi
  bool v11; // zf
  unsigned int v12; // eax
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned __int64 v18; // r8
  struct _VIDSCH_FLIP_QUEUE_ENTRY **v19; // r13
  struct _VIDSCH_FLIP_QUEUE_ENTRY *v20; // r8
  unsigned __int64 v21; // rsi
  int v22; // eax
  unsigned int v23; // ebx
  struct _VIDSCH_FLIP_QUEUE_ENTRY **v24; // r12
  __int64 v25; // rcx
  char *v26; // r13
  int v27; // eax
  unsigned int *v28; // rax
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // r10
  __int64 v31; // rdx
  __int64 v32; // r9
  unsigned __int64 v33; // rax
  unsigned __int64 v35; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v36; // [rsp+A0h] [rbp+18h]

  v36 = a3;
  v6 = a3;
  v9 = *((_QWORD *)a2 + a3 + 400);
  CurrentVSyncPeriodQpc = VidSchiGetCurrentVSyncPeriodQpc(a2, a3, 1);
  v11 = *(_DWORD *)(v9 + 3032) == -1;
  v35 = 0LL;
  if ( v11
    || !*((_BYTE *)a2 + 6634)
    || (v12 = VidSchiGetCurrentVSyncPeriodQpc(a2, v6, 0),
        (int)VIDSCH_VSYNC_SMOOTHER::GetSmoothenedFrameTimeQpc(
               *(VIDSCH_VSYNC_SMOOTHER **)(v9 + 44248),
               *(_QWORD *)(v9 + 44192),
               *(_QWORD *)(v9 + 44208),
               &v35,
               v12) < 0) )
  {
    v13 = *(_QWORD *)(v9 + 44208);
  }
  else
  {
    v13 = v35;
    v14 = *((_QWORD *)a2 + 328);
    v15 = (int)abs32(*(_DWORD *)(v9 + 44208) - v35);
    if ( is_mul_ok(v15, 0x989680uLL) )
    {
      v16 = v15 * (unsigned __int128)0x989680uLL % v14;
      v17 = v15 * (unsigned __int128)0x989680uLL / v14;
    }
    else
    {
      v18 = 10000000 * (v15 % v14) / v14;
      v16 = v15 % v14;
      v14 = 10000000 * (v15 / v14);
      v17 = v14 + v18;
    }
    if ( (byte_1C0076A44 & 1) != 0 )
    {
      McTemplateK0qxxxx_EtwWriteTransfer(v14, v16, v17, v6, *(_QWORD *)(v9 + 44192), *(_QWORD *)(v9 + 44208), v35, v17);
    }
  }
  v19 = a6;
  v20 = *a6;
  v21 = v13 + CurrentVSyncPeriodQpc + ((unsigned __int64)CurrentVSyncPeriodQpc >> 1);
  if ( *((_QWORD *)*a6 + 162) <= v21 )
  {
    v22 = *((_DWORD *)a4 + 16);
    v23 = ((_BYTE)v22 + 1) & 0x3F;
    if ( v23 != v22 )
    {
      v24 = a6;
      do
      {
        v25 = 1384LL * v23;
        v26 = (char *)a4 + v25 + 120;
        v27 = *((_DWORD *)v26 + 263);
        if ( v27 != 2 && v27 != 14 )
        {
          break;
        }
        if ( VidSchiCheckPendingFlipsForThisEntry(a2, (struct _VIDSCH_PRESENT_INFO *)v9, (__int64)a4 + v25 + 120, a4) )
        {
          break;
        }
        if ( *((_QWORD *)v26 + 162) > v21 )
        {
          break;
        }
        v28 = a5;
        *v24 = (struct _VIDSCH_FLIP_QUEUE_ENTRY *)v26;
        *v28 = v23;
        v23 = ((_BYTE)v23 + 1) & 0x3F;
      }
      while ( v23 != *((_DWORD *)a4 + 16) );
      v6 = v36;
      v19 = a6;
    }
    if ( *a5 != *((_DWORD *)a4 + 16) )
    {
      LOBYTE(v36) = 0;
      VidSchiCompleteFlipEntry(a1);
    }
    v20 = *v19;
    *((_DWORD *)*v19 + 263) = 4;
  }
  if ( bTracingEnabled )
  {
    v29 = *((_QWORD *)a2 + 328);
    v30 = (int)abs32(*((_DWORD *)v20 + 324) - v21);
    if ( is_mul_ok(v30, 0x989680uLL) )
    {
      v31 = v30 * (unsigned __int128)0x989680uLL % v29;
      v32 = v30 * (unsigned __int128)0x989680uLL / v29;
    }
    else
    {
      v32 = 10000000 * (v30 % v29) / v29;
      v33 = v30 / v29;
      v31 = v30 % v29;
      v29 = 10000000 * (v30 / v29);
      LOBYTE(v32) = ((_BYTE)v33 << 7) + v32;
    }
    if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
    {
      McTemplateK0qqxxxt_EtwWriteTransfer(
        v29,
        v31,
        (__int64)v20,
        v6,
        *((_DWORD *)v20 + 264),
        *((_QWORD *)v20 + 162),
        v21,
        v32,
        *((_DWORD *)v20 + 263) == 4);
    }
  }
}
