/*
 * XREFs of ?SetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18019FB20
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D18 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18008ECBC (-Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ??$_Notify@V_lambda_5e7505f1dc719c32350de7e1f88812c1_@@@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_5e7505f1dc719c32350de7e1f88812c1_@@@Z @ 0x18019A160 (--$_Notify@V_lambda_5e7505f1dc719c32350de7e1f88812c1_@@@-$CSingletonHelper@W4ContinuumNotifyType.c)
 *     ?InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x18019D848 (-InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ContinuumSetting::DiscoveryMode::SetValue(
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
  int v11; // eax
  const struct _tlgProvider_t *v12; // r10
  unsigned int *v14; // [rsp+30h] [rbp-39h] BYREF
  int v15; // [rsp+38h] [rbp-31h] BYREF
  HSTRING string[2]; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v17[32]; // [rsp+50h] [rbp-19h] BYREF
  int *v18; // [rsp+70h] [rbp+7h]
  int v19; // [rsp+78h] [rbp+Fh]
  int v20; // [rsp+7Ch] [rbp+13h]
  unsigned int **v21; // [rsp+80h] [rbp+17h]
  int v22; // [rsp+88h] [rbp+1Fh]
  int v23; // [rsp+8Ch] [rbp+23h]

  inited = SystemSettings::ContinuumSetting::DiscoveryMode::InitPossibleValues(this, (__int64)a2, a3);
  if ( inited >= 0 )
  {
    string[0] = 0LL;
    v6 = *(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL);
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    inited = v6(a2, string);
    if ( inited >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= 3 )
        {
          inited = -2147467259;
          goto LABEL_25;
        }
        StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
        if ( CompareStringOrdinal((LPCWCH)this[3 * i + 30], -1, StringRawBuffer, -1, 0) == 2 )
          break;
      }
      if ( i )
      {
        LODWORD(v14) = i == 1;
        v10 = _RegSetKeyValue(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\PlayToReceiver",
                L"AutoEnabled",
                4u,
                (BYTE *)&v14,
                4u);
        inited = v10;
        if ( v10 > 0 )
          inited = (unsigned __int16)v10 | 0x80070000;
        if ( inited < 0 )
          goto LABEL_25;
        LODWORD(v14) = 0;
      }
      else
      {
        LODWORD(v14) = 1;
        v9 = _RegSetKeyValue(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\PlayToReceiver",
               L"AutoEnabled",
               4u,
               (BYTE *)&v14,
               4u);
        inited = v9;
        if ( v9 > 0 )
          inited = (unsigned __int16)v9 | 0x80070000;
        if ( inited < 0 )
          goto LABEL_25;
        LODWORD(v14) = 1;
      }
      v11 = _RegSetKeyValue(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\MiracastReceiver",
              L"NetworkQualificationEnabled",
              4u,
              (BYTE *)&v14,
              4u);
      inited = v11;
      if ( v11 > 0 )
        inited = (unsigned __int16)v11 | 0x80070000;
      if ( inited >= 0 )
      {
        v12 = SettingsHandlersLogging::Provider();
        if ( *(_DWORD *)v12 > 5u
          && (*((_QWORD *)v12 + 2) & 0x400000000000LL) != 0
          && (*((_QWORD *)v12 + 3) & 0x400000000000LL) == *((_QWORD *)v12 + 3) )
        {
          LODWORD(v14) = i;
          v15 = *((_DWORD *)this + 79);
          v21 = &v14;
          v22 = 4;
          v23 = 0;
          v18 = &v15;
          v19 = 4;
          v20 = 0;
          tlgWriteTransfer_EventWriteTransfer(
            (__int64)v12,
            (unsigned __int8 *)dword_1802F0E2B,
            0LL,
            0LL,
            4u,
            (PEVENT_DATA_DESCRIPTOR)v17);
        }
        *((_DWORD *)this + 79) = i;
        v15 = 0;
        v14 = (unsigned int *)&v15;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::_Notify<_lambda_5e7505f1dc719c32350de7e1f88812c1_>(
          (__int64)&SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton,
          &v14);
      }
    }
LABEL_25:
    WindowsDeleteString(string[0]);
  }
  return (unsigned int)inited;
}
