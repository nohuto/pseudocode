/*
 * XREFs of ?_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z @ 0x1804485E0
 * Callers:
 *     ?Invoke@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180447E40 (-Invoke@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x1800C9590 (SHEvaluateSystemCommandTemplateWithOptions.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x180447FE4 (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall COpenCmdPromptAsAdmin::_GetCmdApplicationAndParams(
        COpenCmdPromptAsAdmin *this,
        IUnknown *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  char *v8; // r8
  int v9; // ebx
  HRESULT (__stdcall *Release)(IShellItem *, SIGDN, LPWSTR *); // rbx
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r9
  HANDLE v13; // rdi
  DWORD CurrentProcessId; // eax
  LPWSTR *p_pv; // [rsp+20h] [rbp-E0h]
  unsigned int *v17; // [rsp+28h] [rbp-D8h]
  int v18; // [rsp+30h] [rbp-D0h]
  unsigned int v19; // [rsp+40h] [rbp-C0h]
  HANDLE hData; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v22; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v23; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v24[264]; // [rsp+80h] [rbp-80h] BYREF

  memset_0(v24, 0, 0x208uLL);
  v22 = 260;
  v8 = (char *)*((_QWORD *)this + 11);
  if ( v8 )
  {
    v9 = StringCchCopyW((char *)v24, 260LL, v8);
  }
  else
  {
    pv = 0LL;
    p_pv = (LPWSTR *)&pv;
    v9 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *))a2->lpVtbl[1].QueryInterface)(
           a2,
           0LL,
           &BHID_AssociationArray,
           &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57);
    if ( v9 >= 0 )
    {
      v17 = &v22;
      p_pv = (LPWSTR *)v24;
      v9 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, const wchar_t *))(*(_QWORD *)pv + 32LL))(
             pv,
             0LL,
             1LL,
             L"cmd");
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&pv);
  }
  if ( v9 < 0 )
    goto LABEL_13;
  v23 = 0LL;
  Release = (HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *))a2->lpVtbl[1].Release;
  CoTaskMemFree(0LL);
  v9 = ((__int64 (__fastcall *)(IUnknown *, __int64, unsigned __int16 **))Release)(a2, 2147647488LL, &v23);
  if ( v9 >= 0 )
  {
    pv = 0LL;
    hData = 0LL;
    CoTaskMemFree(0LL);
    v9 = ReplaceParameters(v23, v24, v11, v12, (int)p_pv, v17, v18, a2, v19, &hData, (unsigned __int16 **)&pv);
    if ( v9 >= 0 )
    {
      v9 = SHEvaluateSystemCommandTemplateWithOptions((unsigned __int16 *)pv, 0, a3, 0LL, a4);
      v13 = hData;
      if ( hData )
      {
        CurrentProcessId = GetCurrentProcessId();
        SHFreeShared(v13, CurrentProcessId);
      }
    }
    CoTaskMemFree(pv);
  }
  CoTaskMemFree(v23);
  if ( v9 < 0 )
  {
LABEL_13:
    *a3 = 0LL;
    *a4 = 0LL;
  }
  return (unsigned int)v9;
}
