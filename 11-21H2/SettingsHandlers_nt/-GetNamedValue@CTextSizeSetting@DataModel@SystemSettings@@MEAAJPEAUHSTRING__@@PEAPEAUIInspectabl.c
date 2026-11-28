/*
 * XREFs of ?GetNamedValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180052090
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x18002A324 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180041450 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180044720 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045840 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180053880 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_180053880.c)
 *     ?_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180055658 (-_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SystemSettings::DataModel::CTextSizeSetting::GetNamedValue(
        SystemSettings::DataModel::CTextSizeSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  int ResourceStringById; // ebx
  const WCHAR *StringRawBuffer; // rax
  void *v8; // rax
  unsigned __int16 **v9; // r8
  struct IInspectable *v10; // rax
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // rsi
  unsigned __int16 *v13; // r15
  void *v14; // r14
  struct IInspectable *v15; // rcx
  struct IInspectable *v16; // rcx
  const WCHAR *v17; // rax
  unsigned __int16 **v18; // r8
  unsigned int *v19; // rcx
  unsigned int v20; // esi
  __int64 v21; // rax
  int v22; // eax
  unsigned int v23; // edi
  void *v25; // rdi
  int v26; // eax
  unsigned int v27; // r8d
  unsigned int v28; // esi
  unsigned __int16 *v29; // rsi
  int v30; // eax
  unsigned int v31; // r14d
  struct IInspectable *v32; // rcx
  struct IInspectable *v33; // rcx
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v35; // [rsp+38h] [rbp-28h]
  __int64 v36; // [rsp+40h] [rbp-20h]
  unsigned __int16 *v37; // [rsp+48h] [rbp-18h] BYREF
  __int64 v38; // [rsp+50h] [rbp-10h]
  __int64 v39; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  struct IInspectable *v41; // [rsp+A0h] [rbp+40h] BYREF
  struct IInspectable *v42; // [rsp+B8h] [rbp+58h] BYREF

  if ( *((_QWORD *)this + 28) )
  {
    ResourceStringById = 0;
  }
  else
  {
    ResourceStringById = SystemSettings::DataModel::CTextSizeSetting::_Initialize(this);
    if ( ResourceStringById < 0 )
      return (unsigned int)ResourceStringById;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"PossibleValues", -1, 0) == 2 )
  {
    v41 = 0LL;
    ResourceStringById = 0;
    v8 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8
      && (v10 = (struct IInspectable *)Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v8)) != 0LL )
    {
      v41 = v10;
    }
    else
    {
      ResourceStringById = -2147024882;
    }
    if ( ResourceStringById >= 0 )
    {
      v11 = *((_QWORD *)this + 28);
      v12 = 0LL;
      while ( v12 < v11 )
      {
        v37 = 0LL;
        v38 = -1LL;
        v39 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Display_Scaling_Format",
                               &v37,
                               v9);
        v13 = v37;
        if ( ResourceStringById >= 0 )
        {
          pv = 0LL;
          v35 = 0LL;
          v36 = 0LL;
          ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                 &pv,
                                 v37,
                                 *(unsigned int *)(*((_QWORD *)this + 27) + 4 * v12));
          v42 = 0LL;
          v14 = pv;
          if ( ResourceStringById >= 0 )
          {
            ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(
                                   (const WCHAR *)pv,
                                   &v42,
                                   (unsigned int)v9);
            if ( ResourceStringById >= 0 )
              ResourceStringById = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                                     (__int64)v41,
                                     0,
                                     (__int64)v42,
                                     1);
          }
          v15 = v42;
          if ( v42 )
          {
            v42 = 0LL;
            ((void (__fastcall *)(struct IInspectable *))v15->lpVtbl->Release)(v15);
          }
          if ( v14 )
            CoTaskMemFree(v14);
        }
        if ( v13 )
          CoTaskMemFree(v13);
        ++v12;
        if ( ResourceStringById < 0 )
          goto LABEL_26;
      }
      ResourceStringById = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                             (__int64)v41,
                             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                             a3);
    }
LABEL_26:
    v16 = v41;
    if ( v41 )
    {
      v41 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release((volatile signed __int64 *)v16);
    }
    return (unsigned int)ResourceStringById;
  }
  v17 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v17, -1, L"LabelText", -1, 0) != 2 )
    return (unsigned int)ResourceStringById;
  v19 = (unsigned int *)*((_QWORD *)this + 27);
  v20 = *v19;
  v21 = *((unsigned int *)this + 52);
  if ( (unsigned int)v21 < *((_DWORD *)this + 56) )
    v20 = v19[v21];
  pv = 0LL;
  v35 = -1LL;
  v36 = -1LL;
  v22 = SystemSettings::DataModel::GetResourceStringById(
          (SystemSettings::DataModel *)L"SystemSettings_Accessibility_TextSizeScale_Format",
          (unsigned __int16 **)&pv,
          v18);
  v23 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v22);
    if ( pv )
      CoTaskMemFree(pv);
    return v23;
  }
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v25 = pv;
  v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          &v37,
          pv,
          v20);
  v28 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v26);
    if ( v37 )
      CoTaskMemFree(v37);
    if ( v25 )
      CoTaskMemFree(v25);
    return v28;
  }
  v41 = 0LL;
  v29 = v37;
  v30 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v37, &v41, v27);
  v31 = v30;
  if ( v30 >= 0 )
  {
    v33 = v41;
    if ( v41 )
    {
      ((void (__fastcall *)(struct IInspectable *))v41->lpVtbl->AddRef)(v41);
      v33 = v41;
    }
    *a3 = v33;
    if ( v33 )
    {
      v41 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v33->lpVtbl->Release)(v33);
    }
    if ( v29 )
      CoTaskMemFree(v29);
    if ( v25 )
      CoTaskMemFree(v25);
    return (unsigned int)ResourceStringById;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3F6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
    (const char *)(unsigned int)v30);
  v32 = v41;
  if ( v41 )
  {
    v41 = 0LL;
    ((void (__fastcall *)(struct IInspectable *))v32->lpVtbl->Release)(v32);
  }
  if ( v29 )
    CoTaskMemFree(v29);
  if ( v25 )
    CoTaskMemFree(v25);
  return v31;
}
