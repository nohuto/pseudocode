/*
 * XREFs of ?SerializeAggregateFieldValues@ITriggerInst@Diagnostics@Microsoft@@CAXAEAVJsonBuilder@@VJsonConstIterator@@W4JsonType@@AEBV?$map@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@@std@@@Z @ 0x180284A74
 * Callers:
 *     ?SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBUAggregateEventMetadata@23@@Z @ 0x18028416C (-SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800B7C40 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_1800B7C40.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void *__fastcall Microsoft::Diagnostics::ITriggerInst::SerializeAggregateFieldValues(
        unsigned __int64 *a1,
        __int64 a2,
        unsigned int a3,
        __int64 **a4)
{
  unsigned int v5; // edi
  void *result; // rax
  __int64 v8; // rbx
  unsigned int v9; // ecx
  int v10; // [rsp+20h] [rbp-59h]
  char *Src; // [rsp+38h] [rbp-41h]
  __int64 v12[2]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v13[2]; // [rsp+50h] [rbp-29h] BYREF
  __int64 v14[2]; // [rsp+60h] [rbp-19h] BYREF
  __int64 v15[2]; // [rsp+70h] [rbp-9h] BYREF
  __int128 v16; // [rsp+80h] [rbp+7h] BYREF
  __int128 v17; // [rsp+90h] [rbp+17h] BYREF
  __int128 v18; // [rsp+A0h] [rbp+27h] BYREF
  __int128 v19; // [rsp+B0h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  char v21; // [rsp+F0h] [rbp+77h] BYREF

  v5 = a3;
  if ( a3 == 253 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA61,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
      (const char *)0x8007000DLL,
      v10);
  v12[0] = (__int64)L"agvs";
  v12[1] = 4LL;
  result = JsonBuilder::AddValue(a1, &v17, 0, a2, (char *)v12, 0xFEu, 0, 0LL);
  v8 = **a4;
  v12[0] = v8;
  while ( !*(_BYTE *)(v8 + 25) )
  {
    if ( (unsigned __int8)(*(_BYTE *)(v8 + 32) - 8) <= 1u )
      v5 = 246;
    v13[0] = (__int64)&LocaleName;
    v13[1] = 0LL;
    JsonBuilder::AddValue(a1, &v16, 0, (__int64)&v17, (char *)v13, 0xFFu, 0, 0LL);
    v21 = *(_BYTE *)(v8 + 32);
    v14[0] = (__int64)L"agmd";
    v14[1] = 4LL;
    JsonBuilder::AddValue(a1, &v18, 0, (__int64)&v16, (char *)v14, 0xF6u, 1u, &v21);
    v9 = *(_DWORD *)(v8 + 48) - *(_DWORD *)(v8 + 40);
    v15[0] = (__int64)L"agv";
    Src = *(char **)(v8 + 40);
    v15[1] = 3LL;
    JsonBuilder::AddValue(a1, &v19, 0, (__int64)&v16, (char *)v15, v5, v9, Src);
    result = std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Exporter>>>>,std::_Iterator_base0>::operator++(v12);
    v8 = v12[0];
  }
  return result;
}
