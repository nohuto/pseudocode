/*
 * XREFs of bEnableFontDriver
 * Callers:
 *     UmfdSessionInitialize
 * Callees:
 *     ?FntCacheHDEV@@YAXPEAVPDEV@@K@Z
 */

__int64 __fastcall bEnableFontDriver(__int64 a1, unsigned int a2)
{
  __int64 Internal; // rax
  __int64 v4; // rcx
  struct PDEV *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 result; // rax
  __int64 v9; // [rsp+50h] [rbp-28h]
  __int64 v10; // [rsp+58h] [rbp-20h]
  __int64 v11; // [rsp+60h] [rbp-18h]
  struct PDEV *v12; // [rsp+90h] [rbp+18h] BYREF

  Internal = ldevLoadInternal(a1, 6LL);
  if ( !Internal )
  {
    return 0LL;
  }
  LODWORD(v11) = 0;
  LODWORD(v10) = 0;
  LODWORD(v9) = 0;
  PDEVOBJ::PDEVOBJ((__int64)&v12, Internal, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, v9, v10, v11);
  v5 = v12;
  if ( !v12 )
  {
    return 0LL;
  }
  if ( a2 == 5 )
  {
    v6 = *(_QWORD *)(SGDGetSessionState(v4) + 32);
    *(_QWORD *)(v6 + 23448) = v5;
    v7 = *(_QWORD *)(SGDGetSessionState(v6) + 32);
    *(_DWORD *)(v7 + 23648) = 2;
    *(_DWORD *)(v7 + 23652) = 1;
    v5 = v12;
  }
  FntCacheHDEV(v5, a2);
  result = 1LL;
  *((_DWORD *)v12 + 10) |= 0x2000u;
  return result;
}
