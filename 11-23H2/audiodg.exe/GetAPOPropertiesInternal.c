/*
 * XREFs of ?GetAPOPropertiesInternal@@YAJPEAUHKEY__@@AEBU_GUID@@PEAUAPO_REG_PROPERTIES@@@Z
 * Callers:
 *     ?CreateAPOProcessNode@CAPOProcessNode@@SAJPEAU_GUID@@PEAUIPropertyStore@@W4AUDIO_DIRECTION@@HW4APO_TYPE@@U2@PEAPEAV1@@Z
 * Callees:
 *     ?GetApoRegKeyPath@@YAJPEAGIPEBG@Z
 *     ?InnerGetAPOProperties@@YAJPEAUHKEY__@@AEBU_GUID@@PEAUAPO_REG_PROPERTIES@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetAPOPropertiesInternal(HKEY hKey, const struct _GUID *a2, struct APO_REG_PROPERTIES *a3)
{
  __int64 v6; // rdx
  HRESULT ApoRegKeyPath; // ebx
  HKEY hKeya; // [rsp+30h] [rbp-128h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-118h] BYREF
  WCHAR SubKey[80]; // [rsp+90h] [rbp-C8h] BYREF

  if ( StringFromGUID2(a2, sz, 39) <= 0 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    ApoRegKeyPath = GetApoRegKeyPath(SubKey, v6, sz);
    if ( ApoRegKeyPath >= 0 )
    {
      if ( RegOpenKeyExW(hKey, SubKey, 0, 0x20019u, &hKeya) )
      {
        return (unsigned int)-2005139398;
      }
      else
      {
        ApoRegKeyPath = InnerGetAPOProperties(hKeya, a2, a3);
        RegCloseKey(hKeya);
      }
    }
  }
  return (unsigned int)ApoRegKeyPath;
}
