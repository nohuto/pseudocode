/*
 * XREFs of EfsRead @ 0x1C003E4A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0037AA0 (_guard_dispatch_icall_nop.c)
 *     EfsUpdateIV @ 0x1C003E53C (EfsUpdateIV.c)
 *     EfsGenerateIV @ 0x1C006CF04 (EfsGenerateIV.c)
 */

__int64 __fastcall EfsRead(__int64 a1, _QWORD *a2, int a3, _QWORD *a4)
{
  __int64 v4; // rsi
  __int64 v6; // rbx
  __int64 result; // rax
  __int64 v9; // rbx
  __int64 v10; // rbp
  _BYTE v11[24]; // [rsp+30h] [rbp-18h] BYREF

  v4 = *a4;
  v6 = *a2;
  result = EfsGenerateIV(*a4, *a2, v11);
  if ( a3 )
  {
    v9 = v6 - a1;
    v10 = ((unsigned int)(a3 - 1) >> 9) + 1;
    do
    {
      (*(void (__fastcall **)(LARGE_INTEGER *, __int64, _BYTE *, __int64, int))(v4 + 8))(&Timeout, a1, v11, v4, 512);
      a1 += 512LL;
      result = EfsUpdateIV(v4, v9 + a1, v11);
      --v10;
    }
    while ( v10 );
  }
  return result;
}
