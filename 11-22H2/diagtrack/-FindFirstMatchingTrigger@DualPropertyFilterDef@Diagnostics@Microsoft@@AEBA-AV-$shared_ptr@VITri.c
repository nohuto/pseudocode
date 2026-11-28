/*
 * XREFs of ?FindFirstMatchingTrigger@DualPropertyFilterDef@Diagnostics@Microsoft@@AEBA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x1800D1768
 * Callers:
 *     ?IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x1800D0290 (-IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U-$.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::DualPropertyFilterDef::FindFirstMatchingTrigger(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        __m128i *a4,
        char a5)
{
  __int64 *v5; // rbp
  int v6; // edi
  __int64 *v10; // rdx
  __int64 *v11; // rax
  __int64 *v12; // r9
  unsigned __int64 v13; // r11
  __int64 v14; // r8
  _WORD *v15; // rcx
  _WORD *v16; // rax
  unsigned __int64 v17; // r10
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // xmm0_8
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rax
  char *v25; // rdi
  char *v26; // rbp
  _BYTE *v27; // rsi
  char v28; // dl
  __int64 v29; // rax
  __int64 v30; // rcx
  int v31; // ecx
  __m128i v32; // [rsp+20h] [rbp-28h]

  v5 = (__int64 *)*a3;
  v6 = -1;
  v10 = (__int64 *)*a3;
  v11 = *(__int64 **)(*a3 + 8);
  if ( !*((_BYTE *)v11 + 25) )
  {
    v32 = *a4;
    do
    {
      v12 = v11 + 4;
      if ( (unsigned __int64)v11[7] >= 8 )
        v12 = (__int64 *)v11[4];
      v13 = v11[6];
      v14 = v32.m128i_i64[1];
      v15 = (_WORD *)v32.m128i_i64[0];
      if ( v32.m128i_i64[1] >= v13 )
        v14 = v11[6];
      if ( v14 )
      {
        v20 = (__int64)v12 - v32.m128i_i64[0];
        while ( 1 )
        {
          if ( *(_WORD *)((char *)v15 + v20) > *v15 )
          {
            v31 = 1;
            goto LABEL_52;
          }
          if ( *(_WORD *)((char *)v15 + v20) < *v15 )
            break;
          if ( v14 == 1 )
            goto LABEL_8;
          --v14;
          ++v15;
        }
        v31 = -1;
LABEL_52:
        if ( v31 < 0 )
        {
LABEL_53:
          v11 = (__int64 *)v11[2];
          continue;
        }
      }
      else
      {
LABEL_8:
        if ( v13 < v32.m128i_i64[1] )
          goto LABEL_53;
      }
      v10 = v11;
      v11 = (__int64 *)*v11;
    }
    while ( !*((_BYTE *)v11 + 25) );
  }
  if ( *((_BYTE *)v10 + 25) )
    goto LABEL_32;
  v16 = v10 + 4;
  if ( (unsigned __int64)v10[7] >= 8 )
    v16 = (_WORD *)v10[4];
  v17 = v10[6];
  v18 = v17;
  v19 = _mm_srli_si128(*a4, 8).m128i_u64[0];
  if ( v17 >= v19 )
    v18 = v19;
  if ( v18 )
  {
    v21 = a4->m128i_i64[0] - (_QWORD)v16;
    while ( *(_WORD *)((char *)v16 + v21) <= *v16 )
    {
      if ( *(_WORD *)((char *)v16 + v21) < *v16 )
        goto LABEL_30;
      if ( v18 == 1 )
        goto LABEL_17;
      --v18;
      ++v16;
    }
    v6 = 1;
LABEL_30:
    if ( v6 < 0 )
      goto LABEL_32;
  }
  else
  {
LABEL_17:
    if ( v19 < v17 )
    {
LABEL_32:
      *a2 = 0LL;
      a2[1] = 0LL;
      return a2;
    }
  }
  if ( v10 == v5 )
    goto LABEL_32;
  if ( *(_BYTE *)(a1 + 57) != *(_BYTE *)(a1 + 201) || (v22 = v10[8], !(0xAAAAAAAAAAAAAAABuLL * ((v10[9] - v22) >> 3))) )
  {
    v25 = (char *)v10[8];
    v26 = (char *)v10[9];
    v27 = v25 + 16;
    while ( v25 != v26 )
    {
      v28 = *v25;
      if ( *(_QWORD *)v27 )
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v27 + 8LL));
      v29 = *((_QWORD *)v27 - 1);
      v30 = *(_QWORD *)v27;
      if ( v28 == a5 )
      {
        *a2 = 0LL;
        a2[1] = 0LL;
        if ( v30 )
          _InterlockedIncrement((volatile signed __int32 *)(v30 + 8));
        *a2 = v29;
        a2[1] = v30;
        if ( v30 )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v30);
        return a2;
      }
      if ( v30 )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v30);
      v25 += 24;
      v27 += 24;
    }
    goto LABEL_32;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  v23 = *(_QWORD *)(v22 + 16);
  if ( v23 )
    _InterlockedIncrement((volatile signed __int32 *)(v23 + 8));
  *a2 = *(_QWORD *)(v22 + 8);
  a2[1] = *(_QWORD *)(v22 + 16);
  return a2;
}
