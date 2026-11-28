/*
 * XREFs of ??0ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x18012BE14
 * Callers:
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18002A844 (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x18002A618 (-Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_List_simp.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Reference@AppIdCache@Diagnostics@Microsoft@@AEBAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x18012BED4 (-Reference@AppIdCache@Diagnostics@Microsoft@@AEBAXV-$_List_iterator@V-$_List_val@U-$_List_simple.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *__fastcall Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::ProcessInfo(
        Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *this,
        const struct Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rax
  _QWORD *v7; // rsi

  *(_BYTE *)this = *(_BYTE *)a2;
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 3);
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  v6 = *((_QWORD *)a2 + 5);
  v7 = (_QWORD *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = v6;
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
  if ( v6 )
    Microsoft::Diagnostics::AppIdCache::Reference();
  if ( v7 )
    Microsoft::Diagnostics::AppIdCache::Dereference(v7, 0LL, a3, a4);
  std::wstring::wstring((_QWORD *)this + 7, (__int64)a2 + 56);
  *((_QWORD *)this + 11) = *((_QWORD *)a2 + 11);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)this + 12,
    (_QWORD *)a2 + 12);
  return this;
}
