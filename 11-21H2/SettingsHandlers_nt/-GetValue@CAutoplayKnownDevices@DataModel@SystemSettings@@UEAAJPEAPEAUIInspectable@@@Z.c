/*
 * XREFs of ?GetValue@CAutoplayKnownDevices@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180097AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800201C0 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004171C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180044910 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0_ea_180044910.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045840 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ??$Make@VCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@@12@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180096C8C (--$Make@VCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@AEAV-$NativeString@V-$CoTaskMemPoli.c)
 *     ??0CAutoplayDeviceHandler@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x180096D8C (--0CAutoplayDeviceHandler@DataModel@SystemSettings@@QEAA@PEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall SystemSettings::DataModel::CAutoplayKnownDevices::GetValue(
        SystemSettings::DataModel::CAutoplayKnownDevices *this,
        struct IInspectable **a2)
{
  unsigned int v3; // esi
  int v4; // edi
  _QWORD *v5; // rax
  __int64 v6; // rbx
  _QWORD *v7; // r14
  volatile signed __int64 *v8; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rcx
  volatile signed __int64 *v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned __int16 *v18; // rcx
  __int64 v19; // rbx
  unsigned int (__fastcall *v20)(__int64, __int64, unsigned __int16 **); // rdi
  SystemSettings::DataModel::CAutoplayDeviceHandler **v21; // rax
  SystemSettings::DataModel::CAutoplayDeviceHandler *v22; // rbx
  SystemSettings::DataModel::CAutoplayDeviceHandler *v23; // rcx
  int v24; // esi
  SystemSettings::DataModel::CAutoplayDeviceHandler *v25; // rax
  __int64 *v26; // rcx
  __int64 v27; // rax
  char v28; // di
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  volatile signed __int64 *v34; // rcx
  int Interface; // eax
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  volatile signed __int64 *v40; // rcx
  int v41[2]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v42; // [rsp+38h] [rbp-41h] BYREF
  unsigned __int16 *v43; // [rsp+40h] [rbp-39h] BYREF
  __int64 v44; // [rsp+48h] [rbp-31h]
  __int64 v45; // [rsp+50h] [rbp-29h]
  SystemSettings::DataModel::CAutoplayDeviceHandler *v46; // [rsp+58h] [rbp-21h] BYREF
  SystemSettings::DataModel::CAutoplayDeviceHandler *v47; // [rsp+60h] [rbp-19h]
  LPVOID pv; // [rsp+68h] [rbp-11h] BYREF
  __int64 v49; // [rsp+70h] [rbp-9h]
  __int64 v50; // [rsp+78h] [rbp-1h]
  __int64 v51; // [rsp+80h] [rbp+7h]
  SystemSettings::DataModel::CAutoplayDeviceHandler *v52; // [rsp+88h] [rbp+Fh]
  SystemSettings::DataModel::CAutoplayDeviceHandler *v53; // [rsp+90h] [rbp+17h]
  SystemSettings::DataModel::CAutoplayDeviceHandler *v54; // [rsp+98h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  char v56; // [rsp+F0h] [rbp+77h] BYREF
  volatile signed __int64 *v57; // [rsp+F8h] [rbp+7Fh]

  v3 = 0;
  *a2 = 0LL;
  v57 = 0LL;
  v4 = 0;
  v5 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = (__int64)v5;
  if ( v5 )
  {
    *v5 = &Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>::`vftable';
    v5[1] = &Windows::Foundation::Collections::IIterable<HSTRING__ *>::`vftable';
    v5[2] = &Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>::`vftable';
    v7 = v5 + 5;
    Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(v5 + 5));
    *(_QWORD *)(v6 + 80) = 1LL;
    *(_QWORD *)v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::FtmBase>::`vftable';
    *(_QWORD *)(v6 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::FtmBase>::`vftable'{for `Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>'};
    *(_QWORD *)(v6 + 16) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>'};
    *(_QWORD *)(v6 + 32) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
    *(_QWORD *)(v6 + 40) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v6 = &Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::`vftable';
    *(_QWORD *)(v6 + 8) = &Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::`vftable'{for `Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>'};
    *(_QWORD *)(v6 + 16) = &Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>'};
    *(_QWORD *)(v6 + 32) = &Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::`vftable'{for `IWeakReferenceSource'};
    *v7 = &Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *(_QWORD *)(v6 + 88) = 0LL;
    *(_DWORD *)(v6 + 96) = 0;
    *(_QWORD *)(v6 + 104) = 0LL;
    *(_DWORD *)(v6 + 120) = 0;
    InitializeSRWLock((PSRWLOCK)(v6 + 128));
    *(_DWORD *)(v6 + 136) = 0;
    *(_QWORD *)(v6 + 144) = 0LL;
    InitializeSRWLock((PSRWLOCK)(v6 + 152));
    InitializeSRWLock((PSRWLOCK)(v6 + 160));
    *(_QWORD *)(v6 + 168) = 0LL;
    v57 = (volatile signed __int64 *)v6;
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v4 >= 0 )
  {
    *(_QWORD *)v41 = 0LL;
    v10 = QuerySourceCreateFromKey(
            -2147483647LL,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
            0LL,
            &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
            v41);
    v11 = v10;
    if ( v10 == -2147024894 )
    {
      v12 = *(_QWORD *)v41;
      if ( *(_QWORD *)v41 )
      {
        *(_QWORD *)v41 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
LABEL_79:
      v40 = v57;
      if ( v57 )
      {
        v57 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v40);
      }
      return 0LL;
    }
    if ( v10 >= 0 )
    {
      v42 = 0LL;
      v15 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)v41 + 72LL))(*(_QWORD *)v41, &v42);
      v11 = v15;
      if ( v15 >= 0 )
      {
        v18 = 0LL;
        v43 = 0LL;
        v44 = 0LL;
        v45 = 0LL;
        while ( 1 )
        {
          v19 = v42;
          v20 = *(unsigned int (__fastcall **)(__int64, __int64, unsigned __int16 **))(*(_QWORD *)v42 + 24LL);
          if ( v18 )
          {
            CoTaskMemFree(v18);
            v43 = 0LL;
          }
          v44 = -1LL;
          v45 = -1LL;
          if ( v20(v19, 1LL, &v43) )
            break;
          v47 = 0LL;
          if ( (*(int (__fastcall **)(_QWORD, unsigned __int16 *, const unsigned __int16 *, char *))(**(_QWORD **)v41 + 40LL))(
                 *(_QWORD *)v41,
                 v43,
                 L"DXPDeviceCPLDefault",
                 &v56) < 0 )
          {
            v22 = 0LL;
            v51 = 0LL;
            v24 = v3 | 1;
            v25 = (SystemSettings::DataModel::CAutoplayDeviceHandler *)operator new(
                                                                         0xE0uLL,
                                                                         (const struct std::nothrow_t *)&std::nothrow);
            v52 = v25;
            v53 = v25;
            if ( v25 )
            {
              v54 = v25;
              v22 = SystemSettings::DataModel::CAutoplayDeviceHandler::CAutoplayDeviceHandler(v25, v43);
            }
            v47 = v22;
            v3 = v24 & 0xFFFFFFFE;
          }
          else
          {
            v21 = Microsoft::WRL::Details::Make<SystemSettings::DataModel::CAutoplayDxpDeviceHandler,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
                    &v46,
                    (const unsigned __int16 **)&v43);
            v22 = *v21;
            *v21 = 0LL;
            v47 = v22;
            v23 = v46;
            if ( v46 )
            {
              v46 = 0LL;
              (*(void (__fastcall **)(SystemSettings::DataModel::CAutoplayDeviceHandler *))(*(_QWORD *)v23 + 16LL))(v23);
            }
          }
          if ( !v22 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x25D,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\autoplay\\autoplay.cpp",
              (const char *)0x8007000ELL);
            if ( v43 )
            {
              CoTaskMemFree(v43);
              v43 = 0LL;
            }
            v44 = 0LL;
            v45 = 0LL;
            v32 = v42;
            if ( v42 )
            {
              v42 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
            }
            v33 = *(_QWORD *)v41;
            if ( *(_QWORD *)v41 )
            {
              *(_QWORD *)v41 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
            }
            v34 = v57;
            if ( v57 )
            {
              v57 = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v34);
            }
            return 2147942414LL;
          }
          if ( *((_BYTE *)v22 + 208) )
          {
            pv = 0LL;
            v49 = 0LL;
            v50 = 0LL;
            v26 = (__int64 *)*((_QWORD *)v22 + 27);
            v27 = *v26;
            v49 = -1LL;
            v50 = -1LL;
            if ( (*(int (__fastcall **)(__int64 *, LPVOID *))(v27 + 72))(v26, &pv) < 0
              || !pv
              || (v28 = 1, !*(_WORD *)pv) )
            {
              v28 = 0;
            }
            if ( pv )
              CoTaskMemFree(pv);
            if ( v28 )
            {
              v29 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                      (__int64)v57,
                      0,
                      (__int64)v22,
                      1);
              v4 = v29;
              if ( v29 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x260,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\autoplay\\autoplay.cpp",
                  (const char *)(unsigned int)v29);
                (*(void (__fastcall **)(SystemSettings::DataModel::CAutoplayDeviceHandler *))(*(_QWORD *)v22 + 16LL))(v22);
                if ( v43 )
                {
                  CoTaskMemFree(v43);
                  v43 = 0LL;
                }
                v44 = 0LL;
                v45 = 0LL;
                v30 = v42;
                if ( v42 )
                {
                  v42 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
                }
                v31 = *(_QWORD *)v41;
                if ( *(_QWORD *)v41 )
                {
                  *(_QWORD *)v41 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
                }
                goto LABEL_8;
              }
            }
          }
          (*(void (__fastcall **)(SystemSettings::DataModel::CAutoplayDeviceHandler *))(*(_QWORD *)v22 + 16LL))(v22);
          v18 = v43;
        }
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                      (__int64)v57,
                      &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                      a2);
        v11 = Interface;
        if ( Interface >= 0 )
        {
          if ( v43 )
          {
            CoTaskMemFree(v43);
            v43 = 0LL;
          }
          v44 = 0LL;
          v45 = 0LL;
          v38 = v42;
          if ( v42 )
          {
            v42 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
          }
          v39 = *(_QWORD *)v41;
          if ( *(_QWORD *)v41 )
          {
            *(_QWORD *)v41 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
          }
          goto LABEL_79;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x264,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\autoplay\\autoplay.cpp",
          (const char *)(unsigned int)Interface);
        if ( v43 )
        {
          CoTaskMemFree(v43);
          v43 = 0LL;
        }
        v44 = 0LL;
        v45 = 0LL;
        v36 = v42;
        if ( v42 )
        {
          v42 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
        }
        v37 = *(_QWORD *)v41;
        if ( *(_QWORD *)v41 )
        {
          *(_QWORD *)v41 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x24C,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\autoplay\\autoplay.cpp",
          (const char *)(unsigned int)v15);
        v16 = v42;
        if ( v42 )
        {
          v42 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        v17 = *(_QWORD *)v41;
        if ( *(_QWORD *)v41 )
        {
          *(_QWORD *)v41 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x249,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\autoplay\\autoplay.cpp",
        (const char *)(unsigned int)v10);
      v13 = *(_QWORD *)v41;
      if ( *(_QWORD *)v41 )
      {
        *(_QWORD *)v41 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    v14 = v57;
    if ( v57 )
    {
      v57 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v14);
    }
    return v11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x241,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\autoplay\\autoplay.cpp",
    (const char *)(unsigned int)v4);
LABEL_8:
  v8 = v57;
  if ( v57 )
  {
    v57 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v8);
  }
  return (unsigned int)v4;
}
