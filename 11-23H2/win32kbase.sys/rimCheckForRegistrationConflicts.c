/*
 * XREFs of rimCheckForRegistrationConflicts
 * Callers:
 *     RIMRegisterForInputWithCallbacks
 * Callees:
 *     RIMIsCurrentProcessTrusted
 *     RIMLockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_qqqd
 */

__int64 __fastcall rimCheckForRegistrationConflicts(__int64 a1)
{
  int v1; // ebp
  __int64 v2; // rax
  unsigned int v3; // edi
  __int64 v4; // rcx
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  _QWORD *i; // rsi
  __int64 v7; // rdx
  __int64 v8; // r8
  _QWORD *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  char v16; // dl
  int v17; // [rsp+20h] [rbp-48h]
  int v18; // [rsp+28h] [rbp-40h]
  int v19; // [rsp+30h] [rbp-38h]
  int v20; // [rsp+38h] [rbp-30h]

  v1 = a1;
  v2 = SGDGetUserSessionState(a1);
  RIMLockExclusive((PULONG_PTR)(v2 + 240));
  v3 = 0;
  for ( i = *(_QWORD **)(SGDGetUserSessionState(v4) + 304);
        i != (_QWORD *)(SGDGetUserSessionState(v5) + 304);
        i = (_QWORD *)*i )
  {
    v9 = i - 2;
    if ( !*((_BYTE *)i + 64) && !*((_BYTE *)v9 + 81) && (v1 & *((_DWORD *)v9 + 21)) != 0 && *((_DWORD *)v9 + 264) )
    {
      if ( !(unsigned int)RIMIsCurrentProcessTrusted((__int64)v5, v7, v8) || v9[4] == PsGetCurrentProcess(v11, v10, v12) )
      {
        v3 = 1;
        v5 = WPP_GLOBAL_Control;
        v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 2u;
        if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qqqd(
            WPP_GLOBAL_Control->Logger,
            v16,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            v13,
            v17,
            v18,
            v19,
            v20);
        }
      }
      else
      {
        v3 = 2;
      }
      break;
    }
  }
  v14 = SGDGetUserSessionState(v5);
  *(_QWORD *)(v14 + 248) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v14 + 240), 0);
  KeLeaveCriticalRegion();
  return v3;
}
