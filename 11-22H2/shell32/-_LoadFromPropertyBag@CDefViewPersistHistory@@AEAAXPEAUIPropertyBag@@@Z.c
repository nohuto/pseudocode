/*
 * XREFs of ?_LoadFromPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z @ 0x1803E2FF4
 * Callers:
 *     ?LoadHistory@CDefViewPersistHistory@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1803E2ED0 (-LoadHistory@CDefViewPersistHistory@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ILLoadFromStreamEx @ 0x1801AAEA0 (ILLoadFromStreamEx.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefViewPersistHistory::_LoadFromPropertyBag(CDefViewPersistHistory *this, struct IPropertyBag *a2)
{
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-28h] BYREF
  IStream *value; // [rsp+28h] [rbp-20h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  if ( PSPropertyBag_ReadStream(a2, L"Selection", &value) >= 0 )
  {
    v6 = 0LL;
    v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 2);
    if ( v3 && (**v3)(v3, &GUID_000214e3_0000_0000_c000_000000000046, &v6) >= 0 && ILLoadFromStreamEx(value, &pidl) >= 0 )
    {
      (*(void (__fastcall **)(__int64, LPITEMIDLIST, __int64))(*(_QWORD *)v6 + 112LL))(v6, pidl, 1073741853LL);
      CoTaskMemFree(pidl);
    }
    ((void (__fastcall *)(IStream *))value->lpVtbl->Release)(value);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
  }
}
