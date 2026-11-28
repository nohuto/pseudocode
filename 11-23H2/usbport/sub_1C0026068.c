/*
 * XREFs of sub_1C0026068 @ 0x1C0026068
 * Callers:
 *     sub_1C00292B8 @ 0x1C00292B8 (sub_1C00292B8.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0026068(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  int v4; // eax
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h]

  v6 = 0LL;
  v7 = 0;
  v2 = *(_QWORD *)(a1 + 1096);
  if ( *(_DWORD *)(v2 + 32) < 0x136u || !*(_QWORD *)(v2 + 976) )
    return 3221225474LL;
  v3 = *(_QWORD *)(a1 + 1088);
  LOWORD(v6) = 12;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v2 + 976))(v3, &v6);
  if ( v4 )
  {
    *(_DWORD *)(a1 + 2308) = 0;
    result = 3221225473LL;
    *(_BYTE *)(a1 + 5777) = 0;
  }
  else
  {
    if ( (unsigned __int16)v6 >= 8u && WORD1(v6) )
    {
      LOBYTE(v4) = HIDWORD(v6) != 0;
      *(_DWORD *)(a1 + 2308) = v4;
    }
    if ( (unsigned __int16)v6 < 0xCu || WORD1(v6) < 2u )
      *(_BYTE *)(a1 + 5777) = 0;
    else
      *(_BYTE *)(a1 + 5777) = v7;
    return 0LL;
  }
  return result;
}
