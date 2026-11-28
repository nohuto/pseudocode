/*
 * XREFs of ?GetImageTuple@TelemetryAssert@di@@CAHPEAU_IMAGE_DOS_HEADER@@PEADKPEAK2@Z @ 0x180134638
 * Callers:
 *     ?AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ @ 0x180134358 (-AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ.c)
 * Callees:
 *     GetModuleFileNameA @ 0x18005A3B0 (GetModuleFileNameA.c)
 *     memmove_0 @ 0x1800EBC13 (memmove_0.c)
 */

DWORD __fastcall di::TelemetryAssert::GetImageTuple(
        struct _IMAGE_DOS_HEADER *a1,
        char *a2,
        __int64 a3,
        unsigned int *a4,
        unsigned int *a5)
{
  unsigned int v6; // ecx
  unsigned int v7; // edx
  DWORD result; // eax
  DWORD v9; // ecx
  DWORD v10; // edx

  if ( *(WORD *)((char *)&_ImageBase.e_lfarlc + _ImageBase.e_lfanew) == 267
    || *(WORD *)((char *)&_ImageBase.e_lfarlc + _ImageBase.e_lfanew) == 523 )
  {
    v6 = *(_DWORD *)&byte_180000040[_ImageBase.e_lfanew + 16];
    v7 = *(_DWORD *)((char *)&_ImageBase.e_cparhdr + _ImageBase.e_lfanew);
  }
  else
  {
    v6 = 0;
    v7 = 0;
  }
  *a4 = v7;
  *a5 = v6;
  result = GetModuleFileNameA((HMODULE)&_ImageBase, a2, 0x104u);
  if ( result )
  {
    v9 = result - 1;
    v10 = result - 1;
    if ( result != 1 )
    {
      while ( a2[v10] != 92 )
      {
        if ( !--v10 )
          goto LABEL_11;
      }
      v9 = v10;
    }
LABEL_11:
    if ( v9 != 259 )
      memmove_0(a2, &a2[v9 + 1], 259 - v9);
    return 1;
  }
  return result;
}
