/*
 * XREFs of ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ @ 0x18034B2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180092C10 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z @ 0x18032E5C0 (-_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ @ 0x18033FEE8 (-IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ.c)
 *     ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x18034A028 (-_ShouldShowAppList@CFilePickerController@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::v_NavigateToInitialLocation(CFilePickerController *this)
{
  __int64 *v2; // rdi
  _QWORD *v3; // rsi
  int v4; // eax
  int CurrentFallbackLocation; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IShellItem *v8; // [rsp+30h] [rbp+8h] BYREF

  *((_BYTE *)this + 267) = 1;
  v2 = (__int64 *)((char *)this + 144);
  if ( *((_QWORD *)this + 18) )
  {
    v3 = (_QWORD *)((char *)this + 376);
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)this + 47, (__int64 *)this + 18);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v2);
    if ( **((_DWORD **)this + 32) == 3 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 129) + 24LL))(*((_QWORD *)this + 129), *v3);
      CurrentFallbackLocation = v4;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1B7,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v4);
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
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
    CurrentFallbackLocation = CPickerController::_GetCurrentFallbackLocation(this, &v8);
    if ( CurrentFallbackLocation >= 0 )
      Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)this + 47, (__int64 *)&v8);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  }
  if ( !CFilePickerController::IsFileUpdaterWithoutUI((CFilePickerController *)((char *)this - 48))
    && *((_QWORD *)this + 47) )
  {
    CurrentFallbackLocation = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 121) + 96LL))(*((_QWORD *)this + 121));
  }
  *((_BYTE *)this + 267) = 0;
  return (unsigned int)CurrentFallbackLocation;
}
