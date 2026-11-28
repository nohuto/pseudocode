/*
 * XREFs of MakeLocHashNode @ 0x180035D58
 * Callers:
 *     NlsProcessInitialize @ 0x180035C8C (NlsProcessInitialize.c)
 *     GetLocHashNode @ 0x1800541C0 (GetLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x18005C524 (SetupSystemLocaleHashNode.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x180006DD4 (GetLocaleNullStringFromArrayInPool.c)
 *     GetWindowsLocaleData @ 0x180035DF0 (GetWindowsLocaleData.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x1800360EC (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x18003925C (MakeNamedLocaleHashNode.c)
 *     FindLocaleHashNode @ 0x180054248 (FindLocaleHashNode.c)
 *     CreateTransientLocales @ 0x18007D76C (CreateTransientLocales.c)
 */

__int64 __fastcall MakeLocHashNode(unsigned int a1)
{
  __int64 v2; // rdi
  unsigned int *WindowsLocaleData; // rax
  __int64 v4; // r8
  unsigned int v6; // ebx
  const wchar_t *LocaleNullStringFromArrayInPool; // rax

  if ( (a1 & 0xFFF00000) != 0 )
    return 0LL;
  v2 = 0LL;
  if ( BasepIsSecureProcess )
    return 0LL;
  WindowsLocaleData = (unsigned int *)GetWindowsLocaleData();
  if ( WindowsLocaleData )
  {
    if ( (_WORD)a1 == 127 )
      return MakeLocHashNodeFromSystemLocale(WindowsLocaleData, a1, v4, 0LL);
    v6 = HIWORD(a1);
    if ( (v6 & 0xF) == 0 )
    {
      LocaleNullStringFromArrayInPool = (const wchar_t *)(qword_18033A5D0 + 2LL * *WindowsLocaleData + 2);
      return MakeNamedLocaleHashNode(LocaleNullStringFromArrayInPool);
    }
    LocaleNullStringFromArrayInPool = (const wchar_t *)GetLocaleNullStringFromArrayInPool(
                                                         qword_18033A5D0,
                                                         WindowsLocaleData[54],
                                                         (v6 & 0xF) - 1);
    if ( LocaleNullStringFromArrayInPool && *LocaleNullStringFromArrayInPool )
      return MakeNamedLocaleHashNode(LocaleNullStringFromArrayInPool);
    return 0LL;
  }
  if ( (unsigned int)CreateTransientLocales() )
    return FindLocaleHashNode(a1);
  return v2;
}
