/*
 * XREFs of std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::_Reallocate @ 0x1802E86F0
 * Callers:
 *     std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::_Reserve @ 0x1802E8D6C (std--vector_enum__anonymous_namespace_--NotePositioner--PositionType_std--allocator_ea_1802E8D6C.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800A9BD8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     memmove_0 @ 0x1800AADCB (memmove_0.c)
 */

char *__fastcall std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::_Reallocate(
        __int64 a1,
        unsigned __int64 a2)
{
  char *v4; // rbx
  char *v5; // rax
  __int64 v6; // r14
  char *result; // rax
  char *v8; // [rsp+38h] [rbp+10h]

  v4 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFFLL || (v5 = (char *)operator new(4 * a2), v4 = v5, (v8 = v5) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    memmove_0(v4, *(const void **)a1, (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFFCuLL);
    v6 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2;
    if ( *(_QWORD *)a1 )
      operator delete(*(void **)a1);
    *(_QWORD *)(a1 + 16) = &v4[4 * a2];
    result = &v4[4 * v6];
    *(_QWORD *)(a1 + 8) = result;
    *(_QWORD *)a1 = v4;
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  return result;
}
