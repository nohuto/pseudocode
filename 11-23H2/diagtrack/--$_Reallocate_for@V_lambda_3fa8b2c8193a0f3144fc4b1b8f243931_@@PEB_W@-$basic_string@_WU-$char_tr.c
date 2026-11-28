/*
 * XREFs of ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x180030940
 * Callers:
 *     ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x180028550 (-DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180028B40 (-ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?ParseFromBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180029940 (-ParseFromBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002B700 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18002FA34 (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ??$?0PEB_W_K@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@$$QEAPEB_W$$QEA_K@Z @ 0x180030318 (--$-0PEB_W_K@-$_Tree_temp_node@V-$allocator@U-$_Tree_node@V-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030604 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x180031918 (-EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18003DF58 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV-$bas.c)
 *     ??$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18006AA60 (--$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$fill@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@@std@@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@H@2@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@@0@0AEBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@H@0@@Z @ 0x1800E2CA0 (--$fill@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@U-$pair@V-$basic_string@_WU-$char_tr.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801646E0 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

__int64 __fastcall std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4)
{
  __int64 v4; // rdi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  size_t v11; // rcx
  void *v12; // rsi
  void *v14; // rcx
  unsigned __int64 v15; // rdx
  _BYTE *v16; // r8
  unsigned __int64 v17; // rdx
  signed __int64 v18; // rcx
  void *v19; // rax

  v4 = 0x7FFFFFFFFFFFFFFELL;
  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error("string too long");
  v8 = a2 | 7;
  v9 = *(_QWORD *)(a1 + 24);
  if ( v8 > 0x7FFFFFFFFFFFFFFELL )
    goto LABEL_21;
  v10 = v9 >> 1;
  if ( v9 > 0x7FFFFFFFFFFFFFFELL - (v9 >> 1) )
  {
    v11 = -2LL;
    goto LABEL_13;
  }
  v4 = v10 + v9;
  if ( v8 >= v10 + v9 )
    v4 = v8;
  if ( (unsigned __int64)(v4 + 1) > 0x7FFFFFFFFFFFFFFFLL )
LABEL_14:
    std::_Throw_bad_array_new_length();
  v11 = 2 * (v4 + 1);
  if ( v11 >= 0x1000 )
    goto LABEL_13;
  if ( v11 )
    v12 = operator new(v11);
  else
    v12 = 0LL;
  while ( 1 )
  {
    *(_QWORD *)(a1 + 24) = v4;
    v4 = 2 * a2;
    *(_QWORD *)(a1 + 16) = a2;
    memcpy_0(v12, a4, 2 * a2);
    *((_WORD *)v12 + a2) = 0;
    if ( v9 < 8 )
      break;
    v14 = *(void **)a1;
    v15 = 2 * v9 + 2;
    if ( v15 < 0x1000 )
    {
      operator delete(v14, v15);
      break;
    }
    v16 = (_BYTE *)*((_QWORD *)v14 - 1);
    v17 = 2 * v9 + 41;
    v18 = (_BYTE *)v14 - v16;
    if ( (unsigned __int64)(v18 - 8) <= 0x1F )
    {
      operator delete(v16, v17);
      break;
    }
    do
    {
      _o__invalid_parameter_noinfo_noreturn(v18, v17);
      __debugbreak();
LABEL_21:
      v11 = -2LL;
LABEL_13:
      if ( v11 + 39 < v11 )
        goto LABEL_14;
      v19 = operator new(v11 + 39);
    }
    while ( !v19 );
    v12 = (void *)(((unsigned __int64)v19 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)v12 - 1) = v19;
  }
  *(_QWORD *)a1 = v12;
  return a1;
}
