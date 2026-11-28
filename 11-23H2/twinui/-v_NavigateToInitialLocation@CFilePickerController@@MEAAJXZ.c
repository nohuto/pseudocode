/*
 * XREFs of ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ @ 0x180344250
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180183B6C (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z @ 0x180325744 (-_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ @ 0x180337878 (-IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ.c)
 *     ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x180342EB8 (-_ShouldShowAppList@CFilePickerController@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::v_NavigateToInitialLocation(CFilePickerController *this)
{
  __int64 *v2; // rsi
  _QWORD *v3; // rdi
  __int64 v4; // rcx
  int v5; // eax
  int CurrentFallbackLocation; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IShellItem *v9; // [rsp+30h] [rbp+8h] BYREF

  *((_BYTE *)this + 267) = 1;
  v2 = (__int64 *)((char *)this + 144);
  if ( *((_QWORD *)this + 18) )
  {
    v3 = (_QWORD *)((char *)this + 376);
    Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)this + 47, (__int64 *)this + 18);
    v4 = *v2;
    if ( *v2 )
    {
      *v2 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    if ( **((_DWORD **)this + 32) == 3 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 129) + 24LL))(*((_QWORD *)this + 129), *v3);
      CurrentFallbackLocation = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1B7,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v5);
        return (unsigned int)CurrentFallbackLocation;
      }
    }
    else
    {
      CurrentFallbackLocation = 0;
    }
  }
  else
  {
    if ( *((_BYTE *)this + 1048)
      && CFilePickerController::_ShouldShowAppList((CFilePickerController *)((char *)this - 48)) )
    {
      *((_BYTE *)this + 268) = 1;
      (*(void (__fastcall **)(CFilePickerController *))(*(_QWORD *)this + 136LL))(this);
    }
    *((_BYTE *)this + 264) = 1;
    v9 = 0LL;
    CurrentFallbackLocation = CPickerController::_GetCurrentFallbackLocation(this, &v9);
    v3 = (_QWORD *)((char *)this + 376);
    if ( CurrentFallbackLocation >= 0 )
      Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)this + 47, (__int64 *)&v9);
    if ( v9 )
      ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
  }
  if ( !CFilePickerController::IsFileUpdaterWithoutUI((CFilePickerController *)((char *)this - 48)) && *v3 )
    CurrentFallbackLocation = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 121) + 96LL))(*((_QWORD *)this + 121));
  *((_BYTE *)this + 267) = 0;
  return (unsigned int)CurrentFallbackLocation;
}
