/*
 * XREFs of ?VidMmiUpdateGpuVirtualAddress@VIDMM_GLOBAL@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GVIDMM_DEVICE_COMMAND_UPDATEGPUVA@@QEAAPEAXI@Z
 *     ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAVVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

void __fastcall VIDMM_GLOBAL::VidMmiUpdateGpuVirtualAddress(VIDMM_DEVICE_COMMAND_UPDATEGPUVA *P)
{
  __int64 v2; // rax
  VIDMM_GLOBAL *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rax
  struct VIDMM_PAGING_QUEUE *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *v9; // rdx
  _QWORD v10[13]; // [rsp+50h] [rbp-68h] BYREF

  memset(v10, 0, 0x58uLL);
  v2 = *((_QWORD *)P + 11);
  v3 = (VIDMM_GLOBAL *)*((_QWORD *)P + 1);
  LODWORD(v10[0]) = 119;
  v4 = *(_QWORD *)(v2 + 16);
  v5 = *((unsigned int *)P + 4);
  v10[1] = v4;
  v6 = (struct VIDMM_PAGING_QUEUE *)(*(_QWORD *)(v4 + 80) + 176 * v5);
  v10[4] = P;
  if ( (int)VIDMM_GLOBAL::QueueDeferredCommand(v3, v6, (struct _VIDMM_DEFERRED_COMMAND *)v10, 0, 0LL) < 0 )
  {
    WdLogSingleEntry1(1LL, 26668LL);
    DxgkLogInternalTriageEvent(
      v7,
      0x40000LL,
      v8,
      (__int64)L"Failed to queue VidMmOpUpdateGpuVirtualAddress command",
      26668LL,
      0LL,
      0LL,
      0LL);
    VIDMM_DEVICE_COMMAND_UPDATEGPUVA::`scalar deleting destructor'(P, v9);
  }
}
