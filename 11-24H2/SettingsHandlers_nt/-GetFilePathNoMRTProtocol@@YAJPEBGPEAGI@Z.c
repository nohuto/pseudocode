/*
 * XREFs of ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z @ 0x180289254
 * Callers:
 *     ?GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x180286AB8 (-GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800595CC (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180068A28 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall GetFilePathNoMRTProtocol(unsigned __int16 *a1, unsigned __int16 *a2)
{
  int v4; // ebx
  int v5; // edx
  unsigned __int64 cchCount1; // [rsp+58h] [rbp+20h] BYREF

  cchCount1 = 0LL;
  v4 = StringCchLengthW(a1, 260LL, &cchCount1);
  if ( v4 >= 0 )
  {
    v5 = 11;
    if ( (int)cchCount1 < 11 )
      v5 = cchCount1;
    if ( CompareStringOrdinal((LPCWCH)a1, v5, L"ms-appx:///", 11, 1) == 2 )
    {
      v4 = StringCchCopyW(a2, 0x104uLL, (size_t *)(a1 + 11));
      if ( v4 >= 0 )
        FixSlashesAndColonW(a2);
    }
    else
    {
      return (unsigned int)StringCchCopyW(a2, 0x104uLL, (size_t *)a1);
    }
  }
  return (unsigned int)v4;
}
