/*
 * XREFs of ?NtUserfnHkOPTINLPEVENTMSG@@YA_JK_KPEAUtagEVENTMSG@@@Z
 * Callers:
 *     NtUserCallNextHookEx
 * Callees:
 *     xxxCallNextHookEx
 */

__int64 __fastcall NtUserfnHkOPTINLPEVENTMSG(unsigned int a1, unsigned __int64 a2, struct tagEVENTMSG *a3)
{
  struct tagEVENTMSG *v5; // rdx
  __int64 result; // rax
  struct tagEVENTMSG v7; // [rsp+30h] [rbp-28h] BYREF

  memset(&v7, 0, sizeof(v7));
  if ( a3 )
  {
    v5 = a3;
    if ( (unsigned __int64)a3 >= MmUserProbeAddress )
    {
      v5 = (struct tagEVENTMSG *)MmUserProbeAddress;
    }
    LOBYTE(v5->message) = v5->message;
    HIBYTE(v5->hwnd) = HIBYTE(v5->hwnd);
    v7 = *a3;
  }
  result = xxxCallNextHookEx(a1, a2, (unsigned __int64)&v7 & -(__int64)(a3 != 0LL));
  if ( a3 )
  {
    *a3 = v7;
  }
  return result;
}
