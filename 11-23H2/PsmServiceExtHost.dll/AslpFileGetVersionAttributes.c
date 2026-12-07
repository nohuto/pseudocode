/*
 * XREFs of AslpFileGetVersionAttributes
 * Callers:
 *     AslFileAllocAndGetAttributes
 * Callees:
 *     AslLogCallPrintf
 *     AslpFileGetVersionBlock
 *     AslpFileMakeBinVersionAttributes
 *     AslpFileMakeStringVersionAttributes
 */

__int64 __fastcall AslpFileGetVersionAttributes(__int64 a1, __int64 a2)
{
  int VersionBlock; // eax
  _DWORD *v4; // rdx
  __int64 v5; // rcx
  unsigned __int16 *v6; // r11
  int StringVersionAttributes; // eax
  unsigned int v8; // ebx
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF
  _DWORD *v11; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0LL;
  v11 = 0LL;
  VersionBlock = AslpFileGetVersionBlock(&v10, &v11, a2);
  if ( VersionBlock >= 0 )
  {
    v4 = v11;
  }
  else
  {
    if ( (unsigned int)(VersionBlock + 1073741687) > 2 )
    {
      AslLogCallPrintf(
        3LL,
        (__int64)"AslpFileGetVersionAttributes",
        1291LL,
        (__int64)"AslpFileGetVersionBlock failed [%x]",
        VersionBlock);
    }
    v4 = 0LL;
  }
  AslpFileMakeBinVersionAttributes(a1, v4);
  StringVersionAttributes = AslpFileMakeStringVersionAttributes(v5, v6);
  v8 = StringVersionAttributes;
  if ( StringVersionAttributes >= 0 )
  {
    return 0;
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetVersionAttributes",
      1314LL,
      (__int64)"AslpFileMakeStringVersionAttributes failed [%x]",
      StringVersionAttributes);
  }
  return v8;
}
