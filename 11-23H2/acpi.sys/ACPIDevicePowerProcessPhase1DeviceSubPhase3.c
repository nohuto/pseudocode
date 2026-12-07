/*
 * XREFs of ACPIDevicePowerProcessPhase1DeviceSubPhase3
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDeviceCompleteGenericPhase
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     WPP_RECORDER_SF_qLdqss
 */

__int64 __fastcall ACPIDevicePowerProcessPhase1DeviceSubPhase3(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbp
  _QWORD *v4; // rcx
  __int64 *v5; // rax
  __int64 v6; // r8
  unsigned int v7; // ebx
  volatile signed __int32 *v8; // r14
  __int64 v9; // rdx
  const char *v10; // rax
  const char *v11; // rcx
  int v13; // [rsp+20h] [rbp-48h]

  v1 = *(_QWORD *)(a1 + 40);
  v2 = a1 + 216;
  *(_DWORD *)(a1 + 212) = 6;
  *(_OWORD *)(a1 + 216) = 0LL;
  *(_OWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  if ( _bittest64((const signed __int64 *)(v1 + 8), 0x39u) )
  {
    v4 = *(_QWORD **)(*(_QWORD *)(v1 + 184) + 760LL);
  }
  else
  {
    v4 = *(_QWORD **)(v1 + 760);
  }
  v5 = AMLIGetNamedChild(v4, 1096045407);
  v7 = 0;
  v8 = (volatile signed __int32 *)v5;
  if ( v5 )
  {
    if ( *(_WORD *)(*v5 + 66) == 8 )
    {
      *(_DWORD *)(a1 + 56) |= 0x1000000u;
    }
    v7 = AMLIAsyncEvalObject(v5, v2, 0, 0LL, ACPIDeviceCompleteGenericPhase, a1);
    AMLIDereferenceHandleEx(v8);
  }
  else
  {
    *(_WORD *)(v2 + 2) = 1;
    *(_QWORD *)(v2 + 16) = 1LL;
  }
  v9 = *(_QWORD *)(v1 + 8);
  v10 = (const char *)&qword_1C00622D0;
  v11 = (const char *)&qword_1C00622D0;
  if ( (v9 & 0x200000000000LL) != 0 )
  {
    v10 = *(const char **)(v1 + 608);
    if ( (v9 & 0x400000000000LL) != 0 )
    {
      v11 = *(const char **)(v1 + 616);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLdqss(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)&WPP_RECORDER_INITIALIZED,
      v6,
      0x3Bu,
      v13,
      a1,
      v7,
      *(_DWORD *)(a1 + 212),
      v1,
      v10,
      v11);
  }
  if ( v7 != 259 )
  {
    ACPIDeviceCompleteGenericPhase(0LL, v7, 0LL, a1);
  }
  return v7;
}
