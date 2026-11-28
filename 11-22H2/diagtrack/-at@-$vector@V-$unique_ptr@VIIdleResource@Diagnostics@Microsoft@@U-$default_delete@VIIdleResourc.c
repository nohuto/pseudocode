/*
 * XREFs of ?at@?$vector@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@2@_K@Z @ 0x1800F08D0
 * Callers:
 *     ?RunWorkerThread@IdleDetector@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1802215B0 (-RunWorkerThread@IdleDetector@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_W.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>::at(
        _QWORD *a1,
        unsigned __int64 a2)
{
  if ( (__int64)(a1[1] - *a1) >> 3 <= a2 )
  {
    std::_Xout_of_range("invalid vector subscript");
    __debugbreak();
    JUMPOUT(0x1800F0905LL);
  }
  return *a1 + 8 * a2;
}
