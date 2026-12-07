/*
 * XREFs of ?reserve_region@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUContentEntry@CDrawListCacheSet@@_K0@Z
 * Callers:
 *     ??$emplace@IIW4DXGI_COLOR_SPACE_TYPE@@V?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@UContentEntry@CDrawListCacheSet@@@1@V?$basic_iterator@$$CBUContentEntry@CDrawListCacheSet@@@1@IIW4DXGI_COLOR_SPACE_TYPE@@V?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?GetCache@CDrawListCacheSet@@QEAAJIIPEBVIDeviceTarget@@PEAPEAVCDrawListCache@@@Z
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAUContentEntry@CDrawListCacheSet@@@std@@V?$checked_array_iterator@PEAUContentEntry@CDrawListCacheSet@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUContentEntry@CDrawListCacheSet@@@stdext@@V?$move_iterator@PEAUContentEntry@CDrawListCacheSet@@@0@0V12@@Z
 *     ??_GContentEntry@CDrawListCacheSet@@QEAAPEAXI@Z
 *     ?ensure_extra_capacity@?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 */

CDrawListCacheSet::ContentEntry *__fastcall detail::vector_facade<CDrawListCacheSet::ContentEntry,detail::buffer_impl<CDrawListCacheSet::ContentEntry,2,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned __int64 v7; // r11
  unsigned __int64 v8; // rbp
  __int64 v9; // rax
  __int64 v10; // r10
  __int64 v11; // rbx
  CDrawListCacheSet::ContentEntry *v12; // rdi
  CDrawListCacheSet::ContentEntry *v13; // rsi
  CDrawListCacheSet::ContentEntry *i; // rbx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // [rsp+20h] [rbp-48h] BYREF
  char v19[32]; // [rsp+40h] [rbp-28h] BYREF

  detail::buffer_impl<CDrawListCacheSet::ContentEntry,2,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
    (__int64)a1,
    1uLL);
  v4 = *a1;
  v5 = a1[1];
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((v5 - *a1) >> 3);
  v7 = v6 - a2;
  v8 = *a1 + 8 * ((v5 - *a1) >> 3);
  if ( !v8 )
  {
    goto LABEL_12;
  }
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3) - a2;
  if ( v7 > 1 )
  {
    v9 = 1LL;
  }
  v10 = v5 - 24 * v9;
  if ( v5 != v10 )
  {
    v16 = v5 - 24;
    *(_DWORD *)v8 = *(_DWORD *)v16;
    *(_DWORD *)(v8 + 4) = *(_DWORD *)(v16 + 4);
    *(_DWORD *)(v8 + 8) = *(_DWORD *)(v16 + 8);
    v17 = *(_QWORD *)(v16 + 16);
    *(_QWORD *)(v16 + 16) = 0LL;
    *(_QWORD *)(v8 + 16) = v17;
    if ( v16 != v10 )
    {
LABEL_12:
      _invalid_parameter_noinfo_noreturn();
    }
  }
  if ( v7 > 1 )
  {
    if ( v6 && (!v4 || v6 < 0) )
    {
      goto LABEL_12;
    }
    v11 = 24 * a2;
    std::move_backward<std::move_iterator<CDrawListCacheSet::ContentEntry *>,stdext::checked_array_iterator<CDrawListCacheSet::ContentEntry *>>(
      (__int64)v19,
      (_QWORD *)(24 * a2 + v4),
      v4 + 24 * (v6 - 1),
      &v18,
      v4,
      v6,
      v6);
  }
  else
  {
    v11 = 24 * a2;
  }
  v12 = (CDrawListCacheSet::ContentEntry *)(v4 + 24 * (a2 + 1));
  if ( v8 < (unsigned __int64)v12 )
  {
    v12 = (CDrawListCacheSet::ContentEntry *)v8;
  }
  v13 = (CDrawListCacheSet::ContentEntry *)(v11 + v4);
  for ( i = v13; i != v12; i = (CDrawListCacheSet::ContentEntry *)((char *)i + 24) )
  {
    CDrawListCacheSet::ContentEntry::`scalar deleting destructor'(i);
  }
  a1[1] += 24LL;
  return v13;
}
