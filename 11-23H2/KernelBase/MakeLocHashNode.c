/*
 * XREFs of MakeLocHashNode @ 0x180040FAC
 * Callers:
 *     GetLocHashNode @ 0x18003BB90 (GetLocHashNode.c)
 *     NlsProcessInitialize @ 0x1800410B8 (NlsProcessInitialize.c)
 *     SetupSystemLocaleHashNode @ 0x18004B134 (SetupSystemLocaleHashNode.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x18000474C (GetLocaleNullStringFromArrayInPool.c)
 *     FindLocaleHashNode @ 0x18003BC18 (FindLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x180040184 (MakeNamedLocaleHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x180040950 (MakeLocHashNodeFromSystemLocale.c)
 *     CreateTransientLocales @ 0x180040D78 (CreateTransientLocales.c)
 *     GetWindowsLocaleData @ 0x180041044 (GetWindowsLocaleData.c)
 */

__int64 __fastcall MakeLocHashNode(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdi
  unsigned int *WindowsLocaleData; // rax
  __int64 v4; // r8
  unsigned int v5; // ebx
  unsigned __int16 *LocaleNullStringFromArrayInPool; // rax

  v1 = a1;
  if ( (a1 & 0xFFF00000) != 0 )
    return 0LL;
  v2 = 0LL;
  if ( BasepIsSecureProcess )
    return 0LL;
  WindowsLocaleData = (unsigned int *)GetWindowsLocaleData(a1);
  if ( WindowsLocaleData )
  {
    if ( (_WORD)v1 == 127 )
      return MakeLocHashNodeFromSystemLocale(WindowsLocaleData, v1, v4, 0LL);
    v5 = HIWORD(v1);
    if ( (v5 & 0xF) == 0 )
    {
      LocaleNullStringFromArrayInPool = (unsigned __int16 *)(qword_180378670 + 2LL * *WindowsLocaleData + 2);
      return MakeNamedLocaleHashNode(LocaleNullStringFromArrayInPool, 0);
    }
    LocaleNullStringFromArrayInPool = (unsigned __int16 *)GetLocaleNullStringFromArrayInPool(
                                                            qword_180378670,
                                                            WindowsLocaleData[54],
                                                            (v5 & 0xF) - 1);
    if ( LocaleNullStringFromArrayInPool && *LocaleNullStringFromArrayInPool )
      return MakeNamedLocaleHashNode(LocaleNullStringFromArrayInPool, 0);
    return 0LL;
  }
  if ( (unsigned int)CreateTransientLocales() )
    return FindLocaleHashNode(v1);
  return v2;
}
