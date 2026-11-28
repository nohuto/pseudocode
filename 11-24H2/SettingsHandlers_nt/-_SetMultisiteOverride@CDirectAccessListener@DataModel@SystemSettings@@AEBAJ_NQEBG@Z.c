/*
 * XREFs of ?_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z @ 0x1801000B8
 * Callers:
 *     ?SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800FDE60 (-SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCContainer_PolicySysFree@@@@@@QEAAXXZ @ 0x1800FF28C (-Release@-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCContainer_PolicySysFree@@@@@@QEAAXXZ.c)
 *     ?_GetWmiService@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAUIWbemServices@@@Z @ 0x1800FF93C (-_GetWmiService@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAUIWbemServices@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_SetMultisiteOverride(
        IUnknown *this,
        char a2,
        const OLECHAR *a3)
{
  int WmiService; // ebx
  OLECHAR *v6; // rdi
  struct IWbemServices *v7; // r14
  HRESULT (__stdcall *GetObjectA)(IWbemServices *, const BSTR, int, IWbemContext *, IWbemClassObject **, IWbemCallResult **); // rbx
  const OLECHAR *v9; // rcx
  OLECHAR *v10; // rsi
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, OLECHAR *, _QWORD, __int64 *, _QWORD); // r15
  IUnknown *v13; // rax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, _QWORD, IUnknown **); // r15
  __int64 v17; // [rsp+50h] [rbp-19h] BYREF
  OLECHAR *v18; // [rsp+58h] [rbp-11h] BYREF
  OLECHAR *v19; // [rsp+60h] [rbp-9h] BYREF
  struct IWbemServices *v20; // [rsp+68h] [rbp-1h] BYREF
  VARIANTARG pvarg; // [rsp+70h] [rbp+7h] BYREF
  IUnknown *v22; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v23; // [rsp+E8h] [rbp+7Fh] BYREF

  v22 = this;
  v20 = 0LL;
  WmiService = SystemSettings::DataModel::CDirectAccessListener::_GetWmiService(this, (IUnknown **)&v20);
  if ( WmiService >= 0 )
  {
    v19 = 0LL;
    v6 = SysAllocString(L"MSFT_DASiteTableEntry");
    CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CContainer_PolicySysFree>>::Release(&v19);
    v19 = v6;
    if ( !v6 )
    {
      WmiService = -2147024882;
LABEL_19:
      CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CContainer_PolicySysFree>>::Release(&v19);
      goto LABEL_20;
    }
    v17 = 0LL;
    v7 = v20;
    GetObjectA = v20->lpVtbl->GetObjectA;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    WmiService = ((__int64 (__fastcall *)(struct IWbemServices *, OLECHAR *, _QWORD, _QWORD, __int64 *, _QWORD))GetObjectA)(
                   v7,
                   v6,
                   0LL,
                   0LL,
                   &v17,
                   0LL);
    if ( WmiService < 0 )
    {
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      goto LABEL_19;
    }
    v18 = 0LL;
    v9 = (const OLECHAR *)L"Enable";
    if ( !a2 )
      v9 = L"Disable";
    v10 = SysAllocString(v9);
    CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CContainer_PolicySysFree>>::Release(&v18);
    v18 = v10;
    if ( !v10 )
    {
      WmiService = -2147024882;
LABEL_17:
      CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CContainer_PolicySysFree>>::Release(&v18);
      goto LABEL_18;
    }
    v23 = 0LL;
    v11 = v17;
    v12 = *(__int64 (__fastcall **)(__int64, OLECHAR *, _QWORD, __int64 *, _QWORD))(*(_QWORD *)v17 + 152LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    WmiService = v12(v11, v10, 0LL, &v23, 0LL);
    if ( WmiService < 0 )
    {
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      goto LABEL_17;
    }
    v13 = 0LL;
    v22 = 0LL;
    if ( a2 )
    {
      v14 = v23;
      v15 = *(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v23 + 120LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      WmiService = v15(v14, 0LL, &v22);
      if ( WmiService < 0 )
        goto LABEL_15;
      memset(&pvarg, 0, sizeof(pvarg));
      VariantInit(&pvarg);
      pvarg.vt = 8;
      pvarg.llVal = (LONGLONG)SysAllocString(a3);
      WmiService = ((__int64 (__fastcall *)(IUnknown *, const wchar_t *, _QWORD, VARIANTARG *, _DWORD))v22->__vftable[1].Release)(
                     v22,
                     L"EntryPointName",
                     0LL,
                     &pvarg,
                     0);
      VariantClear(&pvarg);
      if ( WmiService < 0 )
        goto LABEL_15;
      v13 = v22;
    }
    WmiService = ((__int64 (__fastcall *)(struct IWbemServices *, OLECHAR *, OLECHAR *, _QWORD, _QWORD, IUnknown *, _QWORD, _QWORD))v7->lpVtbl->ExecMethod)(
                   v7,
                   v6,
                   v10,
                   0LL,
                   0LL,
                   v13,
                   0LL,
                   0LL);
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    goto LABEL_16;
  }
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  return (unsigned int)WmiService;
}
