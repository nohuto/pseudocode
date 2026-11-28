/*
 * XREFs of ?GetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180037C30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ??$Make@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@@12@XZ @ 0x1800274E4 (--$Make@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 *     _anonymous_namespace_::GetListValues @ 0x18003640C (_anonymous_namespace_--GetListValues.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180037B60 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18004C828 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$v.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleAddDeviceSetting::GetProperty(
        SystemSettings::Accessibility::CBrailleAddDeviceSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  __int64 result; // rax
  __int64 v8; // rdx
  const WCHAR *v9; // rax
  __int64 *v10; // rcx
  const WCHAR *v11; // rax
  unsigned int v12; // r8d
  char *v13; // rcx
  const WCHAR *v14; // rax
  __int64 v15; // rdx
  const WCHAR *v16; // rax
  char v17; // bl
  __int64 v18; // rdx
  const WCHAR *v19; // rax
  const WCHAR *v20; // rax
  SystemSettings::DataModel::CActionSetting *v21; // rax
  __int64 v22; // rdx
  const WCHAR *v23; // rax
  char v24; // bl
  __int64 v25; // rdx
  const WCHAR *v26; // rax
  const WCHAR *v27; // rax
  const WCHAR *v28; // rax
  char v29; // bl
  __int64 v30; // rdx
  const WCHAR *v31; // rax
  __int64 v32; // rdx
  const WCHAR *v33; // rax
  SystemSettings::DataModel::CActionSetting *v34; // rbx
  unsigned int v35; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  SystemSettings::DataModel::CActionSetting *v37; // [rsp+68h] [rbp+20h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsDeviceListShow", -1, 0) == 2 )
  {
    result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( (int)result < 0
      || (LOBYTE(v8) = 1,
          result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v8,
                     a3),
          (int)result < 0) )
    {
      *a3 = 0LL;
    }
    return result;
  }
  v9 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v9, -1, L"DeviceList", -1, 0) == 2 )
  {
    v10 = &qword_18033B7D8;
    return anonymous_namespace_::GetListValues(v10, a3);
  }
  v11 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v11, -1, L"SelectedDevice", -1, 0) == 2 )
  {
    v13 = (char *)this + 216;
LABEL_11:
    if ( *((_QWORD *)v13 + 3) >= 8uLL )
      v13 = *(char **)v13;
    return SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v13, a3, v12);
  }
  v14 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v14, -1, L"IsDeviceConnectionTypeShow", -1, 0) == 2 )
  {
    result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( (int)result < 0
      || (LOBYTE(v15) = 1,
          result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v15,
                     a3),
          (int)result < 0) )
    {
      *a3 = 0LL;
    }
    return result;
  }
  v16 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v16, -1, L"IsDeviceConnectionTypeEnabled", -1, 0) == 2 )
  {
    v17 = *((_BYTE *)this + 312);
    result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( (int)result < 0
      || (LOBYTE(v18) = v17,
          result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v18,
                     a3),
          (int)result < 0) )
    {
      *a3 = 0LL;
    }
    return result;
  }
  v19 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v19, -1, L"DeviceConnectionTypes", -1, 0) == 2 )
  {
    v10 = (__int64 *)&xmmword_18033B7F0;
    return anonymous_namespace_::GetListValues(v10, a3);
  }
  v20 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v20, -1, L"SelectedDeviceConnectionType", -1, 0) == 2 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<std::wstring,std::wstring>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<std::wstring,std::wstring>>>>,0>>::find(
      &qword_18033B808,
      &v37,
      (char *)this + 248);
    v21 = v37;
    if ( v37 == (SystemSettings::DataModel::CActionSetting *)qword_18033B808 )
    {
      v22 = 2232LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL);
      return 2147549183LL;
    }
    goto LABEL_30;
  }
  v23 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v23, -1, L"IsDevicePortShow", -1, 0) == 2 )
  {
    v24 = *((_BYTE *)this + 314);
    result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( (int)result < 0
      || (LOBYTE(v25) = v24,
          result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v25,
                     a3),
          (int)result < 0) )
    {
      *a3 = 0LL;
    }
  }
  else
  {
    v26 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v26, -1, L"DevicePorts", -1, 0) == 2 )
    {
      v10 = &qword_18033B858;
      return anonymous_namespace_::GetListValues(v10, a3);
    }
    v27 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v27, -1, L"SelectedDevicePort", -1, 0) == 2 )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<std::wstring,std::wstring>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<std::wstring,std::wstring>>>>,0>>::find(
        &qword_18033B870,
        &v37,
        (char *)this + 280);
      v21 = v37;
      if ( v37 == (SystemSettings::DataModel::CActionSetting *)qword_18033B870 )
      {
        v22 = 2249LL;
        goto LABEL_29;
      }
LABEL_30:
      v13 = (char *)v21 + 64;
      goto LABEL_11;
    }
    v28 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v28, -1, L"IsAddEnabled", -1, 0) == 2 )
    {
      v29 = *((_BYTE *)this + 315);
      result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( (int)result < 0
        || (LOBYTE(v30) = v29,
            result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                       SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                       v30,
                       a3),
            (int)result < 0) )
      {
        *a3 = 0LL;
      }
    }
    else
    {
      v31 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v31, -1, L"IsCancelEnabled", -1, 0) == 2 )
      {
        result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( (int)result < 0
          || (LOBYTE(v32) = 1,
              result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                         SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                         v32,
                         a3),
              (int)result < 0) )
        {
          *a3 = 0LL;
        }
      }
      else
      {
        v33 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v33, -1, L"LaunchDeviceManager", -1, 0) == 2 )
        {
          Microsoft::WRL::Details::Make<SystemSettings::Accessibility::LaunchDeviceManagerAction,>(&v37);
          v34 = v37;
          v35 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CActionSetting *, GUID *, struct IInspectable **))v37)(
                  v37,
                  &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                  a3);
          (*(void (__fastcall **)(SystemSettings::DataModel::CActionSetting *))(*(_QWORD *)v34 + 16LL))(v34);
          return v35;
        }
        else
        {
          return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                   (__int64)this,
                   a2,
                   a3);
        }
      }
    }
  }
  return result;
}
