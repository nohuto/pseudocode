/*
 * XREFs of ??0ScaleFactorInfo@@QEAA@PEBG@Z
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_5e2948d17347e19206ae2c4a46c770c7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 *     ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z
 */

// Hidden C++ exception states: #wind=3
ScaleFactorInfo *__fastcall ScaleFactorInfo::ScaleFactorInfo(ScaleFactorInfo *this, const unsigned __int16 *a2)
{
  DWORD cbData; // [rsp+40h] [rbp+8h] BYREF
  const unsigned __int16 *Type; // [rsp+48h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  Type = a2;
  *(_DWORD *)this = 0;
  *((_QWORD *)this + 44) = 0LL;
  *((_BYTE *)this + 360) = 0;
  hKey = 0LL;
  if ( (int)OpenSystemDataRegistryPathForCurrentUser((const unsigned __int16 *)this, &hKey) >= 0 )
  {
    LODWORD(Type) = 0;
    cbData = 320;
    if ( !RegQueryValueExW(hKey, L"ScaleFactors", 0LL, (LPDWORD)&Type, (LPBYTE)this + 32, &cbData)
      && (_DWORD)Type == 3
      && (cbData & 0x1F) == 0 )
    {
      *(_DWORD *)this = cbData >> 5;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return this;
}
