/*
 * XREFs of ?_InvokeCtxMenu@CShellExecute@@AEAAJXZ @ 0x180276840
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x1800FF794 (-_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetUIObjectFromFullPIDL @ 0x180067530 (SHGetUIObjectFromFullPIDL.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x1802768D4 (-_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExecute::_InvokeCtxMenu(CShellExecute *this)
{
  int v2; // ebx
  struct IContextMenu *v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v4);
  v2 = SHGetUIObjectFromFullPIDL(
         *((LPCITEMIDLIST *)this + 9),
         *((_QWORD *)this + 16),
         (__int64)&GUID_000214e4_0000_0000_c000_000000000046,
         &v4);
  if ( v2 >= 0 )
    v2 = CShellExecute::_InvokeInProcExec(this, v4);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v4);
  return (unsigned int)v2;
}
