/*
 * XREFs of _lambda_74f8a39bf29c5a4f272734fe9df91109_::operator() @ 0x1800B6FDC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_74f8a39bf29c5a4f272734fe9df91109__&_::Run @ 0x1800B7350 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_74f8a39bf29c5a4f272734fe9df91109__-_--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_74f8a39bf29c5a4f272734fe9df91109_::operator()(_QWORD *a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  _BYTE v5[16]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *))(*(_QWORD *)*a1 + 56LL))(*a1, 10LL, v5);
  if ( v2 < 0 )
  {
    v3 = 2500LL;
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
    v3 = 2501LL;
    goto LABEL_3;
  }
  return 0LL;
}
