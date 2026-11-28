/*
 * XREFs of RtlStringCchCatW @ 0x1C0036594
 * Callers:
 *     FsLibInitializeIoPerf @ 0x1C02A6DE8 (FsLibInitializeIoPerf.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCchCatW(NTSTRSAFE_PWSTR pszDest, size_t cchDest, NTSTRSAFE_PCWSTR pszSrc)
{
  __int64 v3; // r9
  _WORD *v4; // rax
  __int64 v6; // r8
  NTSTATUS result; // eax
  char *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  signed __int64 v11; // r10
  __int16 v12; // r8
  char *v13; // rax

  v3 = 200LL;
  v4 = FsLibIoPerfLatencyLevelsStr;
  do
  {
    if ( !*v4 )
      break;
    ++v4;
    --v3;
  }
  while ( v3 );
  v6 = (200 - v3) & -(__int64)(v3 != 0);
  result = v3 == 0 ? 0xC000000D : 0;
  if ( v3 )
  {
    v8 = (char *)&FsLibIoPerfLatencyLevelsStr[v6];
    v9 = 200 - v6;
    if ( 200 != v6 )
    {
      v10 = 2147483646LL;
      v11 = (char *)pszSrc - v8;
      do
      {
        if ( !v10 )
          break;
        v12 = *(_WORD *)&v8[v11];
        if ( !v12 )
          break;
        *(_WORD *)v8 = v12;
        --v10;
        v8 += 2;
        --v9;
      }
      while ( v9 );
    }
    v13 = v8 - 2;
    if ( v9 )
      v13 = v8;
    *(_WORD *)v13 = 0;
    return v9 == 0 ? 0x80000005 : 0;
  }
  return result;
}
