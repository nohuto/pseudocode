/*
 * XREFs of ?GetProperty@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801CB560
 * Callers:
 *     ?GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801CA790 (-GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAA.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180002724 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180037B60 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ @ 0x1801AE834 (-Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?CreateInstance@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@SAJPEBGHPEAPEAV123@@Z @ 0x1801B0728 (-CreateInstance@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettin.c)
 *     ?Get@DynamicDatabaseProperty@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAUIInspectable@@@Z @ 0x1801CE2C4 (-Get@DynamicDatabaseProperty@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAUIInspecta.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetProperty(
        SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  unsigned int v7; // r8d
  int String; // ebx
  __int64 v9; // rdx
  const WCHAR *v11; // rax
  unsigned int v12; // r8d
  const WCHAR *v13; // rcx
  const WCHAR *v14; // rax
  unsigned int v15; // r8d
  const WCHAR *v16; // rcx
  const WCHAR *v17; // rax
  PCWSTR v18; // rbx
  const struct _tlgProvider_t *v19; // r8
  __int64 v20; // r9
  int v21; // ebx
  const unsigned __int16 *v22; // rax
  const WCHAR *v23; // rax
  int v24; // ebx
  const WCHAR *v25; // rax
  int v26; // eax
  struct SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *v27; // rcx
  int v28; // eax
  struct SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *v29; // rcx
  struct SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *v30; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  struct SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *v32; // [rsp+70h] [rbp+40h] BYREF
  __int64 v33; // [rsp+78h] [rbp+48h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Icon", -1, 0) == 2 )
  {
    LODWORD(v32) = 0;
    LOWORD(v32) = *((_WORD *)this + 144) - 3770;
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)&v32, a3, v7);
    if ( String < 0 )
    {
      v9 = 151LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
  }
  else
  {
    v11 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v11, -1, L"ToolName", -1, 0) == 2 )
    {
      if ( *((_QWORD *)this + 30) )
      {
        v13 = (const WCHAR *)((char *)this + 224);
        if ( *((_QWORD *)this + 31) >= 8uLL )
          v13 = *(const WCHAR **)v13;
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v13, a3, v12);
        if ( String < 0 )
        {
          v9 = 163LL;
          goto LABEL_4;
        }
      }
      else
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(L" ", a3, v12);
        if ( String < 0 )
        {
          v9 = 159LL;
          goto LABEL_4;
        }
      }
    }
    else
    {
      v14 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v14, -1, L"CommandsSummary", -1, 0) == 2 )
      {
        v16 = (const WCHAR *)((char *)this + 256);
        if ( *((_QWORD *)this + 35) >= 8uLL )
          v16 = *(const WCHAR **)v16;
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v16, a3, v15);
        if ( String < 0 )
        {
          v9 = 168LL;
          goto LABEL_4;
        }
      }
      else
      {
        v17 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v17, -1, L"DynamicSettingsDatabaseValue", -1, 0) == 2 )
        {
          v18 = WindowsGetStringRawBuffer(*((HSTRING *)this + 27), 0LL);
          v19 = InputDial::InputDialTelemetry::Provider();
          if ( *(_DWORD *)v19 > 5u
            && (*((_QWORD *)v19 + 2) & 0x200000000000LL) != 0
            && (*((_QWORD *)v19 + 3) & 0x200000000000LL) == *((_QWORD *)v19 + 3) )
          {
            LODWORD(v32) = *((_DWORD *)this + 72);
            v33 = (__int64)v18;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
              (__int64)v19,
              (unsigned __int8 *)dword_1802F1401,
              (__int64)v19,
              v20,
              (const WCHAR **)&v33,
              (__int64)&v32);
          }
          v21 = *((_DWORD *)this + 72);
          v22 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 27), 0LL);
          String = SystemSettings::RadialControllerSettings::DynamicDatabaseProperty::Get(
                     (struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase **)this
                   + 37,
                     v22,
                     v21,
                     a3);
          if ( String < 0 )
          {
            v9 = 173LL;
            goto LABEL_4;
          }
        }
        else
        {
          v23 = WindowsGetStringRawBuffer(a2, 0LL);
          if ( CompareStringOrdinal(v23, -1, L"RemoveAction", -1, 0) == 2 )
          {
            v32 = 0LL;
            v24 = *((_DWORD *)this + 72);
            v25 = WindowsGetStringRawBuffer(*((HSTRING *)this + 27), 0LL);
            v26 = SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::CreateInstance(
                    v25,
                    v24,
                    &v32);
            String = v26;
            if ( v26 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xB2,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapp"
                         "toolcollectionentry.cpp",
                (const char *)(unsigned int)v26);
              v27 = v32;
              if ( v32 )
              {
                v32 = 0LL;
                (*(void (__fastcall **)(struct SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *))(*(_QWORD *)v27 + 16LL))(v27);
              }
              return (unsigned int)String;
            }
            v28 = (**(__int64 (__fastcall ***)(struct SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *, GUID *, struct IInspectable **))v32)(
                    v32,
                    &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                    a3);
            String = v28;
            if ( v28 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xB3,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapp"
                         "toolcollectionentry.cpp",
                (const char *)(unsigned int)v28);
              v29 = v32;
              if ( v32 )
              {
                v32 = 0LL;
                (*(void (__fastcall **)(struct SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *))(*(_QWORD *)v29 + 16LL))(v29);
              }
              return (unsigned int)String;
            }
            v30 = v32;
            if ( v32 )
            {
              v32 = 0LL;
              (*(void (__fastcall **)(struct SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *))(*(_QWORD *)v30 + 16LL))(v30);
            }
          }
          else
          {
            String = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                       (__int64)this,
                       a2,
                       a3);
            if ( String < 0 )
            {
              v9 = 183LL;
              goto LABEL_4;
            }
          }
        }
      }
    }
  }
  return 0LL;
}
