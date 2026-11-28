/*
 * XREFs of ?QueryAppSessionGuidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AU_GUID@@AEBUProcessKey@@@Z @ 0x18004B55C
 * Callers:
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@3@@Z @ 0x1802AAFA0 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18004C2F0 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 */

// Hidden C++ exception states: #wind=1
struct _GUID *__fastcall Microsoft::Diagnostics::AppIdMetadata::QueryAppSessionGuidByProcess(
        Microsoft::Diagnostics::AppIdMetadata *this,
        struct _GUID *__return_ptr retstr,
        const struct ProcessKey *a3)
{
  struct _Mtx_internal_imp_t *v6; // rbp
  __int64 v7; // rax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  *retstr = GUID_NULL;
  retstr->Data1 = *(_DWORD *)a3;
  v6 = (Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 408);
  std::_Mutex_base::lock((Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 408));
  Microsoft::Diagnostics::AppIdMetadata::GetProcess(this, &v9, a3);
  v7 = v9;
  if ( v9 != *((_QWORD *)this + 40) )
  {
    retstr->Data2 = *(_WORD *)(v9 + 32);
    retstr->Data3 = *(_WORD *)(v7 + 54);
    *(_QWORD *)retstr->Data4 = *(_QWORD *)(v7 + 56);
  }
  _Mtx_unlock(v6);
  return retstr;
}
