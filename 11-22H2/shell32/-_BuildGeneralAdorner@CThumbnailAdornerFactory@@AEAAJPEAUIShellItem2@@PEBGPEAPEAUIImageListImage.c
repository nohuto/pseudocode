/*
 * XREFs of ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180571310
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x1801D35D0 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x18053C380 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x18053C594 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CThumbnailAdornerFactory::_BuildGeneralAdorner(
        CThumbnailAdornerFactory *this,
        struct IShellItem2 *a2,
        const unsigned __int8 *a3,
        struct IImageListImageDecorator **a4)
{
  int v8; // edx
  int v9; // ebx
  unsigned int v10; // edx
  char *v11; // rcx
  __int64 (__fastcall *v12)(GUID *, char *); // rax
  __int64 (__fastcall ***v13)(_QWORD, GUID *, struct IImageListImageDecorator **); // rcx
  int v15; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16; // [rsp+38h] [rbp-40h] BYREF

  v8 = _LookupFileClassInt(a3, 4, (__int64)a3);
  v9 = 1;
  if ( v8 )
  {
    v10 = v8 - 1;
    v15 = v10;
  }
  else
  {
    v15 = 1;
    v16 = 0LL;
    if ( ((int (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_AssociationArray,
           &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
           &v16) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, const wchar_t *, int *))(*(_QWORD *)v16 + 32LL))(
        v16,
        17760256LL,
        L"Treatment",
        &v15);
      _SetFileClassInt(a3, 4, (unsigned int)(v15 + 1));
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v16);
    v10 = v15;
  }
  if ( v10 < 4 )
  {
    v11 = (char *)this + 8 * v10;
    if ( !*((_QWORD *)v11 + 1) )
    {
      v12 = (__int64 (__fastcall *)(GUID *, char *))qword_1806FD4D8[v10];
      if ( v12 )
      {
        v9 = v12(&GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, v11 + 8);
        if ( v9 < 0 )
          return (unsigned int)v9;
        v10 = v15;
      }
    }
    v13 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IImageListImageDecorator **))*((_QWORD *)this + v10 + 1);
    if ( v13 )
      return (unsigned int)(**v13)(v13, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, a4);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v9;
}
