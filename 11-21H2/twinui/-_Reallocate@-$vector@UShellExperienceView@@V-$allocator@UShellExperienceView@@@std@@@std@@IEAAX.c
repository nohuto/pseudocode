/*
 * XREFs of ?_Reallocate@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x180049AA8
 * Callers:
 *     ?_Reserve@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x180049A18 (-_Reserve@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@.c)
 * Callees:
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x180049BA4 (--1ShellExperienceView@@QEAA@XZ.c)
 *     ??$_Uninit_move@PEAUShellExperienceView@@PEAU1@V?$allocator@UShellExperienceView@@@std@@U1@@std@@YAPEAUShellExperienceView@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UShellExperienceView@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180049BD8 (--$_Uninit_move@PEAUShellExperienceView@@PEAU1@V-$allocator@UShellExperienceView@@@std@@U1@@std@.c)
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800A9BD8 (-_Xbad_alloc@std@@YAXXZ.c)
 */

__int64 __fastcall std::vector<ShellExperienceView>::_Reallocate(__int64 a1, unsigned __int64 a2)
{
  char *v4; // rdi
  char *v5; // rax
  ShellExperienceView *v6; // r12
  ShellExperienceView *v7; // rbx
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
      if ( v7 != v6 )
      {
        do
        {
          ShellExperienceView::~ShellExperienceView(v7);
          v7 = (ShellExperienceView *)((char *)v7 + 24);
        }
        while ( v7 != v6 );
        v7 = *(ShellExperienceView **)a1;
      }
      operator delete(v7);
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
