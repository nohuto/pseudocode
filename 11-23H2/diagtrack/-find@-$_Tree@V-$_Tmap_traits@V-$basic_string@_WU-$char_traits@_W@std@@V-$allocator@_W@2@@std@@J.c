/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@JU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800D002C
 * Callers:
 *     ?BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@V?$span@PEB_W$0?0@gsl@@@Z @ 0x1802F4BC8 (-BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$set@JU-$less@J@std@.c)
 *     ?CacheProducerIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802F56F0 (-CacheProducerIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkItem@123@@Z @ 0x1802F6C0C (-DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkIte.c)
 *     ?FetchKnownProducerCategories@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802F8E6C (-FetchKnownProducerCategories@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string.c)
 *     ?SetAndCheckProviderGroupAndProducer@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NAEAVInsertEventRecordWorkItem@123@@Z @ 0x1802FE88C (-SetAndCheckProviderGroupAndProducer@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NAEAVIns.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,long>>,0>>::find(
        __int64 *a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 *v3; // r15
  unsigned __int64 *v4; // rdi
  __int64 *v6; // r11
  int v7; // r9d
  __int64 *v8; // rax
  char *v9; // rcx
  char *v10; // rdx
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // r10
  _QWORD *v13; // rax
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // rcx
  signed __int64 v16; // rcx
  __int64 v17; // r8
  _QWORD *result; // rax
  int v19; // ecx

  v3 = (__int64 *)*a1;
  v4 = (unsigned __int64 *)(a3 + 2);
  v6 = (__int64 *)*a1;
  v7 = 1;
  v8 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v8 + 25) )
  {
    v9 = (char *)(v8 + 4);
    v10 = (char *)a3;
    if ( (unsigned __int64)a3[3] >= 8 )
      v10 = (char *)*a3;
    v11 = v8[6];
    if ( (unsigned __int64)v8[7] >= 8 )
      v9 = *(char **)v9;
    v12 = *v4;
    if ( *v4 >= v11 )
      v12 = v8[6];
    if ( v12 )
    {
      v16 = v9 - v10;
      while ( 1 )
      {
        if ( *(_WORD *)&v10[v16] > *(_WORD *)v10 )
        {
          v19 = 1;
          goto LABEL_37;
        }
        if ( *(_WORD *)&v10[v16] < *(_WORD *)v10 )
          break;
        if ( v12 == 1 )
          goto LABEL_10;
        --v12;
        v10 += 2;
      }
      v19 = -1;
LABEL_37:
      if ( v19 < 0 )
        goto LABEL_38;
LABEL_11:
      v6 = v8;
      v8 = (__int64 *)*v8;
    }
    else
    {
LABEL_10:
      if ( v11 >= *v4 )
        goto LABEL_11;
LABEL_38:
      v8 = (__int64 *)v8[2];
    }
  }
  if ( *((_BYTE *)v6 + 25) )
    goto LABEL_34;
  v13 = v6 + 4;
  v14 = v6[6];
  if ( (unsigned __int64)v6[7] >= 8 )
    v13 = (_QWORD *)*v13;
  if ( (unsigned __int64)a3[3] >= 8 )
    a3 = (__int64 *)*a3;
  v15 = v6[6];
  if ( v14 >= *v4 )
    v15 = *v4;
  if ( v15 )
  {
    v17 = (char *)a3 - (char *)v13;
    while ( *(_WORD *)((char *)v13 + v17) <= *(_WORD *)v13 )
    {
      if ( *(_WORD *)((char *)v13 + v17) < *(_WORD *)v13 )
      {
        v7 = -1;
        break;
      }
      if ( v15 == 1 )
        goto LABEL_20;
      --v15;
      v13 = (_QWORD *)((char *)v13 + 2);
    }
    if ( v7 < 0 )
      goto LABEL_34;
  }
  else
  {
LABEL_20:
    if ( *v4 >= v14 )
      goto LABEL_35;
LABEL_34:
    v6 = v3;
  }
LABEL_35:
  result = a2;
  *a2 = v6;
  return result;
}
