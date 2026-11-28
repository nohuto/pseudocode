/*
 * XREFs of ?Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z @ 0x180392E90
 * Callers:
 *     <none>
 * Callees:
 *     IPropertyStore_GetString @ 0x180004DA8 (IPropertyStore_GetString.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800AA56C (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1800B9224 (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IShellItem_GetFileName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180392C04 (-IShellItem_GetFileName@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IShellItem_ShouldForceDownload@@YA_NPEAUIShellItem@@@Z @ 0x180392DF4 (-IShellItem_ShouldForceDownload@@YA_NPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=8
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
  __int64 v20; // rdx
  int v21; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 *v22; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  __int64 v24; // [rsp+58h] [rbp-18h] BYREF
  __int64 v25; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( *((_QWORD *)this + 4) )
  {
    v4 = 136LL;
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
  v21 = 0x400000;
  v7 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(a2, 0x400000LL, &v21);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A,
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
      v12 = 143LL;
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
    if ( (v21 & 0x400000) == 0 )
    {
      v4 = 147LL;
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
        v12 = 162LL;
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
          v12 = 157LL;
          goto LABEL_11;
        }
      }
    }
  }
  IUnknown_Set((IUnknown **)this + 4, (IUnknown *)a2);
  if ( *((_BYTE *)this + 98) )
  {
    v5 = _AllocStringWorker<CTLocalAllocPolicy>(v15, v14, L"FilePlaceholderCache", 0x14uLL, 1LL, (_QWORD *)this + 6);
    if ( v5 < 0 )
    {
      v4 = 169LL;
      goto LABEL_4;
    }
    v5 = StringCchCopyW((char *)this + 100, 261LL, (char *)*v10);
    if ( v5 < 0 )
    {
      v4 = 170LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v25 = 0LL;
  v24 = 0LL;
  pv = 0LL;
  v22 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v25) >= 0
    && (*(int (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v25 + 80LL))(v25, &unk_1806B82B0, 2LL) >= 0 )
  {
    CoTaskMemFree(pv);
    if ( (int)IPropertyStore_GetString(v24, (__int64)&PKEY_AppToAppItemCacheName, (PWSTR *)&pv) >= 0 )
    {
      CoTaskMemFree(v22);
      if ( (int)IPropertyStore_GetString(v24, (__int64)&PKEY_AppToAppItemLocalFileName, &v22) >= 0 )
      {
        v18 = -1LL;
        do
          ++v18;
        while ( *((_WORD *)pv + v18) );
        v19 = _AllocStringWorker<CTLocalAllocPolicy>(
                v17,
                v16,
                (const unsigned __int16 *)pv,
                v18,
                1LL,
                (_QWORD *)this + 6);
        v5 = v19;
        if ( v19 < 0 )
        {
          v20 = 186LL;
LABEL_35:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v20,
            (int)"shell\\shell32\\itemhelp.cpp",
            (const char *)(unsigned int)v19);
          CoTaskMemFree(v22);
          CoTaskMemFree(pv);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v24);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v25);
          return (unsigned int)v5;
        }
        v19 = StringCchCopyW((char *)this + 100, 261LL, (char *)v22);
        v5 = v19;
        if ( v19 < 0 )
        {
          v20 = 187LL;
          goto LABEL_35;
        }
      }
    }
  }
  CoTaskMemFree(v22);
  CoTaskMemFree(pv);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v24);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v25);
  return 0LL;
}
