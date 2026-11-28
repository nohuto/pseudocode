/*
 * XREFs of ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004A5EC
 * Callers:
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUValueTypePair@@@Z @ 0x18004A2E8 (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??$_Kfn@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@SAAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@1@@Z @ 0x1801D4870 (--$_Kfn@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$shared_ptr@VMeta.c)
 *     ??0?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@QEAA@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@1@PEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@1@@Z @ 0x1801D53F4 (--0-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch.c)
 *     ?_Getcomp@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBAAEBU?$less@X@2@XZ @ 0x1801DA650 (-_Getcomp@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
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
  char *v11; // rcx
  unsigned __int64 v12; // r9
  char *v13; // rax
  unsigned __int64 v14; // xmm0_8
  unsigned __int64 v15; // rdx
  signed __int64 v16; // rcx
  __int64 v17; // rax
  _WORD *v18; // rcx
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // xmm0_8
  __int64 v22; // rdx

  v3 = (__int64 *)*a1;
  v7 = 1;
  v8 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v8 + 25) )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::_Getcomp(a1);
    v10 = (char *)std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>::_Kfn<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>(v8 + 4);
    v11 = v10;
    if ( *((_QWORD *)v10 + 3) >= 8uLL )
      v11 = *(char **)v10;
    v12 = *((_QWORD *)v10 + 2);
    v13 = (char *)a3->m128i_i64[0];
    v14 = _mm_srli_si128(*a3, 8).m128i_u64[0];
    v15 = v14;
    if ( v14 >= v12 )
      v15 = v12;
    if ( v15 )
    {
      v16 = v11 - v13;
      while ( 1 )
      {
        if ( *(_WORD *)&v13[v16] > *(_WORD *)v13 )
        {
          v9 = 1;
          goto LABEL_3;
        }
        if ( *(_WORD *)&v13[v16] < *(_WORD *)v13 )
          break;
        if ( v15 == 1 )
          goto LABEL_11;
        --v15;
        v13 += 2;
      }
      v9 = -1;
LABEL_3:
      if ( v9 >= 0 )
        goto LABEL_4;
LABEL_12:
      v8 = (__int64 *)v8[2];
    }
    else
    {
LABEL_11:
      if ( v12 < v14 )
        goto LABEL_12;
LABEL_4:
      v3 = v8;
      v8 = (__int64 *)*v8;
    }
  }
  if ( *((_BYTE *)v3 + 25) )
    goto LABEL_33;
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::_Getcomp(a1);
  v17 = std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>::_Kfn<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>(v3 + 4);
  v18 = (_WORD *)v17;
  if ( *(_QWORD *)(v17 + 24) >= 8uLL )
    v18 = *(_WORD **)v17;
  v19 = *(_QWORD *)(v17 + 16);
  v20 = v19;
  v21 = _mm_srli_si128(*a3, 8).m128i_u64[0];
  if ( v19 >= v21 )
    v20 = v21;
  if ( v20 )
  {
    v22 = a3->m128i_i64[0] - (_QWORD)v18;
    while ( *(_WORD *)((char *)v18 + v22) <= *v18 )
    {
      if ( *(_WORD *)((char *)v18 + v22) < *v18 )
      {
        v7 = -1;
        break;
      }
      if ( v20 == 1 )
        goto LABEL_24;
      --v20;
      ++v18;
    }
    if ( v7 < 0 )
      goto LABEL_33;
  }
  else
  {
LABEL_24:
    if ( v21 >= v19 )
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
