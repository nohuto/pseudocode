/*
 * XREFs of sub_1C003FA0C @ 0x1C003FA0C
 * Callers:
 *     sub_1C0019C20 @ 0x1C0019C20 (sub_1C0019C20.c)
 *     sub_1C0027CF4 @ 0x1C0027CF4 (sub_1C0027CF4.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C003FA0C(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rsi
  __int64 v5; // r8
  _DWORD *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  char v10; // [rsp+20h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v2, *(_DWORD *)v2, 0x4F444648u);
  sub_1C00117B0(a2, *(_DWORD *)a2, 0x426E6D43u);
  v5 = *(_QWORD *)(a1 + 64);
  v6 = (_DWORD *)(a2 + 24);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v7 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v7 = 1111705192;
    *(_QWORD *)(v7 + 8) = a2;
    *(_QWORD *)(v7 + 16) = (unsigned int)*v6;
    *(_QWORD *)(v7 + 24) = *(_QWORD *)(a2 + 48);
  }
  *(_DWORD *)(v2 + 5372) -= *v6;
  if ( *(_DWORD *)(v2 + 2304) )
  {
    MmFreeContiguousMemory(*(PVOID *)(a2 + 32));
  }
  else
  {
    v8 = (unsigned int)*v6;
    v10 = 1;
    if ( *(_DWORD *)(v2 + 2120) )
      v9 = *(_QWORD *)(v2 + 2144);
    else
      v9 = *(_QWORD *)(v2 + 2128);
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, char))(*(_QWORD *)(v9 + 8) + 24LL))(
      v9,
      v8,
      *(_QWORD *)(a2 + 40),
      *(_QWORD *)(a2 + 32),
      v10);
  }
  ExFreePoolWithTag((PVOID)a2, 0x70627375u);
}
