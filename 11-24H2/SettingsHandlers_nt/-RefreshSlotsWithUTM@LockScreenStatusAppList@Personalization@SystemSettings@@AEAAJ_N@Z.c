/*
 * XREFs of ?RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18017A210
 * Callers:
 *     _lambda_3aac2f5fc62597edf9a912a2db82afb6_::operator() @ 0x180178398 (_lambda_3aac2f5fc62597edf9a912a2db82afb6_--operator().c)
 *     ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18017A1D0 (-RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18002C9A0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180040F40 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180043940 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@AEAAXXZ @ 0x180125FB4 (-_Tidy@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types.c)
 *     ??$_Construct_n@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_KAEBU_GUID@@@Z @ 0x180177B80 (--$_Construct_n@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAX_KAEBU_GUID@@.c)
 *     ?CreateInstance@LockScreenStatusSlot@Personalization@SystemSettings@@SAJPEAVLockScreenStatusAppList@23@HHPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@PEAPEAV123@@Z @ 0x180178B08 (-CreateInstance@LockScreenStatusSlot@Personalization@SystemSettings@@SAJPEAVLockScreenStatusAppL.c)
 *     ?PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180179E9C (-PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_.c)
 *     ?SetPinnedUniqueId@LockScreenStatusSlot@Personalization@SystemSettings@@QEAAJU_GUID@@_N@Z @ 0x18017AD4C (-SetPinnedUniqueId@LockScreenStatusSlot@Personalization@SystemSettings@@QEAAJU_GUID@@_N@Z.c)
 *     ?GetTileManager@LockScreenSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILockScreenSettingsTileManager@lockframework@@@Z @ 0x1801E30BC (-GetTileManager@LockScreenSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILockScreenSetti.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::RefreshSlotsWithUTM(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        char a2)
{
  __int64 *v4; // rdi
  __int64 v5; // rcx
  SystemSettings::Personalization::LockScreenSingleton *v6; // rcx
  int TileManager; // ebx
  __int64 v8; // rdx
  __int64 v10; // r8
  unsigned int v11; // r12d
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, __int64 *); // rbx
  int Size; // eax
  __int64 v15; // rdx
  unsigned int v16; // r15d
  unsigned int i; // edi
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, _QWORD, SystemSettings::Personalization::LockScreenStatusSlot **); // rdi
  int v20; // eax
  wil::details::in1diag3 *v21; // rcx
  __int64 v22; // rdx
  int v23; // ebx
  unsigned __int64 v24; // r15
  unsigned int v25; // r12d
  struct _GUID v26; // xmm6
  __int64 v27; // rbx
  int v28; // eax
  SystemSettings::Personalization::LockScreenStatusSlot *v29; // rbx
  int v30; // eax
  __int64 v31; // r8
  int Instance; // eax
  __int64 v33; // rdx
  _BYTE v34[8]; // [rsp+38h] [rbp-49h] BYREF
  SystemSettings::Personalization::LockScreenStatusSlot *v35; // [rsp+40h] [rbp-41h] BYREF
  SystemSettings::Personalization::LockScreenStatusSlot *v36; // [rsp+48h] [rbp-39h] BYREF
  unsigned int v37; // [rsp+50h] [rbp-31h] BYREF
  __int64 v38; // [rsp+58h] [rbp-29h] BYREF
  __int128 v39; // [rsp+60h] [rbp-21h] BYREF
  __int64 v40; // [rsp+70h] [rbp-11h]
  struct _GUID v41; // [rsp+78h] [rbp-9h] BYREF
  GUID v42; // [rsp+88h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v4 = (__int64 *)((char *)this + 272);
  v5 = *((_QWORD *)this + 34);
  if ( !v5 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
    TileManager = SystemSettings::Personalization::LockScreenSingleton::GetTileManager(
                    v6,
                    (struct lockframework::ILockScreenSettingsTileManager **)v4);
    if ( TileManager < 0 )
    {
      v8 = 606LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)TileManager);
      return (unsigned int)TileManager;
    }
    v5 = *v4;
    if ( !*v4 )
      return 1LL;
  }
  v34[0] = 0;
  TileManager = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 72LL))(v5, v34);
  if ( TileManager < 0 )
  {
    v8 = 610LL;
    goto LABEL_4;
  }
  if ( !*((_BYTE *)this + 256) || !v34[0] )
    return 1LL;
  TileManager = SystemSettings::Personalization::LockScreenStatusAppList::PopulateAllLockScreenStatusTiles(this, a2);
  if ( TileManager < 0 )
  {
    v8 = 614LL;
    goto LABEL_4;
  }
  v11 = *((_BYTE *)this + 257) != 0 ? 7 : 1;
  v39 = 0LL;
  v40 = 0LL;
  std::vector<_GUID>::_Construct_n<_GUID const &>((GUID **)&v39, v11, v10);
  v38 = 0LL;
  v12 = *v4;
  v13 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 80LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  Size = v13(v12, &v38);
  TileManager = Size;
  if ( Size < 0 )
  {
    v15 = 622LL;
    goto LABEL_17;
  }
  v37 = 0;
  Size = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v38 + 56LL))(v38, &v37);
  TileManager = Size;
  if ( Size < 0 )
  {
    v15 = 624LL;
    goto LABEL_17;
  }
  v16 = 0;
  for ( i = 0; v16 < v37; ++v16 )
  {
    v36 = 0LL;
    LODWORD(v35) = 0;
    v18 = v38;
    v19 = *(__int64 (__fastcall **)(__int64, _QWORD, SystemSettings::Personalization::LockScreenStatusSlot **))(*(_QWORD *)v38 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v20 = v19(v18, v16, &v36);
    v21 = retaddr;
    i = 0;
    if ( v20 < 0
      || (v20 = (*(__int64 (__fastcall **)(SystemSettings::Personalization::LockScreenStatusSlot *, SystemSettings::Personalization::LockScreenStatusSlot **))(*(_QWORD *)v36 + 80LL))(
                  v36,
                  &v35),
          v21 = retaddr,
          v20 < 0) )
    {
      v22 = 629LL;
LABEL_31:
      wil::details::in1diag3::_Log_Hr(
        v21,
        v22,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)v20);
      goto LABEL_33;
    }
    if ( *((_BYTE *)this + 257) )
    {
      if ( !(_WORD)v35 )
        goto LABEL_33;
      v42 = GUID_NULL;
      v23 = (unsigned __int16)v35 - 1;
      if ( v23 < 0 )
        goto LABEL_33;
    }
    else
    {
      if ( ((unsigned int)v35 & 0x10000) == 0 )
        goto LABEL_33;
      v23 = 0;
      v42 = GUID_NULL;
    }
    if ( v23 < v11 )
    {
      v20 = (*(__int64 (__fastcall **)(SystemSettings::Personalization::LockScreenStatusSlot *, GUID *))(*(_QWORD *)v36 + 64LL))(
              v36,
              &v42);
      v21 = retaddr;
      if ( v20 >= 0 )
      {
        *(GUID *)(v39 + 16LL * (unsigned int)v23) = v42;
        goto LABEL_33;
      }
      v22 = 649LL;
      goto LABEL_31;
    }
LABEL_33:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  }
  v24 = (__int64)(*((_QWORD *)&v39 + 1) - v39) >> 4;
  LODWORD(v35) = 0;
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           *((_QWORD *)this + 26),
           &v35);
  TileManager = Size;
  if ( Size < 0 )
  {
    v15 = 661LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)Size);
LABEL_56:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::_Tidy((__int64)&v39);
    return (unsigned int)TileManager;
  }
  v25 = (unsigned int)v35;
  while ( i < v24 )
  {
    v26 = *(struct _GUID *)(v39 + 16LL * i);
    if ( i >= v25 )
    {
      v35 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
      Instance = SystemSettings::Personalization::LockScreenStatusSlot::CreateInstance(
                   (__int64)this,
                   i,
                   v31,
                   *((volatile signed __int64 **)this + 33),
                   (__int64)&v35);
      TileManager = Instance;
      if ( Instance < 0 )
      {
        v33 = 680LL;
        goto LABEL_55;
      }
      v41 = v26;
      Instance = SystemSettings::Personalization::LockScreenStatusSlot::SetPinnedUniqueId(v35, &v41, 0);
      TileManager = Instance;
      if ( Instance < 0 )
      {
        v33 = 681LL;
        goto LABEL_55;
      }
      Instance = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                   *((_QWORD *)this + 26),
                   0,
                   (volatile signed __int32 *)v35,
                   1);
      TileManager = Instance;
      if ( Instance < 0 )
      {
        v33 = 682LL;
LABEL_55:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v33,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
          (const char *)(unsigned int)Instance);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
        goto LABEL_56;
      }
      ++v25;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    }
    else
    {
      v36 = 0LL;
      v27 = *((_QWORD *)this + 26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
      v28 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
              v27,
              i,
              (volatile signed __int32 **)&v36);
      TileManager = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x29F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
          (const char *)(unsigned int)v28);
        goto LABEL_51;
      }
      v29 = v36;
      *(_QWORD *)&v42.Data1 = v36;
      if ( v36 )
        (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenStatusSlot *))(*(_QWORD *)v36 + 8LL))(v36);
      v41 = v26;
      v30 = SystemSettings::Personalization::LockScreenStatusSlot::SetPinnedUniqueId(v29, &v41, a2);
      TileManager = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2A3,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
          (const char *)(unsigned int)v30);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
LABEL_51:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
        goto LABEL_56;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    }
    ++i;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::_Tidy((__int64)&v39);
  return 0LL;
}
