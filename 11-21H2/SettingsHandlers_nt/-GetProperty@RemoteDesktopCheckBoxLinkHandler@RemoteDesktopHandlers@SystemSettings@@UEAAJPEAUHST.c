/*
 * XREFs of ?GetProperty@RemoteDesktopCheckBoxLinkHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801D2620
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180037B60 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180053880 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_180053880.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopCheckBoxLinkHandler::GetProperty(
        SystemSettings::DataModel **this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  char v7; // di
  int PVStatics; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdx
  const WCHAR *v11; // rax
  char v12; // di
  __int64 v13; // rdx
  const WCHAR *v14; // rax
  unsigned __int16 **v15; // r8
  int ResourceStringById; // eax
  unsigned int v17; // r8d
  void *v18; // rbx
  int String; // eax
  unsigned int v20; // edi
  void *v21; // rcx
  const WCHAR *v23; // rax
  unsigned __int16 **v24; // r8
  int v25; // eax
  unsigned __int16 **v26; // r8
  int v27; // eax
  unsigned __int16 *v28; // rdi
  int v29; // eax
  unsigned int v30; // r8d
  unsigned int v31; // r14d
  unsigned __int16 *v32; // rcx
  struct IInspectable **v33; // rdx
  unsigned __int16 *v34; // rsi
  int v35; // eax
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  __int64 v37; // [rsp+38h] [rbp-48h]
  __int64 v38; // [rsp+40h] [rbp-40h]
  unsigned __int16 *v39[3]; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int16 *v40[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  char v42; // [rsp+B0h] [rbp+30h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsCheckBoxChecked", -1, 0) == 2 )
  {
    v7 = (*((__int64 (__fastcall **)(SystemSettings::DataModel **))*this + 28))(this);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (v9 = *(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics,
          LOBYTE(v9) = v7,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v9,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics >= 0 )
      return (unsigned int)PVStatics;
    v10 = 186LL;
    goto LABEL_54;
  }
  v11 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v11, -1, L"IsCheckBoxEnabled", -1, 0) == 2 )
  {
    PVStatics = (*((__int64 (__fastcall **)(SystemSettings::DataModel **, char *))*this + 29))(this, &v42);
    if ( PVStatics >= 0 )
    {
      v12 = v42;
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (LOBYTE(v13) = v12,
            PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v13,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
      if ( PVStatics >= 0 )
        return (unsigned int)PVStatics;
      v10 = 192LL;
    }
    else
    {
      v10 = 191LL;
    }
    goto LABEL_54;
  }
  v14 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v14, -1, L"HyperLinkText", -1, 0) == 2 )
  {
    pv = 0LL;
    v37 = -1LL;
    v38 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(this[28], (unsigned __int16 **)&pv, v15);
    PVStatics = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)ResourceStringById);
LABEL_18:
      if ( pv )
        CoTaskMemFree(pv);
      return (unsigned int)PVStatics;
    }
    v18 = pv;
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, a3, v17);
    v20 = String;
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)String);
      if ( !v18 )
        return v20;
      v21 = v18;
LABEL_23:
      CoTaskMemFree(v21);
      return v20;
    }
    goto LABEL_49;
  }
  v23 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v23, -1, L"AccName", -1, 0) != 2 )
  {
    PVStatics = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                  (__int64)this,
                  a2,
                  a3);
    if ( PVStatics >= 0 )
      return (unsigned int)PVStatics;
    v10 = 212LL;
LABEL_54:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)PVStatics);
    return (unsigned int)PVStatics;
  }
  pv = 0LL;
  v37 = -1LL;
  v38 = -1LL;
  v25 = SystemSettings::DataModel::GetResourceStringById(this[28], (unsigned __int16 **)&pv, v24);
  v20 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)v25);
    v21 = pv;
    if ( !pv )
      return v20;
    goto LABEL_23;
  }
  v39[0] = 0LL;
  v39[1] = (unsigned __int16 *)-1LL;
  v39[2] = (unsigned __int16 *)-1LL;
  v27 = SystemSettings::DataModel::GetResourceStringById(this[27], v39, v26);
  PVStatics = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCD,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)v27);
    if ( v39[0] )
      CoTaskMemFree(v39[0]);
    goto LABEL_18;
  }
  memset(v40, 0, 24);
  v28 = v39[0];
  v18 = pv;
  v29 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)v40,
          L"%ws: %ws",
          pv,
          v39[0]);
  v31 = v29;
  if ( v29 >= 0 )
  {
    v33 = a3;
    v34 = v40[0];
    v35 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v40[0], v33, v30);
    v31 = v35;
    if ( v35 >= 0 )
    {
      if ( v34 )
        CoTaskMemFree(v34);
      if ( v28 )
        CoTaskMemFree(v28);
LABEL_49:
      if ( v18 )
        CoTaskMemFree(v18);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)v35);
    if ( v34 )
    {
      v32 = v34;
      goto LABEL_36;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)v29);
    v32 = v40[0];
    if ( v40[0] )
LABEL_36:
      CoTaskMemFree(v32);
  }
  if ( v28 )
    CoTaskMemFree(v28);
  if ( v18 )
    CoTaskMemFree(v18);
  return v31;
}
