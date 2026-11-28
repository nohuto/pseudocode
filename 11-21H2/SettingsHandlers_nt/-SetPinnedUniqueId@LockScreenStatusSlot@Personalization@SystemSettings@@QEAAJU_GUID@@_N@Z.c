/*
 * XREFs of ?SetPinnedUniqueId@LockScreenStatusSlot@Personalization@SystemSettings@@QEAAJU_GUID@@_N@Z @ 0x1801164E0
 * Callers:
 *     ?RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x1801157C0 (-RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180034900 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18004D560 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusSlot::SetPinnedUniqueId(
        SystemSettings::Personalization::LockScreenStatusSlot *this,
        struct _GUID *a2,
        char a3)
{
  unsigned int v6; // r15d
  int Size; // eax
  unsigned int v8; // ebx
  unsigned int v10; // edi
  int v11; // eax
  unsigned int v12; // r8d
  _OWORD *v13; // rbx
  _OWORD *v14; // rcx
  _OWORD *v15; // rcx
  _OWORD *v16; // rcx
  _OWORD *v17; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v18; // [rsp+28h] [rbp-28h] BYREF
  __int128 v19; // [rsp+30h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v6 = -2147467259;
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           *((_QWORD *)this + 30),
           &v18);
  v8 = Size;
  if ( Size < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x166,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)Size);
    return v8;
  }
  v10 = 0;
  if ( v18 )
  {
    while ( 1 )
    {
      v17 = 0LL;
      v11 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
              *((_QWORD *)this + 30),
              v10,
              &v17);
      v8 = v11;
      if ( v11 < 0 )
        break;
      v13 = v17;
      if ( v17 )
        (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v17 + 8LL))(v17);
      v19 = v13[16];
      if ( v19 == *(_OWORD *)a2 )
      {
        if ( *((_DWORD *)this + 59) != v10 )
        {
          *((_DWORD *)this + 59) = v10;
          goto LABEL_16;
        }
        if ( a3 )
LABEL_16:
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v12);
        v6 = 0;
        (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v13 + 16LL))(v13);
        v15 = v17;
        if ( v17 )
        {
          v17 = 0LL;
          (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v15 + 16LL))(v15);
        }
        return v6;
      }
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v13 + 16LL))(v13);
      v14 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      if ( ++v10 >= v18 )
        return v6;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v11);
    v16 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    return v8;
  }
  return v6;
}
