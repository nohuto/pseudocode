/*
 * XREFs of ?_Reallocate@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x1800706F8
 * Callers:
 *     ?_Reserve@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x180070668 (-_Reserve@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@.c)
 * Callees:
 *     ??$_Uninit_move@PEAUShellExperienceView@@PEAU1@V?$allocator@UShellExperienceView@@@std@@U1@@std@@YAPEAUShellExperienceView@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UShellExperienceView@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800707EC (--$_Uninit_move@PEAUShellExperienceView@@PEAU1@V-$allocator@UShellExperienceView@@@std@@U1@@std@.c)
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x180070850 (--1ShellExperienceView@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009B59C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009B6D8 (-_Xbad_alloc@std@@YAXXZ.c)
 */

__int64 __fastcall std::vector<ShellExperienceView>::_Reallocate(__int64 a1, unsigned __int64 a2)
{
  char *v4; // rbx
  char *v5; // rax
  ShellExperienceView *v6; // r12
  ShellExperienceView *v7; // rdi
  unsigned __int64 v8; // r15
  __int64 result; // rax
  char *v10; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v10 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xAAAAAAAAAAAAAAALL || (v5 = (char *)operator new(24 * a2), v4 = v5, (v10 = v5) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<ShellExperienceView *,ShellExperienceView *,std::allocator<ShellExperienceView>,ShellExperienceView>();
    v6 = *(ShellExperienceView **)(a1 + 8);
    v7 = *(ShellExperienceView **)a1;
    v8 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)v6 - *(_QWORD *)a1) >> 3);
    if ( *(_QWORD *)a1 )
    {
      while ( v7 != v6 )
      {
        ShellExperienceView::~ShellExperienceView(v7);
        v7 = (ShellExperienceView *)((char *)v7 + 24);
      }
      operator delete(*(void **)a1);
    }
    *(_QWORD *)(a1 + 16) = &v4[24 * a2];
    result = 3 * v8;
    *(_QWORD *)(a1 + 8) = &v4[24 * v8];
    *(_QWORD *)a1 = v4;
  }
  catch ( ... )
  {
    operator delete(v10);
    throw;
  }
  return result;
}
