/*
 * XREFs of ?GetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180135260
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x180152B60 (-GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemeAction::GetProperty(
        SystemSettings::Personalization::ThemeAction *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  __int64 v7; // rdx
  int PVStatics; // edi
  __int64 v9; // rdx
  const WCHAR *v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  const WCHAR *v14; // rax
  char v15; // si
  __int64 v16; // rdx
  const WCHAR *v17; // rax
  char v18; // si
  __int64 v19; // rdx
  const WCHAR *v20; // rax
  SystemSettings::Personalization::ThemeHelper *v21; // rcx
  int CurrentThemeId; // eax
  unsigned int v23; // esi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v25; // [rsp+60h] [rbp+18h] BYREF
  int v26; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsVisible", -1, 0) == 2 )
  {
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v7) = 1,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v7,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v9 = 112LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
        (const char *)(unsigned int)PVStatics);
      return (unsigned int)PVStatics;
    }
  }
  else
  {
    v11 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v11, -1, L"Value", -1, 0) == 2 )
    {
      v12 = (*(__int64 (__fastcall **)(SystemSettings::Personalization::ThemeAction *, struct IInspectable **))(*(_QWORD *)this + 224LL))(
              this,
              a3);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x74,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
          (const char *)(unsigned int)v12);
        return v13;
      }
    }
    else
    {
      v14 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v14, -1, L"IsDeleteEnabled", -1, 0) == 2 )
      {
        v15 = *((_BYTE *)this + 248);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (LOBYTE(v16) = v15,
              PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v16,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics < 0 )
        {
          v9 = 120LL;
          goto LABEL_7;
        }
      }
      else
      {
        v17 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v17, -1, L"IsShareEnabled", -1, 0) == 2 )
        {
          v18 = *((_BYTE *)this + 249);
          PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
          if ( PVStatics < 0
            || (LOBYTE(v19) = v18,
                PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                              SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                              v19,
                              a3),
                PVStatics < 0) )
          {
            *a3 = 0LL;
          }
          if ( PVStatics < 0 )
          {
            v9 = 124LL;
            goto LABEL_7;
          }
        }
        else
        {
          v20 = WindowsGetStringRawBuffer(a2, 0LL);
          if ( CompareStringOrdinal(v20, -1, L"SelectedItemIndex", -1, 0) == 2 )
          {
            v25 = -1;
            CurrentThemeId = SystemSettings::Personalization::ThemeHelper::GetCurrentThemeId(v21, &v26);
            PVStatics = CurrentThemeId;
            if ( CurrentThemeId )
            {
              if ( (int)(CurrentThemeId + 0x80000000) >= 0 && CurrentThemeId != -2147483638 )
              {
                v9 = 138LL;
                goto LABEL_7;
              }
            }
            else
            {
              PVStatics = (*(__int64 (__fastcall **)(SystemSettings::Personalization::ThemeAction *, _QWORD, int *))(*(_QWORD *)this + 232LL))(
                            this,
                            (unsigned int)v26,
                            &v25);
              if ( PVStatics < 0 )
              {
                v9 = 133LL;
                goto LABEL_7;
              }
            }
            v23 = v25;
            PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
            if ( PVStatics < 0
              || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 80LL))(
                                SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                v23,
                                a3),
                  PVStatics < 0) )
            {
              *a3 = 0LL;
            }
            if ( PVStatics < 0 )
            {
              v9 = 141LL;
              goto LABEL_7;
            }
          }
        }
      }
    }
  }
  return 0LL;
}
