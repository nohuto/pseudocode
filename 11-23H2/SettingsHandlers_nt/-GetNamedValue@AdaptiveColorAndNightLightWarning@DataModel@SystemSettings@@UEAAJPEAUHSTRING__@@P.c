/*
 * XREFs of ?GetNamedValue@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180062190
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetWarningType@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEBA?AW4WarningType@123@XZ @ 0x1800623C0 (-GetWarningType@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEBA-AW4WarningType@.c)
 */

__int64 __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetNamedValue(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int v7; // eax
  unsigned int v8; // r8d
  int v9; // eax
  const WCHAR *v10; // rcx
  int String; // ebx
  __int64 v12; // rdx
  const WCHAR *v13; // rcx
  const WCHAR *v15; // rcx
  int v16; // eax
  unsigned int v17; // r8d
  int v18; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DC598, (const unsigned __int16 *)a3) )
  {
    v7 = SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetWarningType(this) - 1;
    if ( v7 )
    {
      v9 = v7 - 1;
      if ( v9 )
      {
        if ( v9 == 1 )
        {
          v10 = (const WCHAR *)((char *)this + 272);
          if ( *((_QWORD *)this + 37) >= 8uLL )
            v10 = *(const WCHAR **)v10;
          String = SystemSettings::DataModel::PropValueHelper::CreateString(v10, a3, v8);
          if ( String < 0 )
          {
            v12 = 128LL;
LABEL_13:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v12,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
              (const char *)(unsigned int)String);
            return (unsigned int)String;
          }
        }
      }
      else
      {
        v13 = (const WCHAR *)((char *)this + 240);
        if ( *((_QWORD *)this + 33) >= 8uLL )
          v13 = *(const WCHAR **)v13;
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v13, a3, v8);
        if ( String < 0 )
        {
          v12 = 120LL;
          goto LABEL_13;
        }
      }
    }
    else
    {
      v15 = (const WCHAR *)((char *)this + 208);
      if ( *((_QWORD *)this + 29) >= 8uLL )
        v15 = *(const WCHAR **)v15;
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v15, a3, v8);
      if ( String < 0 )
      {
        v12 = 124LL;
        goto LABEL_13;
      }
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DC5C8, v6) )
  {
    v16 = SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetWarningType(this) - 1;
    if ( !v16 )
      goto LABEL_25;
    v18 = v16 - 1;
    if ( !v18 )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(
                 (const WCHAR *)L"ms-settings:easeofaccess-colorfilter-bluelightlink",
                 a3,
                 v17);
      if ( String < 0 )
      {
        v12 = 137LL;
        goto LABEL_13;
      }
      return 0LL;
    }
    if ( v18 == 1 )
    {
LABEL_25:
      String = SystemSettings::DataModel::PropValueHelper::CreateString(
                 (const WCHAR *)L"ms-settings:easeofaccess-colorfilter-adaptivecolorlink",
                 a3,
                 v17);
      if ( String < 0 )
      {
        v12 = 142LL;
        goto LABEL_13;
      }
    }
    return 0LL;
  }
  return 2147942487LL;
}
