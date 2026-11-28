/*
 * XREFs of sub_1C0032A4C @ 0x1C0032A4C
 * Callers:
 *     CsqPeekNextIrp @ 0x1C0032B40 (CsqPeekNextIrp.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

_QWORD *__fastcall sub_1C0032A4C(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  _QWORD *v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rcx
  _QWORD *v8; // rdx
  __int64 v9; // r10
  _QWORD *v10; // r8
  __int64 v11; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0LL;
  sub_1C00117B0(v2, *(_DWORD *)v2, 0x4F444648u);
  v6 = *(_QWORD *)(*(_QWORD *)(v2 + 16) + 64LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_DWORD *)v7 = 809924692;
    *(_QWORD *)(v7 + 8) = a2;
  }
  v8 = *(_QWORD **)(v2 + 864);
  while ( v8 != (_QWORD *)(v2 + 864) )
  {
    v9 = *(_QWORD *)(a1 + 64);
    v10 = v8 + 26;
    v5 = v8;
    if ( *(_QWORD *)(v9 + 40) )
    {
      v11 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v11 = 826701908;
      *(_QWORD *)(v11 + 8) = a2;
      *(_QWORD *)(v11 + 16) = v8;
      *(_QWORD *)(v11 + 24) = *v10;
    }
    if ( *v10 == a2 )
      break;
    v8 = (_QWORD *)*v8;
    v5 = 0LL;
  }
  return v5;
}
