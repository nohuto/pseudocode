/*
 * XREFs of ?_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z @ 0x1800A3384
 * Callers:
 *     ?SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800A1220 (-SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_GetWmiService@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAUIWbemServices@@@Z @ 0x1800A2BB4 (-_GetWmiService@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAUIWbemServices@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_SetMultisiteOverride(
        IUnknown *this,
        char a2,
        const OLECHAR *a3)
{
  int WmiService; // edi
  struct IWbemServices *v6; // rbx
  struct IWbemServices *v7; // rsi
  const OLECHAR *v8; // rcx
  struct IWbemServices *v9; // r14
  IUnknown *v10; // rax
  IUnknown *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v15; // [rsp+50h] [rbp-19h] BYREF
  struct IWbemServices *v16[3]; // [rsp+58h] [rbp-11h] BYREF
  VARIANTARG pvarg; // [rsp+70h] [rbp+7h] BYREF
  IUnknown *v18; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v19; // [rsp+E8h] [rbp+7Fh] BYREF

  v18 = this;
  v16[0] = 0LL;
  WmiService = SystemSettings::DataModel::CDirectAccessListener::_GetWmiService(this, (IUnknown **)v16);
  v6 = v16[0];
  if ( WmiService < 0 )
    goto LABEL_25;
  v7 = (struct IWbemServices *)SysAllocString(L"MSFT_DASiteTableEntry");
  v16[1] = v7;
  if ( v7 )
  {
    v15 = 0LL;
    WmiService = ((__int64 (__fastcall *)(struct IWbemServices *, struct IWbemServices *, _QWORD, _QWORD, __int64 *, _QWORD))v6->lpVtbl->GetObjectA)(
                   v6,
                   v7,
                   0LL,
                   0LL,
                   &v15,
                   0LL);
    if ( WmiService < 0 )
    {
LABEL_21:
      v13 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      goto LABEL_23;
    }
    v8 = (const OLECHAR *)L"Enable";
    if ( !a2 )
      v8 = L"Disable";
    v9 = (struct IWbemServices *)SysAllocString(v8);
    v16[2] = v9;
    if ( !v9 )
    {
      WmiService = -2147024882;
LABEL_19:
      if ( v9 )
        SysFreeString((BSTR)v9);
      goto LABEL_21;
    }
    v19 = 0LL;
    WmiService = (*(__int64 (__fastcall **)(__int64, struct IWbemServices *, _QWORD, __int64 *, _QWORD))(*(_QWORD *)v15 + 152LL))(
                   v15,
                   v9,
                   0LL,
                   &v19,
                   0LL);
    if ( WmiService < 0 )
    {
LABEL_17:
      v12 = v19;
      if ( v19 )
      {
        v19 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      goto LABEL_19;
    }
    v10 = 0LL;
    v18 = 0LL;
    if ( a2 )
    {
      WmiService = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v19 + 120LL))(v19, 0LL, &v18);
      if ( WmiService < 0
        || (VariantInit(&pvarg),
            pvarg.vt = 8,
            pvarg.llVal = (LONGLONG)SysAllocString(a3),
            WmiService = ((__int64 (__fastcall *)(IUnknown *, const wchar_t *, _QWORD, VARIANTARG *, _DWORD))v18->__vftable[1].Release)(
                           v18,
                           L"EntryPointName",
                           0LL,
                           &pvarg,
                           0),
            VariantClear(&pvarg),
            WmiService < 0) )
      {
LABEL_15:
        v11 = v18;
        if ( v18 )
        {
          v18 = 0LL;
          ((void (__fastcall *)(IUnknown *))v11->Release)(v11);
        }
        goto LABEL_17;
      }
      v10 = v18;
    }
    WmiService = ((__int64 (__fastcall *)(struct IWbemServices *, struct IWbemServices *, struct IWbemServices *, _QWORD, _QWORD, IUnknown *, _QWORD, _QWORD))v6->lpVtbl->ExecMethod)(
                   v6,
                   v7,
                   v9,
                   0LL,
                   0LL,
                   v10,
                   0LL,
                   0LL);
    goto LABEL_15;
  }
  WmiService = -2147024882;
LABEL_23:
  if ( v7 )
    SysFreeString((BSTR)v7);
LABEL_25:
  if ( v6 )
    ((void (__fastcall *)(struct IWbemServices *))v6->lpVtbl->Release)(v6);
  return (unsigned int)WmiService;
}
