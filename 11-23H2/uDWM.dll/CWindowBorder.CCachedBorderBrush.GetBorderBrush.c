/*
 * XREFs of ?GetBorderBrush@CCachedBorderBrush@CWindowBorder@@SAJMHAEBU_D3DCOLORVALUE@@W4BorderStyle@2@W4ShadowStyle@2@PEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@Z
 * Callers:
 *     ?CreateAndAttachBorderBrush@CWindowBorder@@AEAAJPEAUISpriteVisual@Composition@UI@Windows@@@Z
 * Callees:
 *     ??$?0AEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@?$_List_node_emplace_op2@V?$allocator@U?$_List_node@V?$weak_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_List_node@V?$weak_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@PEAX@std@@@1@AEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@1@@Z
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@V?$weak_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Dwm_Xlength_error@std@@YAXPEBD@Z
 *     ?CreateBorderBrush@CCachedBorderBrush@CWindowBorder@@CAJMHAEBU_D3DCOLORVALUE@@W4BorderStyle@2@W4ShadowStyle@2@PEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@Z
 *     ?erase@?$list@V?$weak_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@V?$allocator@V?$weak_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$weak_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$weak_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@std@@@std@@@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWindowBorder::CCachedBorderBrush::GetBorderBrush(
        float a1,
        int a2,
        float *a3,
        int a4,
        int a5,
        __int64 *a6)
{
  _QWORD *v9; // rbx
  __int64 v10; // rdx
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  __int64 v13; // rcx
  volatile signed __int32 *v14; // rdi
  std::_Ref_count_base *v15; // rcx
  int BorderBrush; // eax
  const char *v18; // rcx
  unsigned int v19; // ebx
  __int64 v20; // rbx
  unsigned __int64 v21; // rax
  _QWORD *v22; // rdx
  __int64 v23; // rax
  _QWORD *v24; // rax
  const char *v25; // rcx
  __int64 v26; // rbx
  _QWORD *v27; // rcx
  _QWORD *v28; // rax
  __int128 v29; // [rsp+30h] [rbp-50h] BYREF
  __int64 v30; // [rsp+40h] [rbp-40h] BYREF
  _QWORD *v31; // [rsp+48h] [rbp-38h]
  __int128 *v32; // [rsp+50h] [rbp-30h] BYREF
  _QWORD *v33; // [rsp+58h] [rbp-28h]
  __int64 v34; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v9 = (_QWORD *)CWindowBorder::CCachedBorderBrush::s_cache;
  while ( 1 )
  {
    v9 = (_QWORD *)*v9;
    if ( v9 == (_QWORD *)CWindowBorder::CCachedBorderBrush::s_cache )
    {
      break;
    }
    v29 = 0LL;
    v10 = v9[3];
    if ( v10 )
    {
      v11 = *(_DWORD *)(v10 + 8);
      while ( v11 )
      {
        v12 = v11;
        v11 = _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 8), v11 + 1, v11);
        if ( v12 == v11 )
        {
          v13 = v9[2];
          *(_QWORD *)&v29 = v13;
          v14 = (volatile signed __int32 *)v9[3];
          *((_QWORD *)&v29 + 1) = v14;
          goto LABEL_8;
        }
      }
    }
    v14 = (volatile signed __int32 *)*((_QWORD *)&v29 + 1);
    v13 = v29;
LABEL_8:
    if ( *(float *)v13 == a1
      && *(_DWORD *)(v13 + 4) == a2
      && *(float *)_mm_loadu_si128((const __m128i *)(v13 + 12)).m128i_i32 == *a3
      && *(float *)(v13 + 16) == a3[1]
      && *(float *)(v13 + 20) == a3[2]
      && *(float *)(v13 + 24) == a3[3]
      && *(_DWORD *)(v13 + 28) == a4
      && *(_DWORD *)(v13 + 8) == a5 )
    {
      if ( v9 != *(_QWORD **)CWindowBorder::CCachedBorderBrush::s_cache )
      {
        std::list<std::weak_ptr<CWindowBorder::CCachedBorderBrush>>::erase(v13, &v34, v9);
        v26 = *(_QWORD *)CWindowBorder::CCachedBorderBrush::s_cache;
        if ( *((_QWORD *)&CWindowBorder::CCachedBorderBrush::s_cache + 1) == 0x7FFFFFFFFFFFFFFLL )
        {
          std::_Dwm_Xlength_error(v25);
        }
        std::_List_node_emplace_op2<std::allocator<std::_List_node<std::weak_ptr<CWindowBorder::CCachedBorderBrush>,void *>>>::_List_node_emplace_op2<std::allocator<std::_List_node<std::weak_ptr<CWindowBorder::CCachedBorderBrush>,void *>>>(
          &v30,
          (__int64)&CWindowBorder::CCachedBorderBrush::s_cache,
          &v29);
        ++*((_QWORD *)&CWindowBorder::CCachedBorderBrush::s_cache + 1);
        v27 = *(_QWORD **)(v26 + 8);
        *v31 = v26;
        v31[1] = v27;
        v28 = v31;
        v31 = 0LL;
        *(_QWORD *)(v26 + 8) = v28;
        *v27 = v28;
        std::_List_node_emplace_op2<std::allocator<std::_List_node<std::weak_ptr<CWindowBorder::CCachedBorderBrush>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::weak_ptr<CWindowBorder::CCachedBorderBrush>,void *>>>((__int64)&v30);
        v14 = (volatile signed __int32 *)*((_QWORD *)&v29 + 1);
        v13 = v29;
      }
      if ( v14 )
      {
        _InterlockedIncrement(v14 + 2);
        v14 = (volatile signed __int32 *)*((_QWORD *)&v29 + 1);
        v13 = v29;
      }
      *a6 = v13;
      v15 = (std::_Ref_count_base *)a6[1];
      a6[1] = (__int64)v14;
      if ( v15 )
      {
        std::_Ref_count_base::_Decref(v15);
      }
      if ( v14 )
      {
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v14);
      }
      return 0LL;
    }
    if ( v14 )
    {
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v14);
    }
  }
  BorderBrush = CWindowBorder::CCachedBorderBrush::CreateBorderBrush(a1, a2, (__int64)a3, a4, a5, a6);
  v19 = BorderBrush;
  if ( BorderBrush >= 0 )
  {
    v20 = *(_QWORD *)CWindowBorder::CCachedBorderBrush::s_cache;
    if ( *((_QWORD *)&CWindowBorder::CCachedBorderBrush::s_cache + 1) == 0x7FFFFFFFFFFFFFFLL )
    {
      std::_Dwm_Xlength_error(v18);
    }
    v32 = &CWindowBorder::CCachedBorderBrush::s_cache;
    v21 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
    v22 = (_QWORD *)v21;
    v33 = (_QWORD *)v21;
    *(_QWORD *)(v21 + 16) = 0LL;
    *(_QWORD *)(v21 + 24) = 0LL;
    if ( a6[1] )
    {
      *(_QWORD *)(v21 + 16) = *a6;
      v23 = a6[1];
      v22[3] = v23;
      _InterlockedIncrement((volatile signed __int32 *)(v23 + 12));
      v22 = v33;
    }
    ++*((_QWORD *)&CWindowBorder::CCachedBorderBrush::s_cache + 1);
    v24 = *(_QWORD **)(v20 + 8);
    *v22 = v20;
    v22[1] = v24;
    v33 = 0LL;
    *(_QWORD *)(v20 + 8) = v22;
    *v24 = v22;
    std::_List_node_emplace_op2<std::allocator<std::_List_node<std::weak_ptr<CWindowBorder::CCachedBorderBrush>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::weak_ptr<CWindowBorder::CCachedBorderBrush>,void *>>>((__int64)&v32);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    306LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
    (const char *)(unsigned int)BorderBrush);
  return v19;
}
