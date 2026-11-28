/*
 * XREFs of ?GetProperty@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B3400
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsPenRightHanded@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@AEAAJPEAE@Z @ 0x1801B4428 (-IsPenRightHanded@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@AEAAJ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerPenLink::GetProperty(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerPenLink *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  unsigned __int16 **v6; // r8
  int v7; // eax
  unsigned int v8; // r8d
  int IsPenRightHanded; // ebx
  void *v11; // rbx
  int v12; // eax
  unsigned int v13; // edi
  const WCHAR *v14; // rax
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerPenLink *v15; // rcx
  unsigned __int16 **v16; // r8
  int ResourceStringById; // eax
  unsigned int v18; // r8d
  int String; // eax
  __int64 v20; // rdx
  const WCHAR *v21; // rax
  __int64 v22; // rdx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v24; // [rsp+38h] [rbp-18h]
  __int64 v25; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  unsigned __int8 v27; // [rsp+88h] [rbp+38h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ActionLeftHandedDescription", -1, 0) != 2 )
  {
    v14 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v14, -1, L"ActionRightHandedDescription", -1, 0) != 2 )
    {
      v27 = 1;
      IsPenRightHanded = SystemSettings::RadialControllerSettings::CDevicesRadialControllerPenLink::IsPenRightHanded(
                           v15,
                           &v27);
      if ( IsPenRightHanded >= 0 )
      {
        v21 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v21, -1, L"IsPenRightHanded", -1, 0) != 2 )
          return 0LL;
        IsPenRightHanded = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( IsPenRightHanded < 0
          || (LOBYTE(v22) = v27,
              IsPenRightHanded = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                                   SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                   v22,
                                   a3),
              IsPenRightHanded < 0) )
        {
          *a3 = 0LL;
        }
        if ( IsPenRightHanded >= 0 )
          return 0LL;
        v20 = 902LL;
      }
      else
      {
        v20 = 899LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)IsPenRightHanded);
      return (unsigned int)IsPenRightHanded;
    }
    pv = 0LL;
    v24 = -1LL;
    v25 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_RightHandedDescription",
                           (unsigned __int16 **)&pv,
                           v16);
    IsPenRightHanded = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x37D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)ResourceStringById);
LABEL_4:
      if ( pv )
        CoTaskMemFree(pv);
      return (unsigned int)IsPenRightHanded;
    }
    v11 = pv;
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, a3, v18);
    v13 = String;
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x37E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)String);
      goto LABEL_9;
    }
LABEL_18:
    if ( v11 )
      CoTaskMemFree(v11);
    return 0LL;
  }
  pv = 0LL;
  v24 = -1LL;
  v25 = -1LL;
  v7 = SystemSettings::DataModel::GetResourceStringById(
         (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_LeftHandedDescription",
         (unsigned __int16 **)&pv,
         v6);
  IsPenRightHanded = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x377,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_4;
  }
  v11 = pv;
  v12 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, a3, v8);
  v13 = v12;
  if ( v12 >= 0 )
    goto LABEL_18;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x378,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    (const char *)(unsigned int)v12);
LABEL_9:
  if ( v11 )
    CoTaskMemFree(v11);
  return v13;
}
