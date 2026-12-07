/*
 * XREFs of ACPIDevicePowerProcessPhase1DeviceSubPhase1
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDeviceCompleteGenericPhase
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     WPP_RECORDER_SF_qdqss
 *     WPP_RECORDER_SF_qLdqss
 */

__int64 __fastcall ACPIDevicePowerProcessPhase1DeviceSubPhase1(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  int v5; // ecx
  int v6; // r15d
  __int64 *v7; // r14
  int v8; // eax
  __int64 *v9; // rdi
  _DWORD *v10; // rbx
  const char *v11; // rax
  const char *v12; // rdx
  char v14; // r10
  const char *v15; // rax
  const char *v16; // rdx
  void (__fastcall *MessageGuid)(__int64, int, __int64, __int64); // [rsp+20h] [rbp-58h]

  v3 = *(_QWORD *)(a1 + 40);
  v5 = *(_DWORD *)(a1 + 104);
  v6 = 0;
  v7 = 0LL;
  v8 = *(_DWORD *)(a1 + 56);
  *(_OWORD *)(a1 + 216) = 0LL;
  *(_OWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_WORD *)(a1 + 218) = 1;
  if ( v5 == 1 || (v8 & 0x10) != 0 )
  {
    v10 = (_DWORD *)(a1 + 212);
    *(_DWORD *)(a1 + 212) = 6;
    v9 = (__int64 *)(v3 + 8);
    goto LABEL_17;
  }
  v9 = (__int64 *)(v3 + 8);
  v10 = (_DWORD *)(a1 + 212);
  if ( _bittest64((const signed __int64 *)(v3 + 8), 0x33u) )
  {
    *v10 = 5;
    goto LABEL_17;
  }
  *v10 = 4;
  if ( v5 != 4 )
  {
LABEL_17:
    v14 = 0;
    v15 = (const char *)&qword_1C00622D0;
    v16 = (const char *)&qword_1C00622D0;
    if ( v3 )
    {
      a3 = *v9;
      v14 = v3;
      if ( (*v9 & 0x200000000000LL) != 0 )
      {
        v15 = *(const char **)(v3 + 608);
        if ( (a3 & 0x400000000000LL) != 0 )
        {
          v16 = *(const char **)(v3 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qLdqss(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v16,
        a3,
        0x38u,
        (int)MessageGuid,
        a1,
        v6,
        *v10,
        v14,
        v15,
        v16);
    }
    ACPIDeviceCompleteGenericPhase((__int64)v7, v6, 0LL, a1);
    if ( v7 )
    {
      AMLIDereferenceHandleEx((volatile signed __int32 *)v7);
    }
    return 0LL;
  }
  v7 = AMLIGetNamedChild(*(_QWORD **)(v3 + 760), 1397310559);
  if ( !v7 )
  {
    _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a1 + 40) + 1008LL), 0x100uLL);
    goto LABEL_17;
  }
  if ( (*(_DWORD *)(v3 + 1008) & 0x100LL) != 0 )
  {
    goto LABEL_17;
  }
  _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a1 + 40) + 1008LL), 0x100uLL);
  *(_DWORD *)(a1 + 56) |= 0x1000000u;
  MessageGuid = ACPIDeviceCompleteGenericPhase;
  v6 = AMLIAsyncEvalObject(v7, 0LL, 0, 0LL);
  AMLIDereferenceHandleEx((volatile signed __int32 *)v7);
  v7 = 0LL;
  if ( v6 != 259 )
  {
    goto LABEL_17;
  }
  v11 = (const char *)&qword_1C00622D0;
  v12 = (const char *)&qword_1C00622D0;
  if ( (*v9 & 0x200000000000LL) != 0 )
  {
    v11 = *(const char **)(v3 + 608);
    if ( (*v9 & 0x400000000000LL) != 0 )
    {
      v12 = *(const char **)(v3 + 616);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qdqss(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v12,
      0xAu,
      0x37u,
      (LPGUID)&WPP_afb93ce9a898342faba18bc7242ff62e_Traceguids,
      a1,
      *v10,
      v3,
      v11,
      v12);
  }
  return 259LL;
}
