/*
 * XREFs of ?NtUserfnHkINLPCBTACTIVATESTRUCT@@YA_JK_KPEAUtagCBTACTIVATESTRUCT@@@Z
 * Callers:
 *     NtUserCallNextHookEx
 * Callees:
 *     xxxCallNextHookEx
 */

__int64 __fastcall NtUserfnHkINLPCBTACTIVATESTRUCT(
        unsigned int a1,
        unsigned __int64 a2,
        struct tagCBTACTIVATESTRUCT *a3)
{
  __int128 v4; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    a3 = (struct tagCBTACTIVATESTRUCT *)MmUserProbeAddress;
  }
  v4 = (__int128)*a3;
  return xxxCallNextHookEx(a1, a2, (__int64)&v4);
}
