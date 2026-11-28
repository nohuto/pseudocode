/*
 * XREFs of ?GetValue@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18019CBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?InitPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x18019D7B4 (-InitPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ContinuumSetting::ConsentMode::GetValue(
        const WCHAR **this,
        struct IInspectable **a2)
{
  int inited; // edi
  unsigned int v5; // r8d
  const WCHAR *v6; // rcx
  struct IInspectable *v7; // rcx
  DWORD Type; // [rsp+30h] [rbp-20h] BYREF
  struct IInspectable *v10; // [rsp+38h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-10h] BYREF
  int Data; // [rsp+78h] [rbp+28h] BYREF
  int v13; // [rsp+80h] [rbp+30h] BYREF
  DWORD cbData; // [rsp+88h] [rbp+38h] BYREF

  *a2 = 0LL;
  inited = SystemSettings::ContinuumSetting::ConsentMode::InitPossibleValues((SystemSettings::ContinuumSetting::ConsentMode *)this);
  if ( inited >= 0 && !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\MiracastReceiver", 0, 1u, &hKey) )
  {
    if ( RegQueryValueExW(hKey, L"ConsentToast", 0LL, 0LL, 0LL, 0LL) )
    {
      v13 = 2;
      _RegSetKeyValue(
        HKEY_LOCAL_MACHINE,
        L"Software\\Microsoft\\MiracastReceiver",
        L"ConsentToast",
        4u,
        (BYTE *)&v13,
        4u);
    }
    Type = 4;
    Data = 0;
    cbData = 4;
    RegQueryValueExW(hKey, L"ConsentToast", 0LL, &Type, (LPBYTE)&Data, &cbData);
    RegCloseKey(hKey);
    v10 = 0LL;
    if ( Data == 1 )
      v6 = this[30];
    else
      v6 = this[33];
    inited = SystemSettings::DataModel::PropValueHelper::CreateString(v6, &v10, v5);
    *((_DWORD *)this + 73) = Data;
    if ( inited < 0 )
    {
      v7 = v10;
    }
    else
    {
      v7 = 0LL;
      *a2 = v10;
    }
    if ( v7 )
    {
      v10 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v7->lpVtbl->Release)(v7);
    }
  }
  return (unsigned int)inited;
}
