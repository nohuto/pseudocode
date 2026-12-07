/*
 * XREFs of ?_InvokeCtxMenu@CShellExecute@@AEAAJXZ
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z
 * Callees:
 *     ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     SHGetUIObjectFromFullPIDL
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
  {
    v2 = CShellExecute::_InvokeInProcExec((const unsigned __int16 **)this, v4);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v4);
  return (unsigned int)v2;
}
