/*
 * XREFs of ACPIBuildDiscoverPowerNodeCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ACPIBuildCompleteCommon
 *     WPP_RECORDER_SF_sqqDqs
 */

void __fastcall ACPIBuildDiscoverPowerNodeCompletion(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  signed __int32 v7; // edx
  int v8; // [rsp+20h] [rbp-58h]
  int v9; // [rsp+28h] [rbp-50h]
  int v10; // [rsp+60h] [rbp-18h] BYREF
  char v11; // [rsp+64h] [rbp-14h]

  if ( a2 >= 0 )
  {
    if ( a3 )
    {
      v6 = *(_QWORD *)(a1 + 40);
      *(_QWORD *)(v6 + 136) = a3;
      _InterlockedOr64((volatile signed __int64 *)(v6 + 16), 0x8000uLL);
      v10 = *(_DWORD *)(**(_QWORD **)(v6 + 32) + 40LL);
      v11 = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sqqDqs(
          WPP_GLOBAL_Control->AutoLogContext,
          v6,
          a3,
          a4,
          v8,
          v9,
          v6,
          *(_QWORD *)(v6 + 136),
          a2,
          v6,
          (const char *)&v10);
      }
    }
  }
  v7 = *(_DWORD *)(a1 + 32);
  if ( a2 < 0 )
  {
    *(_DWORD *)(a1 + 48) = a2;
  }
  *(_DWORD *)(a1 + 32) = 2;
  ACPIBuildCompleteCommon((volatile signed __int32 *)(a1 + 24), v7);
}
