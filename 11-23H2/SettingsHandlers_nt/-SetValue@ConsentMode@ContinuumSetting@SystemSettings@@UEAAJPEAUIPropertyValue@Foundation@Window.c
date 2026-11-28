/*
 * XREFs of ?SetValue@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801D70F0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001D48 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180001F24 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800567A8 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180090274 (-Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?InitPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x1801D5724 (-InitPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ContinuumSetting::ConsentMode::SetValue(
        SystemSettings::ContinuumSetting::ConsentMode *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  signed int inited; // ebx
  __int64 (__fastcall *v5)(struct Windows::Foundation::IPropertyValue *, HSTRING *); // rbx
  int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // edi
  unsigned int v9; // ebx
  int v10; // esi
  const WCHAR *StringRawBuffer; // rax
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // r9
  HSTRING string[5]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v16; // [rsp+70h] [rbp+18h] BYREF
  int v17; // [rsp+78h] [rbp+20h] BYREF

  inited = SystemSettings::ContinuumSetting::ConsentMode::InitPossibleValues(this);
  if ( inited >= 0 )
  {
    string[0] = 0LL;
    v5 = *(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL);
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    v6 = v5(a2, string);
    inited = v6;
    if ( v6 >= 0 )
    {
      v8 = 2;
      v9 = 0;
      v10 = 1;
      if ( v6 >= 0LL )
      {
        while ( v9 < 2 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
          if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * v9 + 30), -1, StringRawBuffer, -1, 0) == 2 )
          {
            v8 = v9;
            break;
          }
          ++v9;
        }
      }
      inited = v8 >= 2 ? 0x80004005 : 0;
      if ( !v8 || (v10 = 2, v8 == 1) )
        inited = SHRegSetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\MiracastReceiver", L"ConsentToast", v10);
      if ( inited >= 0 )
      {
        v12 = SettingsHandlersLogging::Provider(v7);
        if ( *(_DWORD *)v12 > 5u && tlgKeywordOn((__int64)v12, 0x400000000000LL) )
        {
          v16 = v8;
          v17 = *((_DWORD *)this + 73);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v13,
            byte_1803370ED,
            0LL,
            v13,
            (__int64)&v17,
            (__int64)&v16);
        }
        *((_DWORD *)this + 73) = v8;
      }
    }
    WindowsDeleteString(string[0]);
  }
  return (unsigned int)inited;
}
