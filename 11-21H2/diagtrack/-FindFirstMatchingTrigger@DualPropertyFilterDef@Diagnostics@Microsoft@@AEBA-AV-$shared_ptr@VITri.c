/*
 * XREFs of ?FindFirstMatchingTrigger@DualPropertyFilterDef@Diagnostics@Microsoft@@AEBA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x18012560C
 * Callers:
 *     ?IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x180245E90 (-IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U-$.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::DualPropertyFilterDef::FindFirstMatchingTrigger(
        __int64 a1,
        _QWORD *a2,
        __int64 **a3,
        __m128i *a4,
        char a5)
{
  __int64 *v5; // r15
  int v6; // esi
  __int64 *v10; // r8
  __int64 *v11; // rax
  _QWORD *v12; // rcx
  unsigned __int64 v13; // r11
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // ecx
  _QWORD *v17; // rax
  unsigned __int64 v18; // r10
  unsigned __int64 v19; // xmm0_8
  unsigned __int64 v20; // rcx
  char *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  _BYTE *v26; // rdi
  _BYTE *v27; // rbp
  volatile signed __int32 **v28; // rsi
  volatile signed __int32 *v29; // rcx
  char v30; // dl
  __int64 v31; // rax
  __m128i v32; // [rsp+20h] [rbp-28h]

  v5 = *a3;
  v6 = -1;
  v10 = v5;
  v11 = (__int64 *)v5[1];
  if ( !*((_BYTE *)v11 + 25) )
  {
    v32 = *a4;
    do
    {
      v12 = v11 + 4;
      v13 = v11[6];
      if ( (unsigned __int64)v11[7] >= 8 )
        v12 = (_QWORD *)*v12;
      v14 = v32.m128i_i64[0];
      v15 = v11[6];
      if ( v32.m128i_i64[1] < v13 )
        v15 = v32.m128i_i64[1];
      if ( v15 )
      {
        v21 = (char *)v12 - v32.m128i_i64[0];
        while ( 1 )
        {
          if ( *(_WORD *)&v21[v14] < *(_WORD *)v14 )
          {
            v16 = -1;
            goto LABEL_11;
          }
          if ( *(_WORD *)&v21[v14] > *(_WORD *)v14 )
            break;
          if ( v15 == 1 )
            goto LABEL_8;
          --v15;
          v14 += 2LL;
        }
        v16 = 1;
LABEL_11:
        if ( v16 < 0 )
        {
LABEL_12:
          v11 = (__int64 *)v11[2];
          continue;
        }
      }
      else
      {
LABEL_8:
        if ( v13 < v32.m128i_i64[1] )
          goto LABEL_12;
      }
      v10 = v11;
      v11 = (__int64 *)*v11;
    }
    while ( !*((_BYTE *)v11 + 25) );
  }
  if ( *((_BYTE *)v10 + 25) )
    goto LABEL_35;
  v17 = v10 + 4;
  v18 = v10[6];
  if ( (unsigned __int64)v10[7] >= 8 )
    v17 = (_QWORD *)*v17;
  v19 = _mm_srli_si128(*a4, 8).m128i_u64[0];
  v20 = v19;
  if ( v18 < v19 )
    v20 = v10[6];
  if ( v20 )
  {
    v22 = a4->m128i_i64[0] - (_QWORD)v17;
    while ( *(_WORD *)((char *)v17 + v22) >= *(_WORD *)v17 )
    {
      if ( *(_WORD *)((char *)v17 + v22) > *(_WORD *)v17 )
      {
        v6 = 1;
        break;
      }
      if ( v20 == 1 )
        goto LABEL_20;
      --v20;
      v17 = (_QWORD *)((char *)v17 + 2);
    }
    if ( v6 < 0 )
      goto LABEL_35;
  }
  else
  {
LABEL_20:
    if ( v19 < v18 )
    {
LABEL_35:
      *a2 = 0LL;
      a2[1] = 0LL;
      return a2;
    }
  }
  if ( v10 == v5 )
    goto LABEL_35;
  if ( *(_BYTE *)(a1 + 57) != *(_BYTE *)(a1 + 201) || (v23 = v10[8], !(0xAAAAAAAAAAAAAAABuLL * ((v10[9] - v23) >> 3))) )
  {
    v26 = (_BYTE *)v10[8];
    v27 = (_BYTE *)v10[9];
    v28 = (volatile signed __int32 **)(v26 + 16);
    while ( v26 != v27 )
    {
      v29 = *v28;
      v30 = *v26;
      if ( *v28 )
      {
        _InterlockedIncrement(v29 + 2);
        v29 = *v28;
      }
      v31 = (__int64)*(v28 - 1);
      if ( v30 == a5 )
      {
        *a2 = 0LL;
        a2[1] = 0LL;
        if ( v29 )
          _InterlockedIncrement(v29 + 2);
        *a2 = v31;
        a2[1] = v29;
        if ( v29 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v29);
        return a2;
      }
      if ( v29 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v29);
      v26 += 24;
      v28 += 3;
    }
    goto LABEL_35;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  v24 = *(_QWORD *)(v23 + 16);
  if ( v24 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v24 + 8));
    v24 = *(_QWORD *)(v23 + 16);
  }
  *a2 = *(_QWORD *)(v23 + 8);
  a2[1] = v24;
  return a2;
}
