/*
 * XREFs of ?get_IconSize@CShellFolderView@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckState@CShellFolderView@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CShellFolderView::get_IconSize(CShellFolderView *this, int *a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[8]; // [rsp+28h] [rbp-20h] BYREF

  if ( !a2 )
  {
    return 2147500035LL;
  }
  v5 = CShellFolderView::_CheckState(this);
  if ( v5 >= 0 )
  {
    v5 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v4 + 120))(
           *(_QWORD *)(v4 + 120),
           &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
           &v6);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *, int *))(*(_QWORD *)v6 + 288LL))(v6, v7, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v5;
}
