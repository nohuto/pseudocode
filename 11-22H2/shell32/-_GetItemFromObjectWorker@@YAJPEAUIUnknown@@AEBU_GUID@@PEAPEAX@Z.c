/*
 * XREFs of ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BB128
 * Callers:
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     SHGetItemFromObject @ 0x1800BB260 (SHGetItemFromObject.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemWithParent @ 0x1800122A0 (SHCreateItemWithParent.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801A0090 (--1-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall _GetItemFromObjectWorker(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  int v6; // ebx
  int v7; // edi
  struct IUnknownVtbl *lpVtbl; // rax
  struct IUnknownVtbl *v9; // rax
  struct IUnknownVtbl *v10; // rax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, GUID *, __int64 **); // rsi
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  int v18; // esi
  ITEMIDLIST *v19; // rcx
  HRESULT v20; // eax
  ITEMIDLIST *v21; // rcx
  ITEMIDLIST *v22; // rcx
  int ppvItem; // [rsp+20h] [rbp-60h]
  int ppvItema; // [rsp+20h] [rbp-60h]
  const ITEMIDLIST *v25; // [rsp+38h] [rbp-48h] BYREF
  char v26; // [rsp+40h] [rbp-40h]
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-38h] BYREF
  __int64 *v28; // [rsp+50h] [rbp-30h] BYREF
  IShellFolder *psfParent; // [rsp+58h] [rbp-28h] BYREF
  __int64 (__fastcall ***v30)(_QWORD, const struct _GUID *, void **); // [rsp+60h] [rbp-20h] BYREF
  __int64 *v31; // [rsp+68h] [rbp-18h] BYREF
  __int64 v32; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v6 = ((__int64 (__fastcall *)(struct IUnknown *))a1->lpVtbl->QueryInterface)(a1);
  v7 = 0;
  if ( v6 < 0 )
  {
    lpVtbl = a1->lpVtbl;
    v28 = 0LL;
    v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 **))lpVtbl->QueryInterface)(
           a1,
           &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
           &v28);
    if ( v6 >= 0 )
      goto LABEL_19;
    v9 = a1->lpVtbl;
    v32 = 0LL;
    if ( ((int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v9->QueryInterface)(
           a1,
           &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
           &v32) >= 0 )
    {
      v12 = v32;
      v13 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 **))(*(_QWORD *)v32 + 40LL);
      v14 = (__int64)v28;
      v28 = 0LL;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      v6 = v13(v12, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v28);
    }
    else
    {
      v10 = a1->lpVtbl;
      v31 = 0LL;
      v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 **))v10->QueryInterface)(
             a1,
             &GUID_1d3db207_7ad5_4376_ad5b_56474fa7cc68,
             &v31);
      if ( v6 >= 0 )
      {
        v30 = 0LL;
        v15 = *v31;
        v30 = 0LL;
        v16 = (*(__int64 (__fastcall **)(__int64 *, __int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **)))(v15 + 32))(
                v31,
                &v30);
        v6 = v16;
        if ( v16 >= 0 )
        {
          if ( v30 )
            v7 = (**v30)(v30, a2, a3);
          else
            *a3 = 0LL;
          v6 = v7;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD98,
            (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
            (const char *)(unsigned int)v16,
            ppvItem);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v30);
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v31);
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v32);
        goto LABEL_7;
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v31);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v32);
    if ( v6 >= 0 )
    {
LABEL_19:
      psfParent = 0LL;
      pidl = 0LL;
      v17 = *v28;
      v25 = 0LL;
      v26 = 1;
      psfParent = 0LL;
      v18 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, IShellFolder **, const ITEMIDLIST **))(v17 + 32))(
              v28,
              0LL,
              &psfParent,
              &v25);
      if ( v26 )
      {
        v19 = (ITEMIDLIST *)pidl;
        pidl = v25;
        if ( v19 )
          CoTaskMemFree(v19);
      }
      if ( v18 >= 0 )
      {
        v20 = SHCreateItemWithParent(0LL, psfParent, pidl, a2, a3);
        v18 = v20;
        if ( v20 >= 0 )
        {
          v22 = (ITEMIDLIST *)pidl;
          pidl = 0LL;
          if ( v22 )
            CoTaskMemFree(v22);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&psfParent);
          goto LABEL_7;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDA3,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
          (const char *)(unsigned int)v20,
          ppvItema);
        v21 = (ITEMIDLIST *)pidl;
        pidl = 0LL;
        if ( v21 )
          CoTaskMemFree(v21);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDA2,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
          (const char *)(unsigned int)v18,
          ppvItem);
        wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pidl);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&psfParent);
      v6 = v18;
    }
LABEL_7:
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v28);
  }
  return (unsigned int)v6;
}
