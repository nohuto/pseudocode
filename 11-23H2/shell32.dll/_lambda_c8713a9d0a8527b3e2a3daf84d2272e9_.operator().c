/*
 * XREFs of _lambda_c8713a9d0a8527b3e2a3daf84d2272e9_::operator()
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_c8713a9d0a8527b3e2a3daf84d2272e9___
 * Callees:
 *     ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall lambda_c8713a9d0a8527b3e2a3daf84d2272e9_::operator()(CListViewHost **a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v4)(__int64, _QWORD); // rbx
  unsigned int VisibleSlotCount; // eax
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 64LL);
  VisibleSlotCount = CListViewHost::_GetVisibleSlotCount(*a1, 1);
  v6 = v4(a3, VisibleSlotCount);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4199LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v6);
  }
  return v7;
}
