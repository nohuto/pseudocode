/*
 * XREFs of LCIDToLocaleName @ 0x180053F40
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 *     GetNamedLocaleHashNode @ 0x180051CF0 (GetNamedLocaleHashNode.c)
 *     StringCchCopyNW @ 0x180054158 (StringCchCopyNW.c)
 *     GetLocHashNode @ 0x1800541C0 (GetLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x18005C524 (SetupSystemLocaleHashNode.c)
 *     IsTransientLcid @ 0x18007FBA4 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

int __stdcall LCIDToLocaleName(LCID Locale, LPWSTR lpName, int cchName, DWORD dwFlags)
{
  size_t v4; // rbx
  HANDLE NamedLocaleHashNode; // rax
  const wchar_t *v9; // r8
  _WORD *v10; // rcx
  __int64 v11; // rcx
  int v12; // r11d
  DWORD v15; // ecx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-F8h] BYREF
  char v17; // [rsp+30h] [rbp-E8h] BYREF

  v4 = cchName;
  if ( (dwFlags & 0xF7FFFFFF) != 0 || cchName < 0 || !lpName && cchName )
    goto LABEL_52;
  if ( Locale < 0x401 || Locale >= 0x800 )
  {
    if ( Locale == 127 )
    {
      NamedLocaleHashNode = (HANDLE)gpInvLocHashN;
      goto LABEL_10;
    }
    if ( Locale > 0xC00 )
    {
      if ( Locale == 4096 )
      {
        NamedLocaleHashNode = (HANDLE)gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_11;
      }
      else if ( Locale != 5120 )
      {
        goto LABEL_7;
      }
      LocaleName.Buffer = (PWCH)&v17;
      LocaleName.MaximumLength = 170;
      if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
      {
        NamedLocaleHashNode = GetNamedLocaleHashNode((__int16 *)LocaleName.Buffer, 0);
        if ( NamedLocaleHashNode )
          goto LABEL_11;
      }
    }
    else
    {
      if ( Locale == 3072 || !Locale || Locale == 1024 )
      {
        NamedLocaleHashNode = GetCurrentNlsCache()[2];
        goto LABEL_10;
      }
      if ( Locale == 2048 )
      {
        NamedLocaleHashNode = (HANDLE)gpSysLocHashN;
        if ( gpSysLocHashN )
          goto LABEL_11;
        SetupSystemLocaleHashNode(0LL);
        NamedLocaleHashNode = (HANDLE)gpSysLocHashN;
        goto LABEL_10;
      }
    }
  }
LABEL_7:
  NamedLocaleHashNode = (HANDLE)gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    NamedLocaleHashNode = (HANDLE)gpSysLocHashN;
  }
  if ( Locale == *(_DWORD *)NamedLocaleHashNode )
  {
LABEL_10:
    if ( NamedLocaleHashNode )
      goto LABEL_11;
  }
  NamedLocaleHashNode = (HANDLE)GetLocHashNode(Locale, dwFlags & 0x8000000);
  if ( !NamedLocaleHashNode )
  {
    if ( !(unsigned int)IsTransientLcid(Locale) )
      goto LABEL_52;
    NamedLocaleHashNode = GetCurrentNlsCache()[2];
    if ( !NamedLocaleHashNode )
      goto LABEL_52;
  }
LABEL_11:
  v9 = (const wchar_t *)*((_QWORD *)NamedLocaleHashNode + 4);
  if ( !v9 )
  {
LABEL_52:
    v15 = 87;
    goto LABEL_53;
  }
  v10 = (_WORD *)*((_QWORD *)NamedLocaleHashNode + 4);
  if ( *v9 )
  {
    do
    {
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      ++v10;
    }
    while ( *v10 );
  }
  v11 = v10 - v9;
  v12 = v11 + 1;
  if ( !(_DWORD)v4 || StringCchCopyNW(lpName, v4, v9, (int)v11) >= 0 )
    return v12;
  v15 = 122;
LABEL_53:
  SetLastError_0(v15);
  return 0;
}
