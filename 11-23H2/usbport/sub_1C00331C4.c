/*
 * XREFs of sub_1C00331C4 @ 0x1C00331C4
 * Callers:
 *     sub_1C00309C8 @ 0x1C00309C8 (sub_1C00309C8.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001F740 @ 0x1C001F740 (sub_1C001F740.c)
 */

void __fastcall sub_1C00331C4(__int64 a1, ULONG_PTR a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD **v6; // rbx
  _QWORD *v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rcx
  ULONG_PTR v12; // rdi
  __int64 v13; // rdx

  sub_1C00117B0(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  sub_1C00117B0(a2, *(_DWORD *)(a2 + 48), 0x43787254u);
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_DWORD *)v5 = 1111780454;
    *(_QWORD *)(v5 + 8) = a2;
  }
  v6 = (_QWORD **)(a2 + 400);
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == v6 )
      break;
    if ( (_QWORD **)v7[1] != v6 || (v8 = (_QWORD *)*v7, *(_QWORD **)(*v7 + 8LL) != v7) )
      __fastfail(3u);
    *v6 = v8;
    v8[1] = v6;
    v9 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_QWORD *)(v10 + 24) = 0LL;
      *(_DWORD *)v10 = 1701604454;
      *(_QWORD *)(v10 + 8) = a2;
      *(_QWORD *)(v10 + 16) = v7;
    }
    v11 = *(_QWORD *)(a1 + 64);
    v12 = (ULONG_PTR)(v7 - 1);
    if ( *(_QWORD *)(v11 + 40) )
    {
      v13 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_QWORD *)(v13 + 24) = 0LL;
      *(_DWORD *)v13 = 1716011588;
      *(_QWORD *)(v13 + 8) = a2;
      *(_QWORD *)(v13 + 16) = v12;
    }
    sub_1C00117B0(v12, *(_DWORD *)v12, 0x42427375u);
    sub_1C001F740(*(char **)(v12 + 24), *(char **)(v12 + 40), *(unsigned int *)(v12 + 32));
    ExFreePoolWithTag((PVOID)v12, 0x70627375u);
  }
}
