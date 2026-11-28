/*
 * XREFs of ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z @ 0x18020EA40
 * Callers:
 *     ?GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x180205408 (-GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001BFE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall GetFilePathNoMRTProtocol(char *a1, char *a2)
{
  char *v4; // rax
  __int64 v5; // r8
  signed int v6; // ebx
  int v7; // edx

  if ( a1 )
  {
    v4 = a1;
    v5 = 260LL;
    do
    {
      if ( !*(_WORD *)v4 )
        break;
      v4 += 2;
      --v5;
    }
    while ( v5 );
    v6 = v5 == 0 ? 0x80070057 : 0;
    if ( v5 )
    {
      v7 = 11;
      if ( (int)(v5 != 0 ? 260 - v5 : 0) < 11 )
        v7 = v5 != 0 ? 260 - v5 : 0;
      if ( CompareStringOrdinal((LPCWCH)a1, v7, L"ms-appx:///", 11, 1) == 2 )
      {
        v6 = StringCchCopyW(a2, 260LL, a1 + 22);
        if ( v6 >= 0 )
          FixSlashesAndColonW(a2);
      }
      else
      {
        return (unsigned int)StringCchCopyW(a2, 260LL, a1);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
