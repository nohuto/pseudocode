/*
 * XREFs of ?RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x1801157C0
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_lockframework::LockScreenSettingsTileManager___lockframework::ILockScreenSettingsTileManager____IInspectable___::_)(lockframework::ILockScreenSettingsTileManager___IInspectable__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileManager___IInspectable____Microsoft::WRL::FtmBase___lambda_ca7073bd7c4afe83196ef8dce9b21f6f___1_lockframework::ILockScreenSettingsTileManager___IInspectable___::Invoke @ 0x180115090 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_180115090.c)
 *     ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x180115780 (-RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x18001FD38 (--0-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180034900 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004171C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045840 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18004D560 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180115298 (-PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_.c)
 *     ?SetPinnedUniqueId@LockScreenStatusSlot@Personalization@SystemSettings@@QEAAJU_GUID@@_N@Z @ 0x1801164E0 (-SetPinnedUniqueId@LockScreenStatusSlot@Personalization@SystemSettings@@QEAAJU_GUID@@_N@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::RefreshSlotsWithUTM(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        char a2)
{
  __int64 v4; // rcx
  unsigned int v5; // r12d
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v9; // rsi
  char *v10; // rdi
  SystemSettings::Personalization::LockScreenStatusSlot *v11; // rbx
  __int64 v12; // rax
  GUID *v13; // r13
  int v14; // eax
  unsigned int v15; // r15d
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rcx
  int v20; // ebx
  int v21; // eax
  wil::details::in1diag3 *v22; // rcx
  __int64 v23; // rdx
  int v24; // r15d
  __int64 v25; // rcx
  unsigned __int64 v26; // r13
  int Size; // eax
  __int64 v28; // rcx
  unsigned int v29; // ecx
  __int64 v30; // rax
  unsigned int v31; // r12d
  struct _GUID v32; // xmm6
  int v33; // eax
  SystemSettings::Personalization::LockScreenStatusSlot *v34; // rbx
  int v35; // eax
  SystemSettings::Personalization::LockScreenStatusSlot *v36; // rcx
  void *v37; // rax
  __int64 v38; // r15
  __int64 v39; // r8
  signed __int64 v40; // rcx
  bool v41; // zf
  signed __int64 v42; // rax
  signed __int32 v43; // eax
  volatile signed __int64 *v44; // rcx
  int v45; // eax
  int v46; // eax
  __int64 v47; // rcx
  __int64 v48; // rcx
  SystemSettings::Personalization::LockScreenStatusSlot *v49; // rcx
  __int64 v50; // rcx
  SystemSettings::Personalization::LockScreenStatusSlot *v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  int v59[2]; // [rsp+28h] [rbp-99h] BYREF
  __int64 v60; // [rsp+30h] [rbp-91h] BYREF
  bool v61[8]; // [rsp+38h] [rbp-89h]
  __int64 v62; // [rsp+40h] [rbp-81h]
  SystemSettings::Personalization::LockScreenStatusSlot *v63; // [rsp+48h] [rbp-79h] BYREF
  __int64 v64; // [rsp+50h] [rbp-71h] BYREF
  int v65; // [rsp+58h] [rbp-69h] BYREF
  unsigned int v66; // [rsp+5Ch] [rbp-65h] BYREF
  unsigned int v67; // [rsp+60h] [rbp-61h] BYREF
  unsigned int v68; // [rsp+64h] [rbp-5Dh]
  char *v69; // [rsp+68h] [rbp-59h]
  GUID *v70; // [rsp+70h] [rbp-51h]
  SystemSettings::Personalization::LockScreenStatusSlot *v71; // [rsp+78h] [rbp-49h]
  __int64 v72; // [rsp+80h] [rbp-41h]
  SystemSettings::Personalization::LockScreenStatusSlot *v73; // [rsp+88h] [rbp-39h]
  struct _GUID v74; // [rsp+98h] [rbp-29h] BYREF
  struct _GUID v75; // [rsp+A8h] [rbp-19h] BYREF
  GUID v76; // [rsp+B8h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v61[0] = a2;
  v4 = *((_QWORD *)this + 33);
  v5 = 0;
  if ( !v4 )
  {
    *((_QWORD *)this + 33) = 0LL;
    if ( qword_180335568 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180335568 + 8LL))(qword_180335568);
      *((_QWORD *)this + 33) = qword_180335568;
    }
    v4 = *((_QWORD *)this + 33);
    if ( !v4 )
      return 1LL;
  }
  LOBYTE(v59[0]) = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 72LL))(v4, v59);
  if ( v6 < 0 )
  {
    v7 = 533LL;
    goto LABEL_7;
  }
  if ( !*((_BYTE *)this + 248) || !LOBYTE(v59[0]) )
    return 1LL;
  v6 = SystemSettings::Personalization::LockScreenStatusAppList::PopulateAllLockScreenStatusTiles(this, a2);
  if ( v6 < 0 )
  {
    v7 = 537LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v9 = *((_BYTE *)this + 249) != 0 ? 7 : 1;
  v64 = v9;
  v10 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(16LL * (unsigned int)v9);
  v69 = v10;
  v11 = (SystemSettings::Personalization::LockScreenStatusSlot *)&v10[16 * (unsigned int)v9];
  v63 = v11;
  v71 = v11;
  v12 = (unsigned int)v9;
  v13 = (GUID *)v10;
  do
  {
    *v13++ = GUID_NULL;
    --v12;
  }
  while ( v12 );
  v70 = v13;
  v60 = 0LL;
  v14 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 33) + 80LL))(*((_QWORD *)this + 33), &v60);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x221,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v14);
    v16 = v60;
    if ( v60 )
    {
      v60 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    goto LABEL_18;
  }
  v66 = 0;
  v18 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v60 + 56LL))(v60, &v66);
  v15 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x223,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v18);
    v19 = v60;
    if ( v60 )
    {
      v60 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    goto LABEL_18;
  }
  if ( !v66 )
    goto LABEL_48;
  v20 = v64;
  do
  {
    v64 = 0LL;
    v65 = 0;
    v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v60 + 48LL))(v60, v5, &v64);
    v22 = retaddr;
    if ( v21 < 0
      || (v21 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v64 + 80LL))(v64, &v65), v22 = retaddr, v21 < 0) )
    {
      v23 = 552LL;
LABEL_40:
      wil::details::in1diag3::_Log_Hr(
        v22,
        (void *)v23,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)v21);
      goto LABEL_42;
    }
    if ( *((_BYTE *)this + 249) )
    {
      if ( !(_WORD)v65 )
        goto LABEL_44;
      v24 = (unsigned __int16)v65 - 1;
      v76 = GUID_NULL;
      if ( v24 < 0 )
        goto LABEL_42;
    }
    else
    {
      if ( (v65 & 0x10000) == 0 )
      {
LABEL_44:
        v25 = v64;
        if ( !v64 )
          goto LABEL_46;
        goto LABEL_45;
      }
      v24 = 0;
      v76 = GUID_NULL;
    }
    if ( v24 >= v20 )
      goto LABEL_42;
    v21 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v64 + 64LL))(v64, &v76);
    v22 = retaddr;
    if ( v21 < 0 )
    {
      v23 = 572LL;
      goto LABEL_40;
    }
    *(GUID *)&v10[16 * v24] = v76;
LABEL_42:
    v25 = v64;
    if ( !v64 )
      goto LABEL_46;
LABEL_45:
    v64 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
LABEL_46:
    ++v5;
  }
  while ( v5 < v66 );
  v11 = v63;
LABEL_48:
  v26 = ((char *)v13 - v10) >> 4;
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           *((_QWORD *)this + 26),
           &v67);
  v15 = Size;
  if ( Size < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x248,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)Size);
    v28 = v60;
    if ( v60 )
    {
      v60 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
LABEL_18:
    if ( v10 )
    {
      v17 = (v11 - (SystemSettings::Personalization::LockScreenStatusSlot *)v10) & 0xFFFFFFFFFFFFFFF0uLL;
LABEL_20:
      std::_Deallocate<16,0>(v10, v17);
    }
    return v15;
  }
  v29 = 0;
  v68 = 0;
  if ( !v26 )
  {
LABEL_82:
    v48 = v60;
    if ( v60 )
    {
      v60 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    }
    if ( v10 )
      std::_Deallocate<16,0>(
        v10,
        (v11 - (SystemSettings::Personalization::LockScreenStatusSlot *)v10) & 0xFFFFFFFFFFFFFFF0uLL);
    return 0LL;
  }
  v30 = 0LL;
  v31 = v67;
  while ( 2 )
  {
    v32 = *(struct _GUID *)&v10[16 * v30];
    if ( v29 >= v31 )
    {
      v72 = *((_QWORD *)this + 32);
      v62 = 0LL;
      v37 = operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
      v38 = (__int64)v37;
      if ( !v37 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC8,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
          (const char *)0x8007000ELL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25B,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
          (const char *)0x8007000ELL);
        v57 = v62;
        if ( v62 )
        {
          v62 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
        }
        v58 = v60;
        if ( v60 )
        {
          v60 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
        }
        if ( v10 )
          std::_Deallocate<16,0>(
            v10,
            (v71 - (SystemSettings::Personalization::LockScreenStatusSlot *)v10) & 0xFFFFFFFFFFFFFFF0uLL);
        return 2147942414LL;
      }
      SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)v37);
      *(_QWORD *)v38 = &SystemSettings::Personalization::LockScreenStatusSlot::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
      *(_QWORD *)(v38 + 8) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
      *(_QWORD *)(v38 + 16) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
      *(_QWORD *)(v38 + 24) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
      *(_QWORD *)(v38 + 32) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
      *(_QWORD *)(v38 + 40) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
      *(_DWORD *)(v38 + 208) = 8;
      *(_QWORD *)(v38 + 216) = 0LL;
      *(_QWORD *)(v38 + 224) = 0LL;
      *(_DWORD *)(v38 + 236) = -1;
      *(_QWORD *)(v38 + 240) = 0LL;
      *(_QWORD *)(v38 + 88) = v38 + 208;
      *(_DWORD *)(v38 + 232) = v68;
      v39 = v72;
      if ( *(_QWORD *)(v38 + 240) != v72 )
      {
        if ( v72 )
        {
          v40 = *(_QWORD *)(v72 + 80);
          while ( v40 >= 0 )
          {
            if ( (_DWORD)v40 != 0x7FFFFFFF )
            {
              v42 = _InterlockedCompareExchange64((volatile signed __int64 *)(v39 + 80), v40 + 1, v40);
              v41 = v40 == v42;
              v40 = v42;
              if ( !v41 )
                continue;
            }
            goto LABEL_73;
          }
          do
            v43 = *(_DWORD *)(2 * v40 + 0x10);
          while ( v43 != 0x7FFFFFFF
               && v43 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v40 + 16), v43 + 1, v43) );
LABEL_73:
          v31 = v67;
        }
        v44 = *(volatile signed __int64 **)(v38 + 240);
        *(_QWORD *)(v38 + 240) = v39;
        if ( v44 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v44);
      }
      *(_DWORD *)(v38 + 236) = -1;
      *(_QWORD *)(v38 + 248) = this;
      v62 = v38;
      v75 = v32;
      v45 = SystemSettings::Personalization::LockScreenStatusSlot::SetPinnedUniqueId(
              (SystemSettings::Personalization::LockScreenStatusSlot *)v38,
              &v75,
              0);
      v6 = v45;
      if ( v45 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25C,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
          (const char *)(unsigned int)v45);
        v55 = v62;
        if ( v62 )
        {
          v62 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
        }
        v56 = v60;
        if ( v60 )
        {
          v60 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
        }
        goto LABEL_99;
      }
      v46 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
              *((_QWORD *)this + 26),
              0,
              v62,
              1);
      v6 = v46;
      if ( v46 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25D,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
          (const char *)(unsigned int)v46);
        v53 = v62;
        if ( v62 )
        {
          v62 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
        }
        v54 = v60;
        if ( v60 )
        {
          v60 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
        }
        goto LABEL_99;
      }
      v67 = ++v31;
      v47 = v62;
      if ( v62 )
      {
        v62 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
      }
      goto LABEL_80;
    }
    v63 = 0LL;
    v33 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
            *((_QWORD *)this + 26),
            v29,
            &v63);
    v6 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x252,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)v33);
      v51 = v63;
      if ( v63 )
      {
        v63 = 0LL;
        (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenStatusSlot *))(*(_QWORD *)v51 + 16LL))(v51);
      }
      v52 = v60;
      if ( v60 )
      {
        v60 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
      }
LABEL_99:
      if ( v10 )
        std::_Deallocate<16,0>(
          v10,
          (v71 - (SystemSettings::Personalization::LockScreenStatusSlot *)v10) & 0xFFFFFFFFFFFFFFF0uLL);
      return (unsigned int)v6;
    }
    v34 = v63;
    v73 = v63;
    if ( v63 )
      (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenStatusSlot *))(*(_QWORD *)v63 + 8LL))(v63);
    v74 = v32;
    v35 = SystemSettings::Personalization::LockScreenStatusSlot::SetPinnedUniqueId(v34, &v74, v61[0]);
    v15 = v35;
    if ( v35 >= 0 )
    {
      if ( v34 )
        (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenStatusSlot *))(*(_QWORD *)v34 + 16LL))(v34);
      v36 = v63;
      if ( v63 )
      {
        v63 = 0LL;
        (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenStatusSlot *))(*(_QWORD *)v36 + 16LL))(v36);
      }
LABEL_80:
      v29 = v68 + 1;
      v68 = v29;
      v30 = v29;
      if ( v29 >= v26 )
      {
        v11 = v71;
        goto LABEL_82;
      }
      continue;
    }
    break;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x256,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)(unsigned int)v35);
  if ( v34 )
    (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenStatusSlot *))(*(_QWORD *)v34 + 16LL))(v34);
  v49 = v63;
  if ( v63 )
  {
    v63 = 0LL;
    (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenStatusSlot *))(*(_QWORD *)v49 + 16LL))(v49);
  }
  v50 = v60;
  if ( v60 )
  {
    v60 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
  }
  if ( v10 )
  {
    v17 = (v71 - (SystemSettings::Personalization::LockScreenStatusSlot *)v10) & 0xFFFFFFFFFFFFFFF0uLL;
    goto LABEL_20;
  }
  return v15;
}
