/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z @ 0x18035EBA4
 * Callers:
 *     ?LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z @ 0x18035D5B0 (-LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18001F840 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Inside@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_NPEBG@Z @ 0x18001FBD4 (-_Inside@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_NPEBG@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800A9C28 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x1800AADBF (memcpy_0.c)
 *     memmove_0 @ 0x1800AADCB (memmove_0.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z @ 0x18035EA54 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z.c)
 */

char *__fastcall std::wstring::insert(char *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v6; // rdx
  char *v7; // rax
  __int64 v9; // rcx
  __int64 v10; // rbp
  unsigned __int64 v11; // rax
  __int64 v12; // r8
  char *v13; // rdx
  _QWORD *v14; // rcx
  char *v15; // rcx
  char *v16; // rax

  if ( std::wstring::_Inside(a1, (unsigned __int64)L"first-run-pen-experience") )
  {
    if ( *((_QWORD *)a1 + 3) < 8uLL )
      v7 = a1;
    else
      v7 = *(char **)a1;
    return (char *)std::wstring::insert(a1, v6, a1, ((char *)L"first-run-pen-experience" - v7) >> 1, a4);
  }
  else
  {
    v9 = *((_QWORD *)a1 + 2);
    if ( ~v9 <= a4 )
      std::_Xlength_error("string too long");
    if ( a4 )
    {
      v10 = v9 + a4;
      if ( std::wstring::_Grow(a1, v9 + a4, 0) )
      {
        v11 = *((_QWORD *)a1 + 3);
        v12 = *((_QWORD *)a1 + 2);
        if ( v11 < 8 )
        {
          v13 = a1;
          v14 = a1;
        }
        else
        {
          v13 = *(char **)a1;
          v14 = *(_QWORD **)a1;
        }
        if ( v12 )
        {
          memmove_0((char *)v14 + 2 * a4, v13, 2 * v12);
          v11 = *((_QWORD *)a1 + 3);
        }
        if ( v11 < 8 )
          v15 = a1;
        else
          v15 = *(char **)a1;
        memcpy_0(v15, L"first-run-pen-experience", 2 * a4);
        if ( *((_QWORD *)a1 + 3) < 8uLL )
          v16 = a1;
        else
          v16 = *(char **)a1;
        *((_QWORD *)a1 + 2) = v10;
        *(_WORD *)&v16[2 * v10] = 0;
      }
    }
    return a1;
  }
}
