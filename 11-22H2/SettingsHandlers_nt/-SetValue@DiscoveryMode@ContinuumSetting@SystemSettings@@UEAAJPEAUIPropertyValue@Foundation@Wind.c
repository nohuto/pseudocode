/*
 * XREFs of ?SetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801D7290
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001D48 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180001F24 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800567A8 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180090274 (-Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ??$_Notify@V_lambda_5e7505f1dc719c32350de7e1f88812c1_@@@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_5e7505f1dc719c32350de7e1f88812c1_@@@Z @ 0x1801D1BB8 (--$_Notify@V_lambda_5e7505f1dc719c32350de7e1f88812c1_@@@-$CSingletonHelper@W4ContinuumNotifyType.c)
 *     ?InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x1801D57A8 (-InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ContinuumSetting::DiscoveryMode::SetValue(
        SystemSettings::ContinuumSetting::DiscoveryMode *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  signed int inited; // ebx
  __int64 (__fastcall *v5)(struct Windows::Foundation::IPropertyValue *, HSTRING *); // rbx
  unsigned int i; // edi
  const WCHAR *StringRawBuffer; // rax
  int v8; // r9d
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r9
  int v13; // [rsp+30h] [rbp-20h] BYREF
  HSTRING string; // [rsp+38h] [rbp-18h] BYREF
  unsigned int *v15; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+80h] [rbp+30h] BYREF
  int v17; // [rsp+88h] [rbp+38h] BYREF

  inited = SystemSettings::ContinuumSetting::DiscoveryMode::InitPossibleValues(this);
  if ( inited >= 0 )
  {
    string = 0LL;
    v5 = *(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    inited = v5(a2, &string);
    if ( inited >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= 3 )
        {
          inited = -2147467259;
          goto LABEL_18;
        }
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * i + 30), -1, StringRawBuffer, -1, 0) == 2 )
          break;
      }
      if ( i )
      {
        inited = SHRegSetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", L"AutoEnabled", i == 1);
        if ( inited < 0 )
          goto LABEL_18;
        v8 = 0;
      }
      else
      {
        inited = SHRegSetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", L"AutoEnabled", 1);
        if ( inited < 0 )
          goto LABEL_18;
        v8 = 1;
      }
      inited = SHRegSetDWORD(
                 HKEY_LOCAL_MACHINE,
                 L"Software\\Microsoft\\MiracastReceiver",
                 L"NetworkQualificationEnabled",
                 v8);
      if ( inited >= 0 )
      {
        v10 = SettingsHandlersLogging::Provider(v9);
        if ( *(_DWORD *)v10 > 5u && tlgKeywordOn((__int64)v10, 0x400000000000LL) )
        {
          v16 = i;
          v17 = *((_DWORD *)this + 79);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v11,
            byte_180337167,
            0LL,
            v11,
            (__int64)&v17,
            (__int64)&v16);
        }
        *((_DWORD *)this + 79) = i;
        v13 = 0;
        v15 = (unsigned int *)&v13;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::_Notify<_lambda_5e7505f1dc719c32350de7e1f88812c1_>(
          (__int64)SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton,
          &v15);
      }
    }
LABEL_18:
    WindowsDeleteString(string);
  }
  return (unsigned int)inited;
}
