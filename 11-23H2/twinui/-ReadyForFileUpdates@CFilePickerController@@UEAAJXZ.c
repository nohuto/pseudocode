/*
 * XREFs of ?ReadyForFileUpdates@CFilePickerController@@UEAAJXZ @ 0x18033FE40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePickerController::ReadyForFileUpdates(CFilePickerController *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 6) + 144LL))((char *)this + 48);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x479,
    (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
