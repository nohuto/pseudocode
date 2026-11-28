/*
 * XREFs of ??$FormatArchitecture@GPEBG@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z @ 0x180159420
 * Callers:
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800F604A (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 * Callees:
 *     <none>
 */

char __fastcall ReservedForLocalUse::FormatArchitecture<unsigned short,unsigned short const *>(
        unsigned int a1,
        unsigned int a2,
        unsigned int *a3,
        _WORD *a4)
{
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  const wchar_t *v10; // rax
  unsigned int v11; // edx
  __int16 v12; // cx

  if ( a1 > 0xFFFF )
    return 0;
  if ( !a1 )
  {
    v10 = L"x86";
    goto LABEL_16;
  }
  v5 = a1 - 5;
  if ( !v5 )
  {
    v10 = L"arm";
    goto LABEL_16;
  }
  v6 = v5 - 4;
  if ( !v6 )
  {
    v10 = L"x64";
    goto LABEL_16;
  }
  v7 = v6 - 2;
  if ( !v7 )
  {
    v10 = L"neutral";
    goto LABEL_16;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v10 = L"arm64";
    goto LABEL_16;
  }
  v9 = v8 - 2;
  if ( !v9 )
  {
    v10 = L"x86a64";
    goto LABEL_16;
  }
  if ( v9 != 65521 )
    return 0;
  v10 = L"unknown";
LABEL_16:
  v11 = 0;
  if ( a2 >= 7 )
    a2 = 7;
  while ( *v10 )
  {
    if ( v11 >= a2 )
      return 0;
    v12 = *v10++;
    *a4++ = v12;
    ++v11;
  }
  *a3 = v11;
  return 1;
}
