/*
 * XREFs of ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ABAE8
 * Callers:
 *     SHGetItemFromObject @ 0x1800ABC20 (SHGetItemFromObject.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemWithParent @ 0x180012700 (SHCreateItemWithParent.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801A0500 (--1-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall _GetItemFromObjectWorker(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  int v6; // ebx
  int v7; // edi
  struct IUnknownVtbl *lpVtbl; // rax
  struct IUnknownVtbl *v9; // rax
  struct IUnknownVtbl *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, GUID *, _QWORD **); // rsi
  _QWORD *v20; // rcx
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rax
  int v28; // esi
  ITEMIDLIST *v29; // rcx
  HRESULT v30; // eax
  ITEMIDLIST *v31; // rcx
  ITEMIDLIST *v32; // rcx
  int ppvItem; // [rsp+20h] [rbp-60h]
  int ppvItema; // [rsp+20h] [rbp-60h]
  const ITEMIDLIST *v35; // [rsp+38h] [rbp-48h] BYREF
  char v36; // [rsp+40h] [rbp-40h]
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-38h] BYREF
  _QWORD *v38; // [rsp+50h] [rbp-30h] BYREF
  IShellFolder *psfParent; // [rsp+58h] [rbp-28h] BYREF
  __int64 (__fastcall ***v40)(_QWORD, const struct _GUID *, void **); // [rsp+60h] [rbp-20h] BYREF
  __int64 *v41; // [rsp+68h] [rbp-18h] BYREF
  __int64 v42; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v6 = ((__int64 (__fastcall *)(struct IUnknown *))a1->lpVtbl->QueryInterface)(a1);
  v7 = 0;
  if ( v6 < 0 )
  {
    lpVtbl = a1->lpVtbl;
    v38 = 0LL;
    v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, _QWORD **))lpVtbl->QueryInterface)(
           a1,
           &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
           &v38);
    if ( v6 >= 0 )
      goto LABEL_19;
    v9 = a1->lpVtbl;
    v42 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v9->QueryInterface)(
           a1,
           &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
           &v42) >= 0 )
    {
      v18 = v42;
      v19 = *(__int64 (__fastcall **)(__int64, GUID *, _QWORD **))(*(_QWORD *)v42 + 40LL);
      v20 = v38;
      v38 = 0LL;
      if ( v20 )
        (*(void (__fastcall **)(_QWORD *))(*v20 + 16LL))(v20);
      v6 = v19(v18, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v38);
    }
    else
    {
      v10 = a1->lpVtbl;
      v41 = 0LL;
      v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 **))v10->QueryInterface)(
             a1,
             &GUID_1d3db207_7ad5_4376_ad5b_56474fa7cc68,
             &v41);
      if ( v6 >= 0 )
      {
        v40 = 0LL;
        v21 = *v41;
        v40 = 0LL;
        v22 = (*(__int64 (__fastcall **)(__int64 *, __int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **)))(v21 + 32))(
                v41,
                &v40);
        v6 = v22;
        if ( v22 >= 0 )
        {
          if ( v40 )
            v7 = (**v40)(v40, a2, a3);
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
            (const char *)(unsigned int)v22,
            ppvItem);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v40);
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v41, v23, v24);
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v42, v25, v26);
        goto LABEL_7;
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v41, v11, v12);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v42, v13, v14);
    if ( v6 >= 0 )
    {
LABEL_19:
      psfParent = 0LL;
      pidl = 0LL;
      v27 = *v38;
      v35 = 0LL;
      v36 = 1;
      psfParent = 0LL;
      v28 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, IShellFolder **, const ITEMIDLIST **))(v27 + 32))(
              v38,
              0LL,
              &psfParent,
              &v35);
      if ( v36 )
      {
        v29 = (ITEMIDLIST *)pidl;
        pidl = v35;
        if ( v29 )
          CoTaskMemFree(v29);
      }
      if ( v28 >= 0 )
      {
        v30 = SHCreateItemWithParent(0LL, psfParent, pidl, a2, a3);
        v28 = v30;
        if ( v30 >= 0 )
        {
          v32 = (ITEMIDLIST *)pidl;
          pidl = 0LL;
          if ( v32 )
            CoTaskMemFree(v32);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&psfParent);
          goto LABEL_7;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDA3,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
          (const char *)(unsigned int)v30,
          ppvItema);
        v31 = (ITEMIDLIST *)pidl;
        pidl = 0LL;
        if ( v31 )
          CoTaskMemFree(v31);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDA2,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
          (const char *)(unsigned int)v28,
          ppvItem);
        wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pidl);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&psfParent);
      v6 = v28;
    }
LABEL_7:
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v38, v15, v16);
  }
  return (unsigned int)v6;
}
