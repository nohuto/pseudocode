/*
 * XREFs of NtUserfnTOUCH
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ForwardTouchMessage
 *     UserSetLastError
 */

__int64 __fastcall NtUserfnTOUCH(
        __int64 a1,
        int a2,
        unsigned __int64 a3,
        struct tagTOUCHINPUT *a4,
        __int64 a5,
        unsigned int a6)
{
  __int64 v6; // rbx
  struct tagTHREADINFO *v11; // rax
  __int64 v13; // [rsp+50h] [rbp-28h] BYREF

  v6 = 0LL;
  v13 = 0LL;
  PtiCurrentShared();
  if ( a2 == 576 )
  {
    if ( a6 > 0x2B2 )
    {
      if ( a6 != 691 && a6 != 692 && a6 - 695 > 1 )
      {
        return v6;
      }
    }
    else if ( a6 != 690 && a6 != 670 && a6 != 671 && a6 != 683 && a6 != 684 && a6 != 689 )
    {
      return v6;
    }
    if ( (unsigned __int64)(a1 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      UserSetLastError(1400);
    }
    else
    {
      v11 = PtiCurrentShared();
      if ( (unsigned int)ForwardTouchMessage(v11, a1, 0x240u, a3, a4, 0, a5, a6, &v13) )
      {
        return v13;
      }
    }
  }
  return v6;
}
