/*
 * XREFs of sub_180163BFC @ 0x180163BFC
 * Callers:
 *     sub_180164178 @ 0x180164178 (sub_180164178.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180163BFC(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 v7; // r8
  _WORD *v8; // rax
  __int64 v9; // r9
  char *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  signed __int64 v13; // r8
  __int16 v14; // r9
  char *v15; // rax
  unsigned int v16; // esi
  PVOID v17; // rbp
  PVOID v18; // rbx
  PVOID P; // [rsp+60h] [rbp+8h] BYREF
  __int64 v20; // [rsp+78h] [rbp+20h] BYREF

  if ( (unsigned __int64)(*(_QWORD *)(a1 + 16) + 2LL) > 0x7FFF )
    return 206LL;
  v7 = 0x8000LL;
  v8 = *(_WORD **)(a1 + 8);
  do
  {
    if ( !*v8 )
      break;
    ++v8;
    --v7;
  }
  while ( v7 );
  v9 = (0x8000 - v7) & -(__int64)(v7 != 0);
  if ( v7 )
  {
    v10 = (char *)(*(_QWORD *)(a1 + 8) + 2 * v9);
    v11 = 0x8000 - v9;
    if ( 0x8000 != v9 )
    {
      v12 = 2147483646LL;
      v13 = (char *)L"\\*" - v10;
      do
      {
        if ( !v12 )
          break;
        v14 = *(_WORD *)&v10[v13];
        if ( !v14 )
          break;
        *(_WORD *)v10 = v14;
        --v12;
        v10 += 2;
        --v11;
      }
      while ( v11 );
    }
    v15 = v10 - 2;
    if ( v11 )
      v15 = v10;
    *(_WORD *)v15 = 0;
  }
  *(_QWORD *)(a1 + 16) += 2LL;
  v20 = -1LL;
  v16 = 14;
  P = 0LL;
  sub_18000EB5C(592LL, &P);
  v17 = P;
  v18 = P;
  if ( P )
    v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *, PVOID))(a1 + 56))(
            *(_QWORD *)(a1 + 48),
            *(_QWORD *)(a1 + 8),
            &v20,
            P);
  *(_QWORD *)(a1 + 16) -= 2LL;
  *(_WORD *)(*(_QWORD *)(a1 + 8) + 2LL * *(_QWORD *)(a1 + 16)) = 0;
  if ( !v16 )
  {
    v18 = 0LL;
    *a2 = v20;
    *a3 = v17;
  }
  AppXFreeMemory_0(v18);
  return v16;
}
