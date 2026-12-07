/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 *     ?UpdateShellPreferencesBasedOnThemesString@TouchKeyboardExperienceManager@@AEAAXPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlen_string@std@@YAXXZ
 *     memcpy_0
 *     memmove_0
 */

char *__fastcall std::wstring::insert(char *Src, unsigned __int64 a2, char *a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rbp
  __int64 v6; // rbx
  __int64 v9; // r14
  unsigned __int64 v10; // r13
  char *v11; // rax
  size_t v12; // r8
  char *v13; // rsi
  size_t v14; // r14
  char *v15; // r15
  void *v16; // rbx
  char *v18; // r14
  __int64 v19; // rsi
  void *v20; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v21; // [rsp+68h] [rbp+10h] BYREF

  v21 = a2;
  v4 = *((_QWORD *)Src + 3);
  v6 = *((_QWORD *)Src + 2);
  if ( a4 <= v4 - v6 )
  {
    v18 = Src;
    *((_QWORD *)Src + 2) = v6 + a4;
    if ( v4 >= 8 )
    {
      v18 = *(char **)Src;
    }
    if ( &a3[2 * a4] <= v18 || a3 > &v18[2 * v6] )
    {
      v19 = a4;
    }
    else if ( v18 > a3 )
    {
      v19 = (v18 - a3) >> 1;
    }
    else
    {
      v19 = 0LL;
    }
    memmove_0(&v18[2 * a4], v18, 2 * v6 + 2);
    memcpy_0(v18, a3, 2 * v19);
    memcpy_0(&v18[2 * v19], &a3[2 * v19 + 2 * a4], 2 * (a4 - v19));
  }
  else
  {
    if ( 0x7FFFFFFFFFFFFFFELL - v6 < a4 )
    {
      std::_Xlen_string();
    }
    v9 = v6 + a4;
    v10 = std::wstring::_Calculate_growth(v6 + a4, *((_QWORD *)Src + 3), 0x7FFFFFFFFFFFFFFEuLL);
    if ( v10 + 1 > 0x7FFFFFFFFFFFFFFFLL )
    {
      std::_Throw_bad_array_new_length();
    }
    v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(2 * (v10 + 1));
    *((_QWORD *)Src + 2) = v9;
    v12 = 2 * a4;
    *((_QWORD *)Src + 3) = v10;
    v13 = v11;
    v14 = 2 * v6 + 2;
    v15 = &v11[2 * a4];
    if ( v4 < 8 )
    {
      memcpy_0(v11, a3, v12);
      memcpy_0(v15, Src, 2 * v6 + 2);
    }
    else
    {
      v16 = *(void **)Src;
      memcpy_0(v11, a3, v12);
      memcpy_0(v15, v16, v14);
      v20 = v16;
      v21 = 2 * v4 + 2;
      if ( v21 >= 0x1000 )
      {
        std::_Adjust_manually_vector_aligned(&v20, &v21);
        v16 = v20;
      }
      operator delete(v16);
    }
    *(_QWORD *)Src = v13;
  }
  return Src;
}
