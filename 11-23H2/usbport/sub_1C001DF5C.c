/*
 * XREFs of sub_1C001DF5C @ 0x1C001DF5C
 * Callers:
 *     sub_1C001DF20 @ 0x1C001DF20 (sub_1C001DF20.c)
 *     sub_1C00292B8 @ 0x1C00292B8 (sub_1C00292B8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 */

__int64 __fastcall sub_1C001DF5C(__int64 a1, char a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  ULONG_PTR v5; // rbx
  int v8; // eax

  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x4F444648uLL, 0LL);
  if ( *(_WORD *)(v5 + 1376) != 64 )
    return 3221225473LL;
  if ( a2 )
  {
    sub_1C001FA40(a3, 0LL, a5);
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, unsigned int))(v5 + 1432))(
           *(_QWORD *)(v5 + 1384),
           0LL,
           a3,
           a4,
           a5);
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, unsigned int))(v5 + 1424))(
           *(_QWORD *)(v5 + 1384),
           0LL,
           a3,
           a4,
           a5);
  }
  return a5 != v8 ? 0xC0000001 : 0;
}
