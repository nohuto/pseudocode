/*
 * XREFs of PepNotifyQueryDiscretePerfStates
 * Callers:
 *     InitPepPerfStates
 * Callees:
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall PepNotifyQueryDiscretePerfStates(__int64 a1, unsigned __int8 a2, __int64 a3)
{
  __int64 v3; // rcx
  int v4; // ebx
  char v6[4]; // [rsp+28h] [rbp-20h]
  _DWORD v7[2]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v8; // [rsp+38h] [rbp-10h]

  v3 = *(_QWORD *)(a1 + 1120);
  v7[1] = 0;
  v8 = a3;
  v7[0] = a2;
  v4 = PoFxProcessorNotification(v3, 41LL, (__int64)v7);
  if ( v4 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v6 = v4;
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)2,
      0x22u,
      (LPGUID)&WPP_f9bd8d112b513185ab5e94a42bec474e_Traceguids,
      *(_DWORD *)v6);
  }
  return (unsigned int)v4;
}
