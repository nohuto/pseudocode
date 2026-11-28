/*
 * XREFs of ?_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@PEAGK@Z @ 0x18007D3A4
 * Callers:
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007DE84 (-_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_GetVoiceDescription(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        struct ISpObjectToken *a2,
        WCHAR *a3,
        LONG a4)
{
  struct ISpObjectTokenVtbl *lpVtbl; // rax
  wchar_t *v6; // rax
  wchar_t *v7; // rbx
  size_t v8; // r8
  __int64 v9; // rcx
  size_t v10; // r8
  wchar_t *Str; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h]
  __int64 v13; // [rsp+50h] [rbp-10h]
  HKEY hKey; // [rsp+80h] [rbp+20h] BYREF
  LONG cbData; // [rsp+98h] [rbp+38h] BYREF

  cbData = a4;
  hKey = (HKEY)this;
  *a3 = 0;
  Str = 0LL;
  lpVtbl = a2->lpVtbl;
  v12 = -1LL;
  v13 = -1LL;
  if ( ((int (__fastcall *)(struct ISpObjectToken *, wchar_t **))lpVtbl->GetId)(a2, &Str) < 0 )
    goto LABEL_24;
  v6 = wcschr(Str, 0x5Cu);
  v7 = v6;
  if ( !v6 )
    goto LABEL_24;
  *v6 = 0;
  hKey = 0LL;
  v8 = v12;
  if ( v12 == -1 )
  {
    if ( Str )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( Str[v8] );
      v12 = v8;
    }
    else
    {
      v8 = 0LL;
      v12 = 0LL;
    }
  }
  if ( !wcsncmp(Str, L"HKEY_LOCAL_MACHINE", v8) )
  {
    v9 = -2147483646LL;
    goto LABEL_19;
  }
  v10 = v12;
  if ( v12 == -1 )
  {
    if ( Str )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( Str[v10] );
      v12 = v10;
    }
    else
    {
      v10 = 0LL;
      v12 = 0LL;
    }
  }
  if ( !wcsncmp(Str, L"HKEY_CURRENT_USER", v10) )
  {
    v9 = -2147483647LL;
LABEL_19:
    if ( !RegOpenKeyExW((HKEY)v9, (LPCWSTR)v7 + 1, 0, 1u, &hKey) )
    {
      if ( RegLoadMUIStringW(hKey, 0LL, a3, 0x208u, 0LL, 1u, 0LL) )
      {
        cbData = 520;
        if ( RegQueryValueW(hKey, 0LL, a3, &cbData) )
          *a3 = 0;
      }
      RegCloseKey(hKey);
    }
  }
LABEL_24:
  if ( Str )
    CoTaskMemFree(Str);
}
