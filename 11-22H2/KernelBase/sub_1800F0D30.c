/*
 * XREFs of sub_1800F0D30 @ 0x1800F0D30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FB9E4 @ 0x1800FB9E4 (sub_1800FB9E4.c)
 */

bool __fastcall sub_1800F0D30(unsigned int *a1)
{
  __int64 v1; // rdx
  bool v3; // zf
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  v1 = *a1;
  v6 = 0LL;
  v5 = 0LL;
  v3 = (unsigned int)sub_1800FB9E4(&v5, v1, 0LL, 0LL) == 0;
  if ( (_DWORD)v5 != 1 )
  {
    if ( (_DWORD)v5 == 2 )
      return 1;
    if ( !(_DWORD)v5 || v3 )
      return *((_BYTE *)a1 + 4) != 0;
  }
  return 0;
}
