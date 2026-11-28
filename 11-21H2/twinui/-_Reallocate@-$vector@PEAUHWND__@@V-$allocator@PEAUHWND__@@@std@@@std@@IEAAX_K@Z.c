/*
 * XREFs of ?_Reallocate@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAX_K@Z @ 0x1802E8214
 * Callers:
 *     ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x1802E4A58 (-_GetNoteFrameWindows@NotesManager@@AEAAJAEAV-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@.c)
 *     ?_Reserve@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAX_K@Z @ 0x1802E8AC0 (-_Reserve@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800A9BD8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     memmove_0 @ 0x1800AADCB (memmove_0.c)
 */

char *__fastcall std::vector<HWND__ *>::_Reallocate(__int64 a1, unsigned __int64 a2)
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
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL || (v5 = (char *)operator new(8 * a2), v4 = v5, (v8 = v5) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    memmove_0(v4, *(const void **)a1, (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
    v6 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
    if ( *(_QWORD *)a1 )
      operator delete(*(void **)a1);
    *(_QWORD *)(a1 + 16) = &v4[8 * a2];
    result = &v4[8 * v6];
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
