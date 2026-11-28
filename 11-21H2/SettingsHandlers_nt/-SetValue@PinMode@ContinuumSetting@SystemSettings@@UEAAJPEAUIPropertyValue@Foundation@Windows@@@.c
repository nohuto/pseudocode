/*
 * XREFs of ?SetValue@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18019FDE0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D18 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18008ECBC (-Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?InitPossibleValues@PinMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x18019D8DC (-InitPossibleValues@PinMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ContinuumSetting::PinMode::SetValue(
        unsigned __int16 **this,
        struct Windows::Foundation::IPropertyValue *a2,
        unsigned __int16 **a3)
{
  int inited; // ebx
  __int64 (__fastcall *v6)(struct Windows::Foundation::IPropertyValue *, HSTRING *); // rbx
  unsigned int i; // edi
  const WCHAR *StringRawBuffer; // rax
  int v9; // eax
  int v10; // eax
  bool v11; // sf
  int v12; // eax
  LSTATUS v13; // eax
  const struct _tlgProvider_t *v14; // r10
  int v16; // [rsp+30h] [rbp-39h] BYREF
  HSTRING string; // [rsp+38h] [rbp-31h] BYREF
  int v18; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v19[32]; // [rsp+50h] [rbp-19h] BYREF
  int *v20; // [rsp+70h] [rbp+7h]
  int v21; // [rsp+78h] [rbp+Fh]
  int v22; // [rsp+7Ch] [rbp+13h]
  int *v23; // [rsp+80h] [rbp+17h]
  int v24; // [rsp+88h] [rbp+1Fh]
  int v25; // [rsp+8Ch] [rbp+23h]

  inited = SystemSettings::ContinuumSetting::PinMode::InitPossibleValues(this, (__int64)a2, a3);
  if ( inited >= 0 && *((_BYTE *)this + 312) )
  {
    string = 0LL;
    v6 = *(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    inited = v6(a2, &string);
    if ( inited >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= 3 )
        {
          inited = -2147467259;
          goto LABEL_30;
        }
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal((LPCWCH)this[3 * i + 30], -1, StringRawBuffer, -1, 0) == 2 )
          break;
      }
      if ( i )
      {
        if ( i == 1 )
          v16 = 2;
        else
          v16 = 3;
        v12 = _RegSetKeyValue(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\MiracastReceiver",
                L"Primary Authorization Method",
                4u,
                (BYTE *)&v16,
                4u);
        inited = v12;
        if ( v12 > 0 )
          inited = (unsigned __int16)v12 | 0x80070000;
        if ( inited < 0 )
          goto LABEL_30;
        v13 = RegDeleteKeyValueW(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\MiracastReceiver",
                L"Secondary Authorization Method");
        v11 = v13 < 0;
        inited = v13;
      }
      else
      {
        v16 = 1;
        v9 = _RegSetKeyValue(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\MiracastReceiver",
               L"Primary Authorization Method",
               4u,
               (BYTE *)&v16,
               4u);
        inited = v9;
        if ( v9 > 0 )
          inited = (unsigned __int16)v9 | 0x80070000;
        if ( inited < 0 )
          goto LABEL_30;
        v16 = 2;
        v10 = _RegSetKeyValue(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\MiracastReceiver",
                L"Secondary Authorization Method",
                4u,
                (BYTE *)&v16,
                4u);
        inited = v10;
        if ( v10 > 0 )
          inited = (unsigned __int16)v10 | 0x80070000;
        v11 = inited < 0;
      }
      if ( !v11 )
      {
        inited = RegDeleteKeyValueW(
                   HKEY_LOCAL_MACHINE,
                   L"Software\\Microsoft\\MiracastReceiver",
                   L"Tertiary Authorization Method");
        if ( inited >= 0 )
        {
          v14 = SettingsHandlersLogging::Provider();
          if ( *(_DWORD *)v14 > 5u
            && (*((_QWORD *)v14 + 2) & 0x400000000000LL) != 0
            && (*((_QWORD *)v14 + 3) & 0x400000000000LL) == *((_QWORD *)v14 + 3) )
          {
            v16 = i;
            v18 = *((_DWORD *)this + 80);
            v23 = &v16;
            v24 = 4;
            v25 = 0;
            v20 = &v18;
            v21 = 4;
            v22 = 0;
            tlgWriteTransfer_EventWriteTransfer(
              (__int64)v14,
              (unsigned __int8 *)dword_1802F0DF0,
              0LL,
              0LL,
              4u,
              (PEVENT_DATA_DESCRIPTOR)v19);
          }
          *((_DWORD *)this + 80) = i;
        }
      }
    }
LABEL_30:
    WindowsDeleteString(string);
  }
  return (unsigned int)inited;
}
