/*
 * XREFs of ?IncludeItems@CDefView@@UEAAJPEAH@Z @ 0x18005F890
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?DoesTopViewSupportNewFolders@@YAHPEAUIShellItem@@@Z @ 0x1800073DC (-DoesTopViewSupportNewFolders@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::IncludeItems(CDefView *this, int *a2)
{
  unsigned int v4; // edi
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  *a2 = 3;
  v6 = 0LL;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 55))(
         *((_QWORD *)this + 55),
         &GUID_dcb07fdc_3bb5_451c_90be_966644fed7b0,
         &v6) >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 24LL))(v6, a2);
  if ( !DoesTopViewSupportNewFolders(*((struct IShellItem **)this + 79)) )
    *a2 &= ~2u;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
  return v4;
}
