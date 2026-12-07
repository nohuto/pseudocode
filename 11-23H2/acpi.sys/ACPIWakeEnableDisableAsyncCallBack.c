/*
 * XREFs of ACPIWakeEnableDisableAsyncCallBack
 * Callers:
 *     ACPIWakeDisableAsync
 *     ACPIWakeEnableDisableAsync
 *     ACPIWakeEnableDisableAsyncCallBack
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ACPIWakeEnableDisableAsyncCallBack
 *     ACPIWakeEnableDisablePciDevice
 *     AMLIAsyncEvalObject
 *     WPP_RECORDER_SF_dqss
 *     WPP_RECORDER_SF_LsLLqss
 */

void __fastcall ACPIWakeEnableDisableAsyncCallBack(__int64 *a1, int a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rbx
  const char *v5; // rbp
  __int64 v6; // rdi
  __int64 v9; // r11
  const char *v10; // r14
  const char *v11; // r10
  __int64 v12; // rax
  KIRQL v13; // al
  __int64 v14; // rdx
  KIRQL v15; // r8
  __int64 *v16; // rcx
  char v17; // r11
  const char *v18; // r14
  const char *v19; // r10
  __int64 v20; // rax
  __int64 v21; // r9
  __int64 v22; // r8
  int v23; // ecx
  const char *v24; // rax
  int v25; // eax
  int v26; // ecx
  int v27; // eax
  __int64 v28; // r14
  __int64 v29; // r12
  char v30; // cl
  unsigned int v31; // ebx
  const char *v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  int MessageGuid; // [rsp+20h] [rbp-A8h]
  _OWORD v36[2]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v37; // [rsp+80h] [rbp-48h]
  KIRQL v40; // [rsp+E8h] [rbp+20h]

  v4 = a4[2];
  v5 = (const char *)&qword_1C00622D0;
  LOBYTE(v6) = 0;
  LOBYTE(v9) = 0;
  v10 = (const char *)&qword_1C00622D0;
  v11 = (const char *)&qword_1C00622D0;
  if ( v4 )
  {
    v12 = *(_QWORD *)(v4 + 8);
    v9 = a4[2];
    if ( (v12 & 0x200000000000LL) != 0 )
    {
      v10 = *(const char **)(v4 + 608);
      if ( (v12 & 0x400000000000LL) != 0 )
      {
        v11 = *(const char **)(v4 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x11u,
      0x14u,
      (LPGUID)&WPP_033ae0b85663354d3b9e90e6d2c94310_Traceguids,
      a2,
      v9,
      v10,
      v11);
  }
  v13 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
  v14 = *a4;
  v15 = v13;
  v40 = v13;
  if ( *(__int64 **)(*a4 + 8) != a4 || (v16 = (__int64 *)a4[1], (__int64 *)*v16 != a4) )
  {
    __fastfail(3u);
  }
  *v16 = v14;
  *(_QWORD *)(v14 + 8) = v16;
  if ( a2 < 0 )
  {
    v17 = 0;
    v18 = (const char *)&qword_1C00622D0;
    v19 = (const char *)&qword_1C00622D0;
    if ( v4 )
    {
      v20 = *(_QWORD *)(v4 + 8);
      v17 = v4;
      if ( (v20 & 0x200000000000LL) != 0 )
      {
        v18 = *(const char **)(v4 + 608);
        if ( (v20 & 0x400000000000LL) != 0 )
        {
          v19 = *(const char **)(v4 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = *(unsigned int *)(v4 + 552);
      v22 = *((unsigned int *)a4 + 7);
      LOBYTE(v14) = *((_BYTE *)a4 + 24);
      v23 = *(_DWORD *)(v4 + 552) - v22;
      if ( !(_BYTE)v14 )
      {
        LOBYTE(v23) = v21 + v22;
      }
      v24 = "-";
      if ( !(_BYTE)v14 )
      {
        v24 = "+";
      }
      WPP_RECORDER_SF_LsLLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        v14,
        v22,
        v21,
        MessageGuid,
        v21,
        v24,
        v22,
        v23,
        v17,
        v18,
        v19);
      v15 = v40;
    }
    v25 = *(_DWORD *)(v4 + 552);
    v26 = *((_DWORD *)a4 + 7);
    if ( *((_BYTE *)a4 + 24) )
    {
      v27 = v25 - v26;
    }
    else
    {
      v27 = v26 + v25;
    }
    *(_DWORD *)(v4 + 552) = v27;
  }
  v28 = 0LL;
  v29 = *(_QWORD *)(v4 + 560);
  if ( v29 != v4 + 560 )
  {
    v28 = *(_QWORD *)(v4 + 560);
  }
  KeReleaseSpinLock(&AcpiPowerLock, v15);
  if ( _bittest64((const signed __int64 *)(v4 + 8), 0x3Bu) && *((_BYTE *)a4 + 24) == 1 )
  {
    ACPIWakeEnableDisablePciDevice(v4, 1);
  }
  ((void (__fastcall *)(__int64 *, _QWORD, __int64, __int64))a4[4])(a1, (unsigned int)a2, a3, a4[5]);
  ExFreeToNPagedLookasideList(&XswContextLookAsideList, a4);
  if ( v29 != v4 + 560 )
  {
    v30 = *(_BYTE *)(v28 + 24);
    v37 = 0LL;
    v36[0] = 0LL;
    WORD1(v36[0]) = 1;
    v36[1] = v30 != 0;
    if ( _bittest64((const signed __int64 *)(v4 + 8), 0x3Bu) && !v30 )
    {
      ACPIWakeEnableDisablePciDevice(v4, 0);
    }
    v31 = AMLIAsyncEvalObject(a1, 0LL, 1u, v36, ACPIWakeEnableDisableAsyncCallBack, v28);
    v32 = (const char *)&qword_1C00622D0;
    v33 = *(_QWORD *)(v28 + 16);
    if ( v33 )
    {
      v6 = *(_QWORD *)(v28 + 16);
      v34 = *(_QWORD *)(v33 + 8);
      if ( (v34 & 0x200000000000LL) != 0 )
      {
        v5 = *(const char **)(v6 + 608);
        if ( (v34 & 0x400000000000LL) != 0 )
        {
          v32 = *(const char **)(v6 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x11u,
        0x16u,
        (LPGUID)&WPP_033ae0b85663354d3b9e90e6d2c94310_Traceguids,
        v31,
        v6,
        v5,
        v32);
    }
    if ( v31 != 259 )
    {
      ACPIWakeEnableDisableAsyncCallBack(a1, v31, 0LL, v28);
    }
  }
}
