/*
 * XREFs of ?v_GetCurrentFilterIndex@CFilePickerController@@EEAAJPEAH@Z @ 0x180343FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePickerController::v_GetCurrentFilterIndex(CFilePickerController *this, int *a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 121) + 48LL))(*((_QWORD *)this + 121), &v7);
  if ( v3 >= 0 )
  {
    if ( v7 )
    {
      *a2 = v7 - 1;
      return 0LL;
    }
    v3 = -2147467259;
    v4 = 1816LL;
  }
  else
  {
    v4 = 1806LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v3);
  return (unsigned int)v3;
}
