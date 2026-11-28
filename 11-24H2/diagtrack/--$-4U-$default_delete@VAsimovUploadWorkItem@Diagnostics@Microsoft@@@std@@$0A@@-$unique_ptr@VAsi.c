/*
 * XREFs of ??$?4U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801D4E8C
 * Callers:
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180188DF8 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 * Callees:
 *     ?reset@?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVAsimovUploadWorkItem@Diagnostics@Microsoft@@@Z @ 0x18001CCFC (-reset@-$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U-$default_delete@VAsimovUpload.c)
 */

__int64 *__fastcall std::unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>::operator=<std::default_delete<Microsoft::Diagnostics::AsimovUploadWorkItem>,0>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // rdx

  v4 = *a2;
  *a2 = 0LL;
  std::unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>::reset(a1, v4);
  return a1;
}
