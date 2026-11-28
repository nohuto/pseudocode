/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x18012CDB4
 * Callers:
 *     ?IsSatisfied@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x180249720 (-IsSatisfied@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,std::less<void>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>>,0>>::find(
        __int64 *a1,
        _QWORD *a2,
        char *a3)
{
  __int64 *v3; // rsi
  __int64 *v5; // r10
  int v6; // r9d
  __int64 *v7; // rax
  int v8; // ecx
  char *v9; // rcx
  char *v10; // rdx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r11
  _QWORD *v13; // rax
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // r11
  unsigned __int64 v16; // rcx
  signed __int64 v17; // rcx
  __int64 v18; // r8
  _QWORD *result; // rax

  v3 = (__int64 *)*a1;
  v5 = (__int64 *)*a1;
  v6 = 1;
  v7 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v7 + 25) )
  {
    v9 = (char *)(v7 + 4);
    v10 = a3;
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
      v10 = *(char **)a3;
    v11 = v7[6];
    if ( (unsigned __int64)v7[7] >= 8 )
      v9 = *(char **)v9;
    v12 = *((_QWORD *)a3 + 2);
    if ( v12 >= v11 )
      v12 = v7[6];
    if ( v12 )
    {
      v17 = v9 - v10;
      while ( 1 )
      {
        if ( *(_WORD *)&v10[v17] < *(_WORD *)v10 )
        {
          v8 = -1;
          goto LABEL_3;
        }
        if ( *(_WORD *)&v10[v17] > *(_WORD *)v10 )
          break;
        if ( v12 == 1 )
          goto LABEL_13;
        --v12;
        v10 += 2;
      }
      v8 = 1;
LABEL_3:
      if ( v8 < 0 )
        goto LABEL_4;
LABEL_14:
      v5 = v7;
      v7 = (__int64 *)*v7;
    }
    else
    {
LABEL_13:
      if ( v11 >= *((_QWORD *)a3 + 2) )
        goto LABEL_14;
LABEL_4:
      v7 = (__int64 *)v7[2];
    }
  }
  if ( *((_BYTE *)v5 + 25) )
    goto LABEL_24;
  v13 = v5 + 4;
  v14 = v5[6];
  if ( (unsigned __int64)v5[7] >= 8 )
    v13 = (_QWORD *)*v13;
  v15 = *((_QWORD *)a3 + 2);
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(char **)a3;
  v16 = v5[6];
  if ( v14 >= v15 )
    v16 = v15;
  if ( v16 )
  {
    v18 = a3 - (char *)v13;
    while ( *(_WORD *)((char *)v13 + v18) >= *(_WORD *)v13 )
    {
      if ( *(_WORD *)((char *)v13 + v18) > *(_WORD *)v13 )
        goto LABEL_36;
      if ( v16 == 1 )
        goto LABEL_23;
      --v16;
      v13 = (_QWORD *)((char *)v13 + 2);
    }
    v6 = -1;
LABEL_36:
    if ( v6 < 0 )
LABEL_24:
      v5 = v3;
  }
  else
  {
LABEL_23:
    if ( v15 < v14 )
      goto LABEL_24;
  }
  result = a2;
  *a2 = v5;
  return result;
}
