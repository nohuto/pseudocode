/*
 * XREFs of sub_1800D8950 @ 0x1800D8950
 * Callers:
 *     sub_1800BBF48 @ 0x1800BBF48 (sub_1800BBF48.c)
 * Callees:
 *     sub_1800D89BC @ 0x1800D89BC (sub_1800D89BC.c)
 */

char __fastcall sub_1800D8950(__int64 *a1)
{
  __int64 *v2; // r11
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r9
  __int64 v6; // r8
  unsigned int v7; // ecx

  sub_1800D89BC(a1, 19LL);
  v2 = (__int64 *)*a1;
  LODWORD(v3) = *(_DWORD *)(*a1 + 12);
  if ( (unsigned int)v3 < *(_DWORD *)(*a1 + 8) )
  {
    v4 = (unsigned int)v3;
    v3 = *v2;
    *(_BYTE *)(v4 + *v2) = 1;
  }
  ++*((_DWORD *)v2 + 3);
  v5 = 0LL;
  do
  {
    v6 = *a1;
    v7 = *(_DWORD *)(*a1 + 12);
    if ( v7 < *(_DWORD *)(*a1 + 8) )
    {
      LOBYTE(v3) = byte_1802CABA8[v5];
      *(_BYTE *)(v7 + *(_QWORD *)v6) = v3;
    }
    ++*(_DWORD *)(v6 + 12);
    v5 = (unsigned int)(v5 + 1);
  }
  while ( (_DWORD)v5 != 16 );
  return v3;
}
