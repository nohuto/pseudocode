/*
 * XREFs of ?FilterView@CShellFolderView@@UEAAJPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckState@CShellFolderView@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CShellFolderView::FilterView(CShellFolderView *this, BSTR pbstr)
{
  int v5; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( !SysStringLen(pbstr) )
  {
    return 2147942487LL;
  }
  v5 = CShellFolderView::_CheckState(this);
  if ( v5 >= 0 )
  {
    v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 15))(
           *((_QWORD *)this + 15),
           &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
           &v6);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, BSTR, BSTR))(*(_QWORD *)v6 + 32LL))(v6, pbstr, pbstr);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v5;
}
