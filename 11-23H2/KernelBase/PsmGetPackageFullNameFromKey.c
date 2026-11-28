/*
 * XREFs of PsmGetPackageFullNameFromKey @ 0x180062AE0
 * Callers:
 *     PsmGetAumidFromKey @ 0x180062950 (PsmGetAumidFromKey.c)
 *     PsmEqualApplication @ 0x1801497C0 (PsmEqualApplication.c)
 *     PsmEqualPackage @ 0x1801498B0 (PsmEqualPackage.c)
 * Callees:
 *     RtlStringCbCopyNW @ 0x180062B74 (RtlStringCbCopyNW.c)
 */

__int64 __fastcall PsmGetPackageFullNameFromKey(const wchar_t *a1, __int64 a2, unsigned int *a3)
{
  wchar_t *v6; // rax
  unsigned int v7; // ebx
  unsigned int v8; // r11d

  v6 = wcschr(a1, 0x2Bu);
  v7 = 0;
  if ( !v6 )
    return 3221227786LL;
  v8 = (_DWORD)v6 - (_DWORD)a1 + 2;
  if ( (unsigned int)((_DWORD)v6 - (_DWORD)a1 - 2) > 0xFC )
    return 3221227786LL;
  if ( v8 > *a3 )
    v7 = -1073741789;
  else
    RtlStringCbCopyNW(a2, *a3, a1, v8 - 2LL);
  *a3 = v8;
  return v7;
}
