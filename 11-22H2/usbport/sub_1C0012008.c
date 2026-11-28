/*
 * XREFs of sub_1C0012008 @ 0x1C0012008
 * Callers:
 *     sub_1C0011D00 @ 0x1C0011D00 (sub_1C0011D00.c)
 *     sub_1C001EF98 @ 0x1C001EF98 (sub_1C001EF98.c)
 * Callees:
 *     sub_1C0012550 @ 0x1C0012550 (sub_1C0012550.c)
 */

__int64 __fastcall sub_1C0012008(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rbp
  ULONG_PTR *v5; // rdi
  int v6; // r8d
  __int64 v7; // r9
  ULONG_PTR v8; // rax
  __int64 v9; // rdx
  ULONG_PTR **v10; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  v5 = (ULONG_PTR *)(a2 + 328);
  if ( *(_QWORD *)(a2 + 328) && *(_QWORD *)(a2 + 336) )
  {
    return (unsigned int)-1073741823;
  }
  else
  {
    v6 = sub_1C0012550(a1, a2, (int)a2 + 576, a2, 1953714245);
    if ( v6 >= 0 )
    {
      v7 = *(_QWORD *)(a1 + 64);
      v8 = v2 + 4568;
      if ( *(_QWORD *)(v7 + 40) )
      {
        v9 = *(_QWORD *)(v7 + 40)
           + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
        *(_QWORD *)(v9 + 24) = 0LL;
        *(_DWORD *)v9 = 727807091;
        *(_QWORD *)(v9 + 8) = a2;
        *(_QWORD *)(v9 + 16) = v2 + 4568;
      }
      v10 = *(ULONG_PTR ***)(v2 + 4576);
      if ( *v10 != (ULONG_PTR *)v8 )
        __fastfail(3u);
      *v5 = v8;
      v5[1] = (ULONG_PTR)v10;
      *v10 = v5;
      *(_QWORD *)(v2 + 4576) = v5;
    }
  }
  return (unsigned int)v6;
}
