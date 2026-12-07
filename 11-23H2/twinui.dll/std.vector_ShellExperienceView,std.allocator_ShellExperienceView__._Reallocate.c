/*
 * XREFs of ?_Reallocate@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z
 * Callers:
 *     ?_Reserve@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z
 * Callees:
 *     ??$_Uninit_move@PEAUShellExperienceView@@PEAU1@V?$allocator@UShellExperienceView@@@std@@U1@@std@@YAPEAUShellExperienceView@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UShellExperienceView@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z
 *     ??1ShellExperienceView@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 */

__int64 __fastcall std::vector<ShellExperienceView>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  HSTRING *v6; // r12
  HSTRING *v7; // rdi
  unsigned __int64 v8; // r15
  __int64 result; // rax
  __int64 v10; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v10 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xAAAAAAAAAAAAAAALL || (v5 = operator new(24 * a2), v4 = (__int64)v5, (v10 = (__int64)v5) == 0) )
    {
      std::_Xbad_alloc();
    }
  }
  try
  {
    std::_Uninit_move<ShellExperienceView *,ShellExperienceView *,std::allocator<ShellExperienceView>,ShellExperienceView>(
      *a1,
      a1[1],
      v4);
    v6 = (HSTRING *)a1[1];
    v7 = (HSTRING *)*a1;
    v8 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)v6 - *a1) >> 3);
    if ( *a1 )
    {
      while ( v7 != v6 )
      {
        ShellExperienceView::~ShellExperienceView(v7);
        v7 += 3;
      }
      operator delete(*a1);
    }
    a1[2] = v4 + 24 * a2;
    result = 3 * v8;
    a1[1] = v4 + 24 * v8;
    *a1 = v4;
  }
  catch ( ... )
  {
    operator delete(v10);
    throw;
  }
  return result;
}
