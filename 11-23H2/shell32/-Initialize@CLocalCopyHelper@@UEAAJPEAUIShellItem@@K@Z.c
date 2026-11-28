/*
 * XREFs of ?Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z @ 0x180413320
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1800B222C (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180270FB8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?IShellItem_GetFileName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180412F94 (-IShellItem_GetFileName@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IShellItem_ShouldForceDownload@@YA_NPEAUIShellItem@@@Z @ 0x180413284 (-IShellItem_ShouldForceDownload@@YA_NPEAUIShellItem@@@Z.c)
 *     IPropertyStore_GetString @ 0x180649EF4 (IPropertyStore_GetString.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CLocalCopyHelper::Initialize(CLocalCopyHelper *this, struct IShellItem *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  int v7; // eax
  unsigned int v8; // esi
  bool IsPartialCloudFilePlaceholder; // al
  LPVOID *v10; // rsi
  int FileName; // r14d
  __int64 v12; // rdx
  bool v13; // al
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned __int64 v18; // r9
  int v19; // eax
  int v20; // eax
  unsigned __int16 *v21; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  int v23; // [rsp+50h] [rbp-20h] BYREF
  __int64 v24; // [rsp+58h] [rbp-18h] BYREF
  __int64 v25; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( *((_QWORD *)this + 4) )
  {
    v4 = 138LL;
LABEL_3:
    v5 = -2147418113;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v23 = 0x400000;
  v7 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(a2, 0x400000LL, &v23);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8C,
      (int)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  IsPartialCloudFilePlaceholder = IShellItem_IsPartialCloudFilePlaceholder(a2);
  *((_BYTE *)this + 98) = IsPartialCloudFilePlaceholder;
  if ( IsPartialCloudFilePlaceholder )
  {
    v10 = (LPVOID *)((char *)this + 40);
    FileName = ((__int64 (__fastcall *)(struct IShellItem *, __int64, char *))a2->lpVtbl->GetDisplayName)(
                 a2,
                 2147647488LL,
                 (char *)this + 40);
    if ( FileName < 0 )
    {
      v12 = 145LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"shell\\shell32\\itemhelp.cpp",
        (const char *)(unsigned int)FileName);
      return (unsigned int)FileName;
    }
  }
  else
  {
    if ( (v23 & 0x400000) == 0 )
    {
      v4 = 149LL;
      goto LABEL_3;
    }
    v10 = (LPVOID *)((char *)this + 40);
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, char *))a2->lpVtbl->GetDisplayName)(
           a2,
           2147844096LL,
           (char *)this + 40) < 0 )
    {
      FileName = IShellItem_GetFileName(a2, (unsigned __int16 **)this + 5);
      if ( FileName < 0 )
      {
        v12 = 164LL;
        goto LABEL_11;
      }
    }
    else
    {
      v13 = !IShellItem_ShouldForceDownload(a2);
      *((_BYTE *)this + 96) = v13;
      if ( !v13 )
      {
        CoTaskMemFree(*v10);
        FileName = IShellItem_GetFileName(a2, (unsigned __int16 **)this + 5);
        if ( FileName < 0 )
        {
          v12 = 159LL;
          goto LABEL_11;
        }
      }
    }
  }
  IUnknown_Set((IUnknown **)this + 4, (IUnknown *)a2);
  if ( *((_BYTE *)this + 98) )
  {
    v5 = _AllocStringWorker<CTLocalAllocPolicy>(
           v15,
           v14,
           (char *)L"FilePlaceholderCache",
           0x14uLL,
           1LL,
           (STRSAFE_LPWSTR *)this + 6);
    if ( v5 < 0 )
    {
      v4 = 171LL;
      goto LABEL_4;
    }
    v5 = StringCchCopyW((char *)this + 100, 261LL, (char *)*v10);
    if ( v5 < 0 )
    {
      v4 = 172LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v25 = 0LL;
  v24 = 0LL;
  pv = 0LL;
  v21 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v25) >= 0
    && (*(int (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v25 + 80LL))(v25, &unk_180779ED0, 2LL) >= 0 )
  {
    CoTaskMemFree(pv);
    if ( (int)IPropertyStore_GetString(v24, &PKEY_AppToAppItemCacheName, &pv) >= 0 )
    {
      CoTaskMemFree(v21);
      if ( (int)IPropertyStore_GetString(v24, &PKEY_AppToAppItemLocalFileName, &v21) >= 0 )
      {
        v18 = -1LL;
        do
          ++v18;
        while ( *((_WORD *)pv + v18) );
        v19 = _AllocStringWorker<CTLocalAllocPolicy>(v17, v16, (char *)pv, v18, 1LL, (STRSAFE_LPWSTR *)this + 6);
        v5 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBC,
            (int)"shell\\shell32\\itemhelp.cpp",
            (const char *)(unsigned int)v19);
          CoTaskMemFree(v21);
          CoTaskMemFree(pv);
LABEL_35:
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v24);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v25);
          return (unsigned int)v5;
        }
        v20 = StringCchCopyW((char *)this + 100, 261LL, (char *)v21);
        v5 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBD,
            (int)"shell\\shell32\\itemhelp.cpp",
            (const char *)(unsigned int)v20);
          CoTaskMemFree(v21);
          CoTaskMemFree(pv);
          goto LABEL_35;
        }
      }
    }
  }
  CoTaskMemFree(v21);
  CoTaskMemFree(pv);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v24);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v25);
  return 0LL;
}
