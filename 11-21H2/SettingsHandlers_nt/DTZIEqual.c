/*
 * XREFs of DTZIEqual @ 0x1801F2208
 * Callers:
 *     GetCurrentTimeZoneId @ 0x1801F23E4 (GetCurrentTimeZoneId.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall DTZIEqual(__int64 a1, __int64 a2)
{
  unsigned __int16 *v2; // rax
  int v3; // r10d
  int v4; // r9d
  unsigned __int16 *v5; // rax
  int v6; // r10d
  int v7; // r8d
  unsigned __int16 *v8; // rcx
  __int64 v9; // r8
  int v10; // edx
  int v11; // eax

  if ( *(_DWORD *)a1 != *(_DWORD *)a2
    || *(_DWORD *)(a1 + 84) != *(_DWORD *)(a2 + 84)
    || *(_DWORD *)(a1 + 168) != *(_DWORD *)(a2 + 168)
    || *(_BYTE *)(a1 + 428) != *(_BYTE *)(a2 + 428)
    || *(_QWORD *)(a1 + 68) != *(_QWORD *)(a2 + 68)
    || *(_QWORD *)(a1 + 76) != *(_QWORD *)(a2 + 76)
    || *(_QWORD *)(a1 + 152) != *(_QWORD *)(a2 + 152)
    || *(_QWORD *)(a1 + 160) != *(_QWORD *)(a2 + 160) )
  {
    return 0LL;
  }
  v2 = (unsigned __int16 *)(a1 + 4);
  do
  {
    v3 = *(unsigned __int16 *)((char *)v2 + a2 - a1);
    v4 = *v2 - v3;
    if ( v4 )
      break;
    ++v2;
  }
  while ( v3 );
  if ( v4 )
    return 0LL;
  v5 = (unsigned __int16 *)(a1 + 88);
  do
  {
    v6 = *(unsigned __int16 *)((char *)v5 + a2 - a1);
    v7 = *v5 - v6;
    if ( v7 )
      break;
    ++v5;
  }
  while ( v6 );
  if ( v7 )
    return 0LL;
  v8 = (unsigned __int16 *)(a1 + 172);
  v9 = a2 + 172 - (_QWORD)v8;
  do
  {
    v10 = *(unsigned __int16 *)((char *)v8 + v9);
    v11 = *v8 - v10;
    if ( v11 )
      break;
    ++v8;
  }
  while ( v10 );
  return !v11;
}
