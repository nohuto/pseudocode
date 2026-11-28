/*
 * XREFs of _lambda_3cbec7393ee10b9f4401c970f9c1e83d_::operator() @ 0x1800C01B8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d__&_::Run @ 0x1800C09F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d__-_--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_3cbec7393ee10b9f4401c970f9c1e83d_::operator()(_QWORD *a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  _BYTE v5[16]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *))(*(_QWORD *)*a1 + 56LL))(*a1, 10LL, v5);
  if ( v2 < 0 )
  {
    v3 = 2577LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)a1[1] + 64LL))(a1[1], v5);
  if ( v2 < 0 )
  {
    v3 = 2578LL;
    goto LABEL_3;
  }
  return 0LL;
}
