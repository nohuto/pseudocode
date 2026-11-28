/*
 * XREFs of ?GetValue@CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B3930
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::GetValue(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  __int64 v7; // rsi
  int PVStatics; // edi
  __int64 v9; // rdx
  const WCHAR *v11; // rax
  const WCHAR *v12; // rax
  const WCHAR *v13; // rax
  const WCHAR *v14; // rax
  __int64 v15; // rdx
  const WCHAR *v16; // rax
  unsigned int v17; // esi
  SystemSettings::DataModel *v18; // rax
  unsigned __int16 **v19; // r8
  int ResourceStringById; // eax
  unsigned int v21; // r8d
  void *v22; // rcx
  struct IInspectable **v23; // rdx
  void *v24; // rbx
  int String; // eax
  LPVOID pv[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Icon", -1, 0) == 2 )
  {
    v7 = *((_QWORD *)this + 27);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v7,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v9 = 844LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)PVStatics);
      return (unsigned int)PVStatics;
    }
  }
  else
  {
    v11 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v11, -1, L"Title", -1, 0) == 2
      || (v12 = WindowsGetStringRawBuffer(a2, 0LL), CompareStringOrdinal(v12, -1, L"QuickActionTitle", -1, 0) == 2) )
    {
      pv[0] = 0LL;
      pv[1] = (LPVOID)-1LL;
      pv[2] = (LPVOID)-1LL;
      v18 = (SystemSettings::DataModel *)WindowsGetStringRawBuffer(*((HSTRING *)this + 26), 0LL);
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v18, (unsigned __int16 **)pv, v19);
      PVStatics = ResourceStringById;
      if ( ResourceStringById >= 0 )
      {
        v23 = a3;
        v24 = pv[0];
        String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv[0], v23, v21);
        PVStatics = String;
        if ( String >= 0 )
        {
          if ( v24 )
            CoTaskMemFree(v24);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x353,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
          (const char *)(unsigned int)String);
        if ( !v24 )
          return (unsigned int)PVStatics;
        v22 = v24;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x352,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
          (const char *)(unsigned int)ResourceStringById);
        v22 = pv[0];
        if ( !pv[0] )
          return (unsigned int)PVStatics;
      }
      CoTaskMemFree(v22);
      return (unsigned int)PVStatics;
    }
    v13 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v13, -1, L"IsIconVisible", -1, 0) == 2 )
    {
      v14 = WindowsGetStringRawBuffer(*((HSTRING *)this + 27), 0LL);
      if ( CompareStringOrdinal(v14, -1, L"NULL", -1, 0) == 2 )
      {
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            0LL,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics < 0 )
        {
          v9 = 857LL;
          goto LABEL_7;
        }
      }
      else
      {
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (LOBYTE(v15) = 1,
              PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v15,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics < 0 )
        {
          v9 = 861LL;
          goto LABEL_7;
        }
      }
    }
    else
    {
      v16 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v16, -1, L"ToolId", -1, 0) == 2 )
      {
        v17 = *((_DWORD *)this + 56);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 80LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v17,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics < 0 )
        {
          v9 = 866LL;
          goto LABEL_7;
        }
      }
    }
  }
  return 0LL;
}
