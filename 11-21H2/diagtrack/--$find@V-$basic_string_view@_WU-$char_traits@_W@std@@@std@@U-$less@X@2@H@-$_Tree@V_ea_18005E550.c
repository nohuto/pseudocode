/*
 * XREFs of ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18005E550
 * Callers:
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUValueTypePair@@@Z @ 0x18005E3C4 (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??0?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@QEAA@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@1@PEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@1@@Z @ 0x18005EA14 (--0-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch.c)
 *     ??$_Kfn@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@SAAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@1@@Z @ 0x18005EA4C (--$_Kfn@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$shared_ptr@VMeta.c)
 *     ?_Getcomp@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBAAEBU?$less@X@2@XZ @ 0x18005EA60 (-_Getcomp@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::find<std::wstring_view,std::less<void>,int>(
        __int64 *a1,
        __int64 a2,
        __m128i *a3)
{
  __int64 *v3; // rsi
  int v7; // edi
  __int64 *v8; // rbx
  int v9; // eax
  char *v10; // rax
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rdx
  char *v13; // rcx
  unsigned __int64 v14; // xmm0_8
  signed __int64 v15; // rax
  _QWORD *v16; // rax
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // xmm0_8
  unsigned __int64 v19; // rcx
  __int64 v20; // rdx

  v3 = (__int64 *)*a1;
  v7 = 1;
  v8 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v8 + 25) )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::_Getcomp(a1);
    v10 = (char *)std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>::_Kfn<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>(v8 + 4);
    v11 = *((_QWORD *)v10 + 2);
    if ( *((_QWORD *)v10 + 3) >= 8uLL )
      v10 = *(char **)v10;
    v12 = v11;
    v13 = (char *)a3->m128i_i64[0];
    v14 = _mm_srli_si128(*a3, 8).m128i_u64[0];
    if ( v14 < v11 )
      v12 = v14;
    if ( v12 )
    {
      v15 = v10 - v13;
      while ( 1 )
      {
        if ( *(_WORD *)&v13[v15] < *(_WORD *)v13 )
        {
          v9 = -1;
          goto LABEL_3;
        }
        if ( *(_WORD *)&v13[v15] > *(_WORD *)v13 )
          break;
        if ( v12 == 1 )
          goto LABEL_11;
        --v12;
        v13 += 2;
      }
      v9 = 1;
LABEL_3:
      if ( v9 >= 0 )
        goto LABEL_4;
LABEL_12:
      v8 = (__int64 *)v8[2];
    }
    else
    {
LABEL_11:
      if ( v11 < v14 )
        goto LABEL_12;
LABEL_4:
      v3 = v8;
      v8 = (__int64 *)*v8;
    }
  }
  if ( *((_BYTE *)v3 + 25) )
    goto LABEL_33;
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::_Getcomp(a1);
  v16 = (_QWORD *)std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>::_Kfn<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>(v3 + 4);
  v17 = v16[2];
  if ( v16[3] >= 8uLL )
    v16 = (_QWORD *)*v16;
  v18 = _mm_srli_si128(*a3, 8).m128i_u64[0];
  v19 = v18;
  if ( v17 < v18 )
    v19 = v17;
  if ( v19 )
  {
    v20 = a3->m128i_i64[0] - (_QWORD)v16;
    while ( *(_WORD *)((char *)v16 + v20) >= *(_WORD *)v16 )
    {
      if ( *(_WORD *)((char *)v16 + v20) > *(_WORD *)v16 )
        goto LABEL_32;
      if ( v19 == 1 )
        goto LABEL_24;
      --v19;
      v16 = (_QWORD *)((char *)v16 + 2);
    }
    v7 = -1;
LABEL_32:
    if ( v7 < 0 )
      goto LABEL_33;
  }
  else
  {
LABEL_24:
    if ( v18 >= v17 )
      goto LABEL_34;
LABEL_33:
    v3 = (__int64 *)*a1;
  }
LABEL_34:
  std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>>::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>>(
    a2,
    v3,
    a1);
  return a2;
}
