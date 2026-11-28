/*
 * XREFs of WfpAleFindAndAcquireTcb @ 0x1C01542A0
 * Callers:
 *     <none>
 * Callees:
 *     IppInspectReferenceLocalAddress @ 0x1C00028D4 (IppInspectReferenceLocalAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C0136C74 (TcpInspectFindAndReferenceTcb.c)
 */

__int64 __fastcall WfpAleFindAndAcquireTcb(
        unsigned __int16 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        _QWORD *a7)
{
  __int64 v10; // rbx
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  int v12; // [rsp+38h] [rbp-20h]
  int v13; // [rsp+3Ch] [rbp-1Ch]
  __int64 v14; // [rsp+40h] [rbp-18h]

  v11 = 0LL;
  v13 = 0;
  v14 = a2;
  v12 = a3;
  IppInspectReferenceLocalAddress(a1 != 2 ? 0x29 : 0, 1LL, &v11);
  if ( !v11 )
    return 0LL;
  v10 = TcpInspectFindAndReferenceTcb(a1, v11, a4, a5, a6);
  IppDereferenceLocalAddress(v11);
  if ( v10 )
    *a7 = *(_QWORD *)(v10 + 808);
  return v10;
}
