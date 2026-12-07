/*
 * XREFs of SdbpReadApphelpDisplayResources
 * Callers:
 *     SdbpApphelpExeInfo
 * Callees:
 *     SdbFindFirstTag
 *     SdbOpenApphelpResourceFile
 *     SdbpConvertResourcesToStrings
 *     SdbReadDWORDTag
 */

__int64 __fastcall SdbpReadApphelpDisplayResources(_RTL_RUN_ONCE *a1, unsigned int a2, unsigned int a3, _QWORD *a4)
{
  unsigned int v8; // esi
  unsigned int FirstTag; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  HMODULE hLibModule; // [rsp+20h] [rbp-28h] BYREF
  __int128 v15; // [rsp+28h] [rbp-20h]

  v15 = 0LL;
  v8 = 0;
  hLibModule = SdbOpenApphelpResourceFile();
  if ( hLibModule )
  {
    FirstTag = SdbFindFirstTag((__int64)a1, a3, 16420);
    if ( FirstTag )
    {
      LODWORD(v15) = SdbReadDWORDTag((__int64)a1, FirstTag, 0);
    }
    v10 = SdbFindFirstTag((__int64)a1, a3, 16421);
    if ( v10 )
    {
      DWORD1(v15) = SdbReadDWORDTag((__int64)a1, v10, 0);
    }
    v11 = SdbFindFirstTag((__int64)a1, a3, 16422);
    if ( v11 )
    {
      DWORD2(v15) = SdbReadDWORDTag((__int64)a1, v11, 0);
    }
    v12 = SdbFindFirstTag((__int64)a1, a3, 16425);
    if ( v12 )
    {
      HIDWORD(v15) = SdbReadDWORDTag((__int64)a1, v12, 0);
    }
    if ( (unsigned int)SdbpConvertResourcesToStrings(a1, a2, (__int64)&hLibModule, a4) )
    {
      v8 = 1;
    }
    if ( hLibModule )
    {
      FreeLibrary(hLibModule);
    }
  }
  return v8;
}
