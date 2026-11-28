/*
 * XREFs of ?GetValue@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18019CFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InitPossibleValues@PinMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x18019D8DC (-InitPossibleValues@PinMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ContinuumSetting::PinMode::GetValue(const WCHAR **this, struct IInspectable **a2)
{
  int inited; // esi
  unsigned int v5; // r8d
  int v6; // edi
  int v7; // eax
  const WCHAR *v8; // rcx
  struct IInspectable *v9; // rcx
  struct IInspectable *v11; // [rsp+40h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-8h] BYREF
  int pvData; // [rsp+80h] [rbp+30h] BYREF
  DWORD pcbData; // [rsp+88h] [rbp+38h] BYREF

  inited = SystemSettings::ContinuumSetting::PinMode::InitPossibleValues((SystemSettings::ContinuumSetting::PinMode *)this);
  if ( inited >= 0 )
  {
    v6 = 1;
    pvData = 1;
    if ( *((_BYTE *)this + 313) )
    {
      v7 = *((_DWORD *)this + 79) + 1;
      pvData = v7;
    }
    else
    {
      if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\MiracastReceiver", 0, 1u, &hKey)
        && !RegQueryValueExW(hKey, L"Primary Authorization Method", 0LL, 0LL, 0LL, 0LL) )
      {
        pcbData = 4;
        RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\MiracastReceiver",
          L"Primary Authorization Method",
          0x10u,
          0LL,
          &pvData,
          &pcbData);
      }
      v7 = pvData;
    }
    v11 = 0LL;
    if ( v7 == 2 )
    {
      v8 = this[33];
    }
    else if ( v7 == 3 )
    {
      v6 = 2;
      v8 = this[36];
    }
    else
    {
      v6 = 0;
      v8 = this[30];
    }
    inited = SystemSettings::DataModel::PropValueHelper::CreateString(v8, &v11, v5);
    if ( inited < 0 )
    {
      v9 = v11;
    }
    else
    {
      *((_DWORD *)this + 80) = v6;
      v9 = 0LL;
      *a2 = v11;
    }
    if ( v9 )
    {
      v11 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v9->lpVtbl->Release)(v9);
    }
  }
  return (unsigned int)inited;
}
