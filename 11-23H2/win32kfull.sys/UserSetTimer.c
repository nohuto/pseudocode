/*
 * XREFs of UserSetTimer
 * Callers:
 *     GreStartTimers
 *     vEnableSynchronize
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     InternalSetTimer
 */

__int64 __fastcall UserSetTimer(int a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rbx
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = a1;
  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v8, a2);
  if ( gptmrMaster )
  {
    v6 = InternalSetTimer(0LL, 0LL, 0x32u, (__int64)GreSynchronizeTimer, 0, 132);
  }
  else
  {
    v6 = 0LL;
  }
  if ( !(_BYTE)v8 )
  {
    UserSessionSwitchLeaveCrit(v3, v2, v4, v5);
  }
  return v6;
}
