/*
 * XREFs of ?NtUserfnHkINLPMOUSEHOOKSTRUCTEX@@YA_JK_KPEAUtagMOUSEHOOKSTRUCTEX@@@Z
 * Callers:
 *     NtUserCallNextHookEx
 * Callees:
 *     __security_check_cookie
 *     xxxCallNextHookEx
 */

__int64 __fastcall NtUserfnHkINLPMOUSEHOOKSTRUCTEX(
        unsigned int a1,
        unsigned __int64 a2,
        struct tagMOUSEHOOKSTRUCTEX *a3)
{
  struct tagMOUSEHOOKSTRUCTEX v4; // [rsp+28h] [rbp-40h] BYREF

  memset(&v4, 0, sizeof(v4));
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    a3 = (struct tagMOUSEHOOKSTRUCTEX *)MmUserProbeAddress;
  }
  v4 = *a3;
  return xxxCallNextHookEx(a1, a2, (__int64)&v4);
}
