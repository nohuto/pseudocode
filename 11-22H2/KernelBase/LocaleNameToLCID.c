/*
 * XREFs of LocaleNameToLCID @ 0x18006FF50
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     NlsIsUserDefaultLocale @ 0x18003B380 (NlsIsUserDefaultLocale.c)
 */

LCID __stdcall LocaleNameToLCID(LPCWSTR lpName, DWORD dwFlags)
{
  unsigned int *NamedLocaleHashNode; // rax
  __int64 v4; // r8
  __int64 v5; // rdx

  if ( (dwFlags & 0xF7FFFFFF) != 0 || (NamedLocaleHashNode = (unsigned int *)GetNamedLocaleHashNode(lpName, 0)) == 0LL )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  else
  {
    if ( (dwFlags & 0x8000000) == 0 )
      NamedLocaleHashNode = (unsigned int *)*((_QWORD *)NamedLocaleHashNode + 13);
    v5 = *NamedLocaleHashNode;
    if ( (((_DWORD)v5 - 3072) & 0xFFFFFBFF) != 0 )
      return *NamedLocaleHashNode;
    else
      return NlsIsUserDefaultLocale(NamedLocaleHashNode, v5, v4) ? 3072 : 4096;
  }
}
