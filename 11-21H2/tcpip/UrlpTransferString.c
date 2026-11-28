/*
 * XREFs of UrlpTransferString @ 0x1C0247634
 * Callers:
 *     RtlCookUrl @ 0x1C0246488 (RtlCookUrl.c)
 * Callees:
 *     UrlpAcceptCharFast @ 0x1C016E86C (UrlpAcceptCharFast.c)
 *     UrlpAcceptChar @ 0x1C02468A8 (UrlpAcceptChar.c)
 *     UrlpFixupPostAcceptChar @ 0x1C024707C (UrlpFixupPostAcceptChar.c)
 *     UrlpInitializeContext @ 0x1C02470C0 (UrlpInitializeContext.c)
 */

__int64 __fastcall UrlpTransferString(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned __int16 *v5; // rbx
  unsigned __int16 *v6; // rdi
  __int64 result; // rax
  unsigned int v8; // ebx
  __int64 v9; // [rsp+20h] [rbp-50h]
  _OWORD v10[2]; // [rsp+30h] [rbp-40h] BYREF
  PVOID P[2]; // [rsp+50h] [rbp-20h]
  int v12; // [rsp+60h] [rbp-10h]
  char v13; // [rsp+64h] [rbp-Ch]

  v12 = 0;
  v13 = 0;
  v5 = (unsigned __int16 *)a1;
  memset(v10, 0, sizeof(v10));
  v6 = (unsigned __int16 *)(a1 + 2LL * a2);
  *(_OWORD *)P = 0LL;
  result = UrlpInitializeContext(a1, 2 * a2, 32, 0, v9, (__int64)v10);
  if ( (int)result >= 0 )
  {
    while ( v5 != v6 )
      UrlpAcceptChar(*v5++, (__int64)v10);
    UrlpFixupPostAcceptChar((__int64)v10);
    v8 = DWORD1(v10[0]);
    if ( (SDWORD1(v10[0]) & 0x80000000) == 0 )
    {
      *(_WORD *)a5 = 2 * v12;
      UrlpAcceptCharFast(0, (__int64)v10);
      *(PVOID *)(a5 + 8) = P[1];
      *(_WORD *)(a5 + 2) = 2 * HIWORD(v12);
      return 0LL;
    }
    else
    {
      if ( P[1] )
        ExFreePoolWithTag(P[1], 0);
      return v8;
    }
  }
  return result;
}
