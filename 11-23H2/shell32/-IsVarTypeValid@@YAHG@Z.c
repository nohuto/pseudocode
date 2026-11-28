/*
 * XREFs of ?IsVarTypeValid@@YAHG@Z @ 0x1803EDC3C
 * Callers:
 *     ?SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803EE5A4 (-SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??ACRGTypeSizes@@QEAAGH@Z @ 0x180253EC4 (--ACRGTypeSizes@@QEAAGH@Z.c)
 */

__int64 __fastcall IsVarTypeValid(__int64 a1)
{
  int v1; // r10d
  wchar_t v2; // r11
  unsigned int v3; // edx

  v2 = CRGTypeSizes::operator[](a1, a1 & 0xFFF);
  v3 = 0;
  if ( (v1 & 0xFFFFF000) != 0 )
  {
    if ( (v2 & 0x20) == 0
      && (v1 & 0x8000u) == 0
      && ((v1 & 0x6000) == 0 || (v1 & 0x1000) == 0)
      && (((v2 & 0x1000) == 0) & _bittest16((const __int16 *)&v1, 0xCu)) == 0
      && ((v1 & 0x5000) == 0 || (v1 & 0x2000) == 0)
      && (((v2 & 0x2000) == 0) & _bittest16((const __int16 *)&v1, 0xDu)) == 0
      && ((v1 & 0x3000) == 0 || (v1 & 0x4000) == 0)
      && (((v2 & 0x4000) == 0) & _bittest16((const __int16 *)&v1, 0xEu)) == 0 )
    {
      return 1;
    }
  }
  else if ( (v2 & 0x20) == 0 && (v2 & 0x8000) != 0 )
  {
    return 1;
  }
  return v3;
}
