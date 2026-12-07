/*
 * XREFs of ?GetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z
 *     ?GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SystemSettings::Personalization::ThemeAction::GetProperty(
        SystemSettings::Personalization::ThemeAction *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int Boolean; // ebx
  __int64 v8; // rdx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  SystemSettings::Personalization::ThemeHelper *v13; // rcx
  int CurrentThemeId; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v16; // [rsp+40h] [rbp+18h] BYREF
  int v17; // [rsp+48h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5A68, (const unsigned __int16 *)a3) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1, a3);
    if ( Boolean < 0 )
    {
      v8 = 116LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
        (const char *)(unsigned int)Boolean);
      return (unsigned int)Boolean;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v6) )
  {
    Boolean = (*(__int64 (__fastcall **)(SystemSettings::Personalization::ThemeAction *, struct IInspectable **))(*(_QWORD *)this + 224LL))(
                this,
                a3);
    if ( Boolean < 0 )
    {
      v8 = 120LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180302048, v10) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 280), a3);
    if ( Boolean < 0 )
    {
      v8 = 124LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180302068, v11) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 281), a3);
    if ( Boolean < 0 )
    {
      v8 = 128LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180302088, v12) )
  {
    v16 = -1;
    CurrentThemeId = SystemSettings::Personalization::ThemeHelper::GetCurrentThemeId(v13, &v17);
    Boolean = CurrentThemeId;
    if ( CurrentThemeId )
    {
      if ( ((CurrentThemeId + 0x80000000) & 0x80000000) == 0 && CurrentThemeId != -2147483638 )
      {
        v8 = 142LL;
        goto LABEL_4;
      }
    }
    else
    {
      Boolean = (*(__int64 (__fastcall **)(SystemSettings::Personalization::ThemeAction *, _QWORD, int *))(*(_QWORD *)this + 232LL))(
                  this,
                  (unsigned int)v17,
                  &v16);
      if ( Boolean < 0 )
      {
        v8 = 137LL;
        goto LABEL_4;
      }
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateInt32(v16, a3);
    if ( Boolean < 0 )
    {
      v8 = 145LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
