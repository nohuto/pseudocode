/*
 * XREFs of ?GetProperty@InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801D4C80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InitStrings@InstallConnectFOD@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x1801D5918 (-InitStrings@InstallConnectFOD@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::InstallConnectFOD::GetProperty(
        const WCHAR **this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int inited; // eax
  const unsigned __int16 *v7; // r8
  unsigned int v8; // esi
  const unsigned __int16 *v10; // r8
  int String; // ebx
  __int64 v12; // rdx
  unsigned int v13; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  inited = SystemSettings::ContinuumSetting::InstallConnectFOD::InitStrings((SystemSettings::ContinuumSetting::InstallConnectFOD *)this);
  v8 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5C7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)inited);
    return v8;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E3248, v7) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(this[31], a3, (unsigned int)v10);
    if ( String < 0 )
    {
      v12 = 1483LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"ActionDescription", v10) )
  {
    if ( *((_DWORD *)SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton + 47) == 4 )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(this[37], a3, v13);
      if ( String < 0 )
      {
        v12 = 1489LL;
        goto LABEL_6;
      }
    }
    else
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(this[34], a3, v13);
      if ( String < 0 )
      {
        v12 = 1493LL;
        goto LABEL_6;
      }
    }
  }
  return 0LL;
}
