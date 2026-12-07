/*
 * XREFs of ?_EnsureCanonicalName@CFolderTypeDescription@@AEAAJXZ
 * Callers:
 *     ?v_LoadResource@CCanonicalNameResourceGuard@CFolderTypeDescription@@MEAAJXZ
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFolderTypeDescription::_EnsureCanonicalName(CFolderTypeDescription *this)
{
  WCHAR *v2; // rdi
  int v3; // ebx
  LSTATUS v4; // eax
  HKEY v5; // rcx
  HKEY hKey; // [rsp+38h] [rbp-19h] BYREF
  IPropertyBag *propBag; // [rsp+40h] [rbp-11h] BYREF
  _BYTE v9[80]; // [rsp+48h] [rbp-9h] BYREF

  v2 = (WCHAR *)((char *)this + 96);
  if ( *((_WORD *)this + 48) )
  {
    return 0;
  }
  else
  {
    hKey = 0LL;
    memset_0(v9, 0, 0x4EuLL);
    SHStringFromGUIDW((__int64)this + 32, (__int64)v9, 39LL);
    v4 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes",
           0,
           0x20019u,
           &hKey);
    v3 = v4;
    if ( v4 > 0 )
    {
      v3 = (unsigned __int16)v4 | 0x80070000;
    }
    if ( v3 >= 0 )
    {
      propBag = 0LL;
      v3 = SHCreatePropertyBagOnRegKey(
             (__int64)hKey,
             (__int64)v9,
             0LL,
             (__int64)&GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             (__int64)&propBag);
      if ( v3 >= 0 )
      {
        PSPropertyBag_ReadStr(propBag, L"CanonicalName", v2, 260);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&propBag);
    }
    v5 = hKey;
    hKey = 0LL;
    if ( v5 )
    {
      RegCloseKey(v5);
    }
  }
  return (unsigned int)v3;
}
