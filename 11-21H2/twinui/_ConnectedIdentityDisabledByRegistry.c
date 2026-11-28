/*
 * XREFs of _ConnectedIdentityDisabledByRegistry @ 0x18003CF0C
 * Callers:
 *     ?SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z @ 0x18003CDE8 (-SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

char ConnectedIdentityDisabledByRegistry()
{
  LSTATUS ValueW; // eax
  signed int v1; // ecx
  char v2; // dl
  unsigned int v3; // eax
  bool v5; // zf
  unsigned int v6; // [rsp+50h] [rbp+8h] BYREF
  DWORD v7; // [rsp+58h] [rbp+10h] BYREF
  DWORD v8; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0;
  v8 = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Usercpl",
             L"DisableConnectedIdentity",
             0x10000012u,
             &v7,
             &v6,
             &v8);
  v1 = ValueW;
  v2 = 1;
  if ( !ValueW )
  {
    LOWORD(v1) = 13;
    if ( v7 == 4 )
    {
      if ( v6 > 1 )
        goto LABEL_4;
      v1 = 0;
      v3 = 0;
      v5 = v6 == 1;
    }
    else
    {
      if ( v8 != 4 || (unsigned __int16)(v6 - 48) > 1u )
        goto LABEL_4;
      v1 = 0;
      v3 = 0;
      v5 = (_WORD)v6 == 49;
    }
    LOBYTE(v3) = v5;
    goto LABEL_6;
  }
  if ( ValueW == 234 )
  {
    LOWORD(v1) = 13;
    goto LABEL_4;
  }
  if ( ValueW > 0 )
LABEL_4:
    v1 = (unsigned __int16)v1 | 0x80070000;
  v3 = v6;
LABEL_6:
  if ( v1 < 0 || !v3 )
    return 0;
  return v2;
}
