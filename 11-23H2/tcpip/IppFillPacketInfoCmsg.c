/*
 * XREFs of IppFillPacketInfoCmsg @ 0x1C018DF9C
 * Callers:
 *     IppInternalQueryAncillaryData @ 0x1C0063A70 (IppInternalQueryAncillaryData.c)
 * Callees:
 *     INET_UNCANONICALIZE_SCOPE_ID @ 0x1C005A770 (INET_UNCANONICALIZE_SCOPE_ID.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 */

__int64 __fastcall IppFillPacketInfoCmsg(
        __int64 a1,
        IN6_ADDR *a2,
        int a3,
        struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 a4,
        char a5,
        _QWORD *a6,
        unsigned int *a7)
{
  _QWORD *v9; // rsi
  unsigned int *v10; // rbp
  size_t v11; // rdx
  __int64 v12; // r10
  int v13; // r9d
  __int64 v14; // r14
  unsigned int v15; // r9d
  unsigned int v16; // edi
  __int64 v18; // rbx
  int v19; // ecx
  bool v20; // zf
  SCOPE_ID v22; // [rsp+68h] [rbp+20h] BYREF

  v22.0 = a4;
  v9 = a6;
  v10 = a7;
  v11 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  v12 = *a6;
  v13 = v11 + 4;
  if ( !a5 )
    v13 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  v14 = v12 + 16;
  v15 = v13 + 4;
  v16 = (v15 + 23) & 0xFFFFFFF8;
  if ( *a7 < v16 )
    return 3221225507LL;
  v18 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  *(_DWORD *)(v12 + 8) = *(_DWORD *)(a1 + 24);
  v19 = a5 != 0 ? 0x20 : 0;
  *(_QWORD *)v12 = v15 + 16LL;
  *(_DWORD *)(v12 + 12) = v19 + 19;
  memmove((void *)(v12 + 16), a2, v11);
  v20 = a5 == 0;
  *(_DWORD *)(v14 + v18) = a3;
  if ( !v20 )
  {
    INET_UNCANONICALIZE_SCOPE_ID(*(_WORD *)(a1 + 28), a2, &v22);
    *(SCOPE_ID *)(v14 + v18 + 4) = v22;
  }
  *v10 -= v16;
  *v9 += v16;
  return 0LL;
}
