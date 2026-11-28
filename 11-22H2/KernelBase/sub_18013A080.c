/*
 * XREFs of sub_18013A080 @ 0x18013A080
 * Callers:
 *     sub_180073CA8 @ 0x180073CA8 (sub_180073CA8.c)
 *     sub_18007403C @ 0x18007403C (sub_18007403C.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

void __fastcall sub_18013A080(__int64 a1, int a2)
{
  __int16 *v2; // r8
  char v3; // al
  rsize_t v4; // r9
  rsize_t v5; // rdx
  __int16 v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = (__int16 *)(a1 + 4);
  if ( *(_DWORD *)(a1 + 4) != a2 )
  {
    v3 = *(_BYTE *)(a1 + 2);
    *(_DWORD *)v2 = a2;
    if ( v3 == 1 )
    {
      v4 = 2LL;
      v6 = a2;
      v5 = 2LL;
      v2 = &v6;
    }
    else
    {
      if ( v3 != 2 )
        return;
      v5 = 4LL;
      v4 = 4LL;
    }
    memcpy_s(*(void *const *)(a1 + 16), v5, v2, v4);
  }
}
