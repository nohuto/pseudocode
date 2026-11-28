/*
 * XREFs of ?GetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18019CD70
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x18019D848 (-InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ContinuumSetting::DiscoveryMode::GetValue(
        const WCHAR **this,
        struct IInspectable **a2)
{
  int inited; // eax
  unsigned int v5; // r8d
  int v6; // ebx
  struct IInspectable *v7; // rcx
  LSTATUS v8; // eax
  signed int v9; // ecx
  int v10; // eax
  LSTATUS v11; // eax
  signed int v12; // ecx
  int v13; // eax
  unsigned int v14; // r8d
  unsigned int v15; // eax
  struct IInspectable *v16; // rcx
  struct IInspectable *v18; // [rsp+30h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-20h] BYREF
  HKEY phkResult; // [rsp+40h] [rbp-18h] BYREF
  struct IInspectable *v21; // [rsp+90h] [rbp+38h] BYREF
  int Data; // [rsp+98h] [rbp+40h] BYREF
  DWORD cbData; // [rsp+A0h] [rbp+48h] BYREF
  DWORD Type; // [rsp+A8h] [rbp+50h] BYREF

  *a2 = 0LL;
  inited = SystemSettings::ContinuumSetting::DiscoveryMode::InitPossibleValues((SystemSettings::ContinuumSetting::DiscoveryMode *)this);
  v6 = inited;
  if ( *((_BYTE *)this + 313) )
  {
    v21 = 0LL;
    v6 = SystemSettings::DataModel::PropValueHelper::CreateString(this[36], &v21, v5);
    if ( v6 < 0 )
    {
      v7 = v21;
    }
    else
    {
      v7 = 0LL;
      *a2 = v21;
    }
    if ( v7 )
    {
      v21 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v7->lpVtbl->Release)(v7);
    }
  }
  else if ( inited >= 0 )
  {
    Type = 4;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\MiracastReceiver", 0, 1u, &hKey)
      && !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", 0, 1u, &phkResult) )
    {
      LODWORD(v21) = 0;
      Data = 0;
      cbData = 4;
      v8 = RegQueryValueExW(hKey, L"NetworkQualificationEnabled", 0LL, &Type, (LPBYTE)&Data, &cbData);
      v9 = v8;
      if ( v8 > 0 )
        v9 = (unsigned __int16)v8 | 0x80070000;
      v10 = Data;
      if ( v9 < 0 )
        v10 = 1;
      Data = v10;
      RegCloseKey(hKey);
      cbData = 4;
      v11 = RegQueryValueExW(phkResult, L"AutoEnabled", 0LL, &Type, (LPBYTE)&v21, &cbData);
      v12 = v11;
      if ( v11 > 0 )
        v12 = (unsigned __int16)v11 | 0x80070000;
      v13 = (int)v21;
      if ( v12 < 0 )
        v13 = 0;
      LODWORD(v21) = v13;
      RegCloseKey(phkResult);
      if ( (_DWORD)v21 )
        v15 = Data == 0;
      else
        v15 = 2;
      *((_DWORD *)this + 79) = v15;
      v18 = 0LL;
      v6 = SystemSettings::DataModel::PropValueHelper::CreateString(this[3 * v15 + 30], &v18, v14);
      if ( v6 < 0 )
      {
        v16 = v18;
      }
      else
      {
        v16 = 0LL;
        *a2 = v18;
      }
      if ( v16 )
      {
        v18 = 0LL;
        ((void (__fastcall *)(struct IInspectable *))v16->lpVtbl->Release)(v16);
      }
    }
  }
  return (unsigned int)v6;
}
