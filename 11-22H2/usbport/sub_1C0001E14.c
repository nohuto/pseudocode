/*
 * XREFs of sub_1C0001E14 @ 0x1C0001E14
 * Callers:
 *     sub_1C0001C48 @ 0x1C0001C48 (sub_1C0001C48.c)
 *     sub_1C001F36C @ 0x1C001F36C (sub_1C001F36C.c)
 *     sub_1C00292B8 @ 0x1C00292B8 (sub_1C00292B8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0001E14(__int64 a1, __int64 a2, char a3)
{
  char *v3; // rsi
  int v5; // edi
  char v6; // al
  void *v7; // rdi
  __int64 i; // r8
  void *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx

  v3 = (char *)(a2 + 69);
  v5 = 5;
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 128LL) )
  {
    *v3 = 0;
    v6 = *v3;
    if ( (a3 & 1) != 0 )
      v6 = 1;
    *v3 = v6;
    if ( (a3 & 2) != 0 )
      *(_DWORD *)(a1 + 1328) |= 0x2000u;
    v7 = *(void **)(a2 + 56);
    if ( v7 )
      memset(v7, 0, *(unsigned int *)(*(_QWORD *)(a1 + 1096) + 92LL));
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a2 + 76); i = (unsigned int)(i + 1) )
    {
      v9 = *(void **)(a2 + 8 * i + 80);
      if ( v9 )
        memset(v9, 0, *(unsigned int *)(*(_QWORD *)(a1 + 1096) + 4 * i + 652));
    }
    v5 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 128LL))(*(_QWORD *)(a1 + 1088));
  }
  *(_DWORD *)(a1 + 1328) &= ~0x2000u;
  *v3 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 64LL);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = 0LL;
    *(_DWORD *)v11 = 1414754413;
    *(_QWORD *)(v11 + 8) = v5;
  }
  return (unsigned int)v5;
}
