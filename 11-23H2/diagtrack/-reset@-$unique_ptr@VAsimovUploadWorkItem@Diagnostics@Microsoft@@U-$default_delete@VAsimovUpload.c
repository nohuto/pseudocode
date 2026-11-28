/*
 * XREFs of ?reset@?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVAsimovUploadWorkItem@Diagnostics@Microsoft@@@Z @ 0x18005510C
 * Callers:
 *     ?WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x1800AB3F4 (-WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x1800AB74C (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ?EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180182164 (-EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180182314 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V-$basic_string_view@_WU-$char_tr.c)
 *     ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18018261C (-TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_mutex@st.c)
 * Callees:
 *     ??R?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@QEBAXPEAVAsimovUploadWorkItem@Diagnostics@Microsoft@@@Z @ 0x18005506C (--R-$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@QEBAXPEAVAsimovUploadWork.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>::reset(
        wil::details ***a1,
        wil::details **a2)
{
  wil::details **v2; // rax

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
    std::default_delete<Microsoft::Diagnostics::AsimovUploadWorkItem>::operator()((__int64)a1, v2);
}
