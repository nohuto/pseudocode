/*
 * XREFs of ??$getline@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@YAAEAV?$basic_istream@GU?$char_traits@G@std@@@0@$$QEAV10@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G@Z @ 0x1800257A0
 * Callers:
 *     ?splitDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z @ 0x180025480 (-splitDelimitedString@@YA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?splitDelimitedString@DataModel@SystemSettings@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@G@Z @ 0x18014FC14 (-splitDelimitedString@DataModel@SystemSettings@@YA-AV-$vector@V-$basic_string@GU-$char_traits@G@.c)
 *     ?RestoreSplitDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z @ 0x180152020 (-RestoreSplitDelimitedString@@YA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180046964 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180049450 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     memcpy_0 @ 0x1802AE6A8 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::getline<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
        __int64 a1,
        __int64 *a2,
        __int16 a3)
{
  __int16 v3; // r14
  __int64 v5; // rbx
  __int64 v6; // r12
  char v7; // di
  __int64 v8; // r13
  __int64 v9; // rax
  __int64 v10; // rdx
  _WORD *v11; // rax
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rax
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rdi
  __int64 *v17; // rax
  unsigned __int64 v18; // rcx
  __int64 v19; // r14
  size_t v20; // rcx
  unsigned __int64 v21; // rdx
  size_t v22; // r8
  _WORD *v23; // rbx
  void *v24; // r14
  __int64 v25; // rax
  __int16 i; // r15
  __int64 v27; // rax
  int v29; // [rsp+20h] [rbp-58h]
  void *v30; // [rsp+28h] [rbp-50h] BYREF
  __int64 v31; // [rsp+30h] [rbp-48h]
  unsigned __int64 v35; // [rsp+98h] [rbp+20h] BYREF

  v3 = a3;
  v5 = a1;
  v6 = 0LL;
  v29 = 0;
  v7 = 0;
  LOBYTE(v35) = 0;
  v8 = a1;
  v31 = a1;
  v9 = std::basic_ios<unsigned short>::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
  v10 = v9;
  if ( v9 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 8LL))(v9, v9);
  LOBYTE(v10) = 1;
  if ( !(unsigned __int8)std::basic_istream<unsigned short>::_Ipfx(v5, v10) )
    goto LABEL_38;
  v11 = a2;
  if ( (unsigned __int64)a2[3] > 7 )
    v11 = (_WORD *)*a2;
  a2[2] = 0LL;
  *v11 = 0;
  v12 = std::basic_ios<unsigned short>::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
  try
  {
    for ( i = std::basic_streambuf<unsigned short>::sgetc(v12); ; i = std::basic_streambuf<unsigned short>::snextc(v25) )
    {
      v13 = 0x7FFFFFFFFFFFFFFELL;
      if ( i == -1 )
      {
        LODWORD(v6) = 1;
        goto LABEL_13;
      }
      if ( i == v3 )
      {
        v7 = 1;
        LOBYTE(v35) = 1;
        v14 = std::basic_ios<unsigned short>::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
        std::basic_streambuf<unsigned short>::sbumpc(v14);
        goto LABEL_44;
      }
      v15 = a2[2];
      if ( v15 >= 0x7FFFFFFFFFFFFFFELL )
      {
        LODWORD(v6) = 2;
        v5 = a1;
LABEL_13:
        v29 = v6;
        goto LABEL_44;
      }
      v16 = a2[3];
      if ( v15 < v16 )
      {
        a2[2] = v15 + 1;
        v17 = a2;
        if ( v16 > 7 )
          v17 = (__int64 *)*a2;
        *((_WORD *)v17 + v15) = i;
        *((_WORD *)v17 + v15 + 1) = 0;
        goto LABEL_36;
      }
      v18 = (v15 + 1) | 7;
      if ( v18 <= 0x7FFFFFFFFFFFFFFELL )
      {
        v21 = v16 >> 1;
        if ( v16 <= 0x7FFFFFFFFFFFFFFELL - (v16 >> 1) )
        {
          v19 = v21 + v16;
          if ( v18 >= v21 + v16 )
            v19 = (v15 + 1) | 7;
          if ( (unsigned __int64)(v19 + 1) > 0x7FFFFFFFFFFFFFFFLL )
            std::_Throw_bad_array_new_length();
          v20 = 2 * (v19 + 1);
          if ( v20 < 0x1000 )
          {
            if ( v20 )
              v6 = (__int64)operator new(v20);
            goto LABEL_30;
          }
        }
        else
        {
          v19 = 0x7FFFFFFFFFFFFFFELL;
          v20 = -2LL;
        }
      }
      else
      {
        v19 = 0x7FFFFFFFFFFFFFFELL;
        v20 = -2LL;
      }
      v6 = std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v20);
LABEL_30:
      a2[2] = v15 + 1;
      a2[3] = v19;
      v22 = 2 * v15;
      v23 = (_WORD *)(2 * v15 + v6);
      if ( v16 <= 7 )
      {
        memcpy_0((void *)v6, a2, v22);
        *v23 = i;
        v23[1] = 0;
      }
      else
      {
        v24 = (void *)*a2;
        memcpy_0((void *)v6, (const void *)*a2, v22);
        *v23 = i;
        v23[1] = 0;
        v35 = 2 * v16 + 2;
        v30 = v24;
        if ( v35 >= 0x1000 )
        {
          std::_Adjust_manually_vector_aligned(&v30, &v35);
          v24 = v30;
        }
        operator delete(v24);
      }
      *a2 = v6;
      v3 = a3;
      v6 = 0LL;
LABEL_36:
      v7 = 1;
      LOBYTE(v35) = 1;
      v5 = a1;
      v25 = std::basic_ios<unsigned short>::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
    }
  }
  catch ( ... )
  {
    LOBYTE(v13) = 1;
    std::basic_ios<unsigned short>::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v13);
    LODWORD(v6) = v29;
    v7 = v35;
    v5 = a1;
  }
LABEL_44:
  v8 = v31;
  if ( !v7 )
LABEL_38:
    LODWORD(v6) = v6 | 2;
  std::basic_ios<unsigned short>::setstate(v5 + *(int *)(*(_QWORD *)v5 + 4LL), (unsigned int)v6, 0LL);
  v27 = std::basic_ios<unsigned short>::rdbuf(v8 + *(int *)(*(_QWORD *)v8 + 4LL));
  if ( v27 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  return v5;
}
