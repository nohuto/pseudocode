/*
 * XREFs of ?SetValue@PowerMode@ContinuumSetting@SystemSettings@@UEAAJ_N@Z @ 0x1801A00E0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D18 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18008ECBC (-Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::PowerMode::SetValue(
        SystemSettings::ContinuumSetting::PowerMode *this,
        unsigned __int8 a2)
{
  int v2; // edi
  int v4; // eax
  signed int v5; // ebx
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  BOOL v10; // [rsp+30h] [rbp-19h] BYREF
  int v11; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v12[32]; // [rsp+40h] [rbp-9h] BYREF
  int *v13; // [rsp+60h] [rbp+17h]
  int v14; // [rsp+68h] [rbp+1Fh]
  int v15; // [rsp+6Ch] [rbp+23h]
  BOOL *v16; // [rsp+70h] [rbp+27h]
  int v17; // [rsp+78h] [rbp+2Fh]
  int v18; // [rsp+7Ch] [rbp+33h]

  v2 = a2;
  v10 = a2 != 0;
  v4 = _RegSetKeyValue(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\MiracastReceiver",
         L"EnabledOnACOnly",
         4u,
         (BYTE *)&v10,
         4u);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
  {
    v6 = SettingsHandlersLogging::Provider();
    v7 = (__int64)v6;
    if ( *(_DWORD *)v6 > 5u
      && (*((_QWORD *)v6 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v6 + 3) & 0x400000000000LL) == *((_QWORD *)v6 + 3) )
    {
      v8 = *((unsigned __int8 *)this + 240);
      v18 = 0;
      v15 = 0;
      v11 = v8;
      v16 = &v10;
      v13 = &v11;
      v10 = v2;
      v17 = 4;
      v14 = 4;
      tlgWriteTransfer_EventWriteTransfer(
        v7,
        (unsigned __int8 *)dword_1802F0D74,
        0LL,
        0LL,
        4u,
        (PEVENT_DATA_DESCRIPTOR)v12);
    }
    *((_BYTE *)this + 240) = v2;
  }
  return (unsigned int)v5;
}
