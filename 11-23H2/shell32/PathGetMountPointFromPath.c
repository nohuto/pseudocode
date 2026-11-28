/*
 * XREFs of PathGetMountPointFromPath @ 0x1802D3B64
 * Callers:
 *     GetVolumeFlags @ 0x180328770 (GetVolumeFlags.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall PathGetMountPointFromPath(unsigned __int16 *a1, char *a2)
{
  unsigned int v3; // ebp
  unsigned __int64 v5; // rax
  LPWSTR NextComponentW; // rsi
  const WCHAR *v7; // rcx
  WCHAR v8; // bx
  BOOL VolumeInformationW; // eax
  LPWSTR v10; // rax
  WCHAR *v11; // r14

  v3 = 0;
  if ( PathIsUNCW(a1) || (int)StringCchCopyW(a2, 261LL, (char *)a1) < 0 )
    goto LABEL_13;
  v3 = 1;
  v5 = -1LL;
  do
    ++v5;
  while ( a1[v5] );
  if ( v5 <= 3 )
    return v3;
  if ( PathCchAddBackslash((PWSTR)a2, 0x105uLL) < 0 )
  {
    v3 = 0;
LABEL_13:
    *(_WORD *)a2 = 0;
    return v3;
  }
  NextComponentW = PathFindNextComponentW((LPCWSTR)a2);
  v7 = NextComponentW;
  while ( 1 )
  {
    v10 = PathFindNextComponentW(v7);
    v11 = v10;
    if ( !v10 )
      break;
    v8 = *v10;
    *v10 = 0;
    VolumeInformationW = GetVolumeInformationW((LPCWSTR)a2, 0LL, 0, 0LL, 0LL, 0LL, 0LL, 0);
    *v11 = v8;
    v7 = v11;
    if ( VolumeInformationW )
      NextComponentW = v11;
  }
  *NextComponentW = 0;
  return v3;
}
