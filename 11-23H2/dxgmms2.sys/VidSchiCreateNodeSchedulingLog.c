/*
 * XREFs of VidSchiCreateNodeSchedulingLog
 * Callers:
 *     ?VidSchiProcessAsyncOperation@@YAXPEAX@Z
 *     VidSchCreateSchedulingLogs
 * Callees:
 *     ??_GVIDMM_SCH_LOG@@AEAAPEAXI@Z
 *     ?Acquire@AcquireSpinLock@@QEAAXXZ
 *     ?CreateSchLog@VIDMM_SCH_LOG@@SAJPEAVVIDMM_GLOBAL@@I_KPEAPEAV1@PEAPEAXPEA_K@Z
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?VidSchiCalibrateHwClock@@YAXPEAU_VIDSCH_NODE@@@Z
 *     _guard_dispatch_icall_nop
 *     VidSchiSerializeSchedulingLog
 */

__int64 __fastcall VidSchiCreateNodeSchedulingLog(struct _VIDSCH_NODE *a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v3; // r14
  __int64 v4; // rax
  __int64 v6; // rcx
  int v7; // esi
  void *v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // ecx
  int v13; // eax
  VIDMM_SCH_LOG *v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // r12
  __int64 v17; // r13
  unsigned __int64 v18; // rax
  __int128 v20; // [rsp+30h] [rbp-50h] BYREF
  __int128 v21; // [rsp+40h] [rbp-40h]
  __int64 v22; // [rsp+50h] [rbp-30h]
  _QWORD v23[4]; // [rsp+58h] [rbp-28h] BYREF
  __int16 v24; // [rsp+78h] [rbp-8h]
  unsigned __int64 v25; // [rsp+C0h] [rbp+40h] BYREF
  PVOID P; // [rsp+D0h] [rbp+50h] BYREF
  void *v27; // [rsp+D8h] [rbp+58h] BYREF

  v2 = *((_QWORD *)a1 + 3);
  v3 = a2;
  v22 = 0LL;
  v4 = *((unsigned __int16 *)a1 + 2);
  v20 = 0LL;
  P = 0LL;
  v21 = 0LL;
  v6 = *(_QWORD *)(v2 + 632);
  v27 = 0LL;
  v25 = 0LL;
  if ( (unsigned int)v4 < *(_DWORD *)(v2 + 704) )
  {
    v6 += 8 * v4;
  }
  v7 = VIDMM_SCH_LOG::CreateSchLog(
         *(struct VIDMM_GLOBAL **)(*(_QWORD *)(v2 + 8) + 768LL),
         *(unsigned __int16 *)(*(_QWORD *)v6 + 6LL),
         32 * (a2 + 1),
         (struct VIDMM_SCH_LOG **)&P,
         &v27,
         &v25);
  if ( v7 < 0 )
  {
    goto LABEL_15;
  }
  v8 = v27;
  *((_QWORD *)v27 + 1) = v3;
  v9 = *((unsigned __int16 *)a1 + 2);
  v10 = *(_QWORD *)(v2 + 632);
  if ( (unsigned int)v9 < *(_DWORD *)(v2 + 704) )
  {
    v10 += 8 * v9;
  }
  DWORD1(v20) = *(unsigned __int16 *)(*(_QWORD *)v10 + 6LL);
  v11 = *(_QWORD *)(v2 + 632);
  if ( (unsigned int)v9 < *(_DWORD *)(v2 + 704) )
  {
    v11 += 8 * v9;
  }
  v12 = *(unsigned __int16 *)(*(_QWORD *)v11 + 8LL);
  LODWORD(v22) = (unsigned int)(3 * v3) >> 2;
  *((_QWORD *)&v21 + 1) = v25;
  LODWORD(v20) = v12;
  DWORD2(v20) = v3;
  *(_QWORD *)&v21 = v8;
  v13 = DxgCoreInterface[20](
          *(ADAPTER_DISPLAY **)(v2 + 8),
          (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)&v20);
  v7 = v13;
  if ( v13 == -1073741822 || v13 >= 0 )
  {
    v24 = 0;
    v23[0] = v2 + 1728;
    AcquireSpinLock::Acquire((Acquire *)v23);
    v14 = (VIDMM_SCH_LOG *)*((_QWORD *)a1 + 1396);
    v15 = *((_QWORD *)a1 + 1401);
    v16 = *((_QWORD *)a1 + 1402);
    v17 = *((_QWORD *)a1 + 1403);
    v27 = (void *)*((_QWORD *)a1 + 1404);
    *((_QWORD *)a1 + 1396) = P;
    v18 = v25;
    *((_DWORD *)a1 + 2794) = v3;
    *((_QWORD *)a1 + 1399) = v18;
    *((_QWORD *)a1 + 1398) = v8;
    *((_QWORD *)a1 + 1404) = 0LL;
    *((_QWORD *)a1 + 1402) = 0LL;
    *((_QWORD *)a1 + 1403) = 0LL;
    *((_QWORD *)a1 + 1401) = 0LL;
    *((_QWORD *)a1 + 1400) = 0LL;
    VidSchiCalibrateHwClock(a1);
    AcquireSpinLock::Release((AcquireSpinLock *)v23);
    if ( v14 )
    {
      if ( (byte_1C0076A43 & 2) != 0 )
      {
        VidSchiSerializeSchedulingLog((__int64)a1, (__int64)v14, v15, v16, v17, (__int64)v27);
      }
      VIDMM_SCH_LOG::`scalar deleting destructor'(v14);
    }
    return 0LL;
  }
  else
  {
LABEL_15:
    if ( P )
    {
      VIDMM_SCH_LOG::`scalar deleting destructor'((VIDMM_SCH_LOG *)P);
    }
    return (unsigned int)v7;
  }
}
