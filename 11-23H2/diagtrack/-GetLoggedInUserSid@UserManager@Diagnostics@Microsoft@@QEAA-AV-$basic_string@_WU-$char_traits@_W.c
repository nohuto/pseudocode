/*
 * XREFs of ?GetLoggedInUserSid@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801AF84C
 * Callers:
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18010CD78 (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::UserManager::GetLoggedInUserSid(__int64 a1, _QWORD *a2)
{
  __int64 i; // rax
  __int64 v5; // rdx
  __int64 *v6; // rdx
  _BYTE v8[32]; // [rsp+28h] [rbp-20h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v8,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  for ( i = *(_QWORD *)(a1 + 256); i != *(_QWORD *)(a1 + 264); i += 32LL )
  {
    v5 = *(_QWORD *)(i + 8);
    if ( v5 != *(_QWORD *)(i + 16) )
    {
      v6 = (__int64 *)(v5 + 8);
      goto LABEL_7;
    }
  }
  v6 = &qword_1804538B8;
LABEL_7:
  std::wstring::wstring(a2, (__int64)v6);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
  return a2;
}
