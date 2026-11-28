/*
 * XREFs of ?SetValue@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18019F910
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D18 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18008ECBC (-Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?InitPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x18019D7B4 (-InitPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ContinuumSetting::ConsentMode::SetValue(
        unsigned __int16 **this,
        struct Windows::Foundation::IPropertyValue *a2,
        unsigned __int16 **a3)
{
  signed int inited; // ebx
  __int64 (__fastcall *v6)(struct Windows::Foundation::IPropertyValue *, HSTRING *); // rbx
  unsigned int v7; // edi
  unsigned int v8; // r14d
  int v9; // esi
  const WCHAR *StringRawBuffer; // rax
  int v11; // eax
  const struct _tlgProvider_t *v12; // r10
  unsigned int v14; // [rsp+30h] [rbp-39h] BYREF
  HSTRING string; // [rsp+38h] [rbp-31h] BYREF
  int v16; // [rsp+40h] [rbp-29h] BYREF
  char v17[32]; // [rsp+50h] [rbp-19h] BYREF
  int *v18; // [rsp+70h] [rbp+7h]
  int v19; // [rsp+78h] [rbp+Fh]
  int v20; // [rsp+7Ch] [rbp+13h]
  unsigned int *v21; // [rsp+80h] [rbp+17h]
  int v22; // [rsp+88h] [rbp+1Fh]
  int v23; // [rsp+8Ch] [rbp+23h]

  inited = SystemSettings::ContinuumSetting::ConsentMode::InitPossibleValues(this, (__int64)a2, a3);
  if ( inited >= 0 )
  {
    string = 0LL;
    v6 = *(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    inited = v6(a2, &string);
    if ( inited >= 0 )
    {
      v7 = 2;
      v8 = 0;
      v9 = 1;
      while ( v8 < 2 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal((LPCWCH)this[3 * v8 + 30], -1, StringRawBuffer, -1, 0) == 2 )
        {
          v7 = v8;
          break;
        }
        ++v8;
      }
      inited = v7 >= 2 ? 0x80004005 : 0;
      if ( !v7 || (v9 = 2, v7 == 1) )
      {
        v14 = v9;
        v11 = _RegSetKeyValue(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\MiracastReceiver",
                L"ConsentToast",
                4u,
                (BYTE *)&v14,
                4u);
        inited = v11;
        if ( v11 > 0 )
          inited = (unsigned __int16)v11 | 0x80070000;
      }
      if ( inited >= 0 )
      {
        v12 = SettingsHandlersLogging::Provider();
        if ( *(_DWORD *)v12 > 5u
          && (*((_QWORD *)v12 + 2) & 0x400000000000LL) != 0
          && (*((_QWORD *)v12 + 3) & 0x400000000000LL) == *((_QWORD *)v12 + 3) )
        {
          v14 = v7;
          v16 = *((_DWORD *)this + 73);
          v21 = &v14;
          v22 = 4;
          v23 = 0;
          v18 = &v16;
          v19 = 4;
          v20 = 0;
          tlgWriteTransfer_EventWriteTransfer(
            (__int64)v12,
            (unsigned __int8 *)dword_1802F0DB1,
            0LL,
            0LL,
            4u,
            (PEVENT_DATA_DESCRIPTOR)v17);
        }
        *((_DWORD *)this + 73) = v7;
      }
    }
    WindowsDeleteString(string);
  }
  return (unsigned int)inited;
}
