/*
 * XREFs of ??$FormatArchitecture@GPEBG@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z @ 0x1800A5984
 * Callers:
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800A55E4 (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 * Callees:
 *     <none>
 */

char __fastcall ReservedForLocalUse::FormatArchitecture<unsigned short,unsigned short const *>(
        unsigned int a1,
        unsigned int a2,
        unsigned int *a3,
        _WORD *a4)
{
  unsigned int v4; // r10d
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  const wchar_t *v7; // rax
  unsigned int v8; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx

  v4 = a2;
  if ( a1 > 0xFFFF )
    return 0;
  if ( !a1 )
  {
    v7 = L"x86";
    goto LABEL_6;
  }
  v5 = a1 - 5;
  if ( v5 )
  {
    v6 = v5 - 4;
    if ( !v6 )
    {
      v7 = L"x64";
      goto LABEL_6;
    }
    v10 = v6 - 2;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( !v11 )
      {
        v7 = L"arm64";
        goto LABEL_6;
      }
      v12 = v11 - 2;
      if ( v12 )
      {
        if ( v12 == 65521 )
        {
          v7 = L"unknown";
          goto LABEL_6;
        }
        return 0;
      }
      v7 = L"x86a64";
    }
    else
    {
      v7 = L"neutral";
    }
  }
  else
  {
    v7 = L"arm";
  }
LABEL_6:
  if ( a2 >= 7 )
    v4 = 7;
  v8 = 0;
  while ( *v7 )
  {
    if ( v8 >= v4 )
      return 0;
    *a4++ = *v7++;
    ++v8;
  }
  *a3 = v8;
  return 1;
}
