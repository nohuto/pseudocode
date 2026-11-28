/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@JU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x180050288
 * Callers:
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18004F8EC (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 *     ?BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@V?$span@PEB_W$0?0@gsl@@@Z @ 0x1802B6A84 (-BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$set@JU-$less@J@std@.c)
 *     ?CacheProducerIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B75CC (-CacheProducerIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkItem@123@@Z @ 0x1802B8538 (-DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkIte.c)
 *     ?FetchKnownProducerCategories@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802BA80C (-FetchKnownProducerCategories@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,long>>,0>>::find(
        __int64 *a1,
        _QWORD *a2,
        char *a3)
{
  __int64 *v3; // rsi
  __int64 *v5; // r10
  int v6; // r9d
  __int64 *v7; // rax
  char *v8; // rcx
  char *v9; // rdx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r11
  _QWORD *v12; // rax
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // r11
  unsigned __int64 v15; // rcx
  signed __int64 v16; // rcx
  __int64 v17; // r8
  _QWORD *result; // rax
  int v19; // ecx

  v3 = (__int64 *)*a1;
  v5 = (__int64 *)*a1;
  v6 = 1;
  v7 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v7 + 25) )
  {
    v8 = (char *)(v7 + 4);
    v9 = a3;
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
      v9 = *(char **)a3;
    v10 = v7[6];
    if ( (unsigned __int64)v7[7] >= 8 )
      v8 = *(char **)v8;
    v11 = *((_QWORD *)a3 + 2);
    if ( v11 >= v10 )
      v11 = v7[6];
    if ( v11 )
    {
      v16 = v8 - v9;
      while ( 1 )
      {
        if ( *(_WORD *)&v9[v16] < *(_WORD *)v9 )
        {
          v19 = -1;
          goto LABEL_37;
        }
        if ( *(_WORD *)&v9[v16] > *(_WORD *)v9 )
          break;
        if ( v11 == 1 )
          goto LABEL_10;
        --v11;
        v9 += 2;
      }
      v19 = 1;
LABEL_37:
      if ( v19 < 0 )
        goto LABEL_38;
LABEL_11:
      v5 = v7;
      v7 = (__int64 *)*v7;
    }
    else
    {
LABEL_10:
      if ( v10 >= *((_QWORD *)a3 + 2) )
        goto LABEL_11;
LABEL_38:
      v7 = (__int64 *)v7[2];
    }
  }
  if ( *((_BYTE *)v5 + 25) )
    goto LABEL_34;
  v12 = v5 + 4;
  v13 = v5[6];
  if ( (unsigned __int64)v5[7] >= 8 )
    v12 = (_QWORD *)*v12;
  v14 = *((_QWORD *)a3 + 2);
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(char **)a3;
  v15 = v5[6];
  if ( v13 >= v14 )
    v15 = v14;
  if ( v15 )
  {
    v17 = a3 - (char *)v12;
    while ( *(_WORD *)((char *)v12 + v17) >= *(_WORD *)v12 )
    {
      if ( *(_WORD *)((char *)v12 + v17) > *(_WORD *)v12 )
        goto LABEL_33;
      if ( v15 == 1 )
        goto LABEL_20;
      --v15;
      v12 = (_QWORD *)((char *)v12 + 2);
    }
    v6 = -1;
LABEL_33:
    if ( v6 < 0 )
      goto LABEL_34;
  }
  else
  {
LABEL_20:
    if ( v14 >= v13 )
      goto LABEL_35;
LABEL_34:
    v5 = v3;
  }
LABEL_35:
  result = a2;
  *a2 = v5;
  return result;
}
