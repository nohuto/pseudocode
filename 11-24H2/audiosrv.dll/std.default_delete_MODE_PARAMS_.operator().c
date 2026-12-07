/*
 * XREFs of ??R?$default_delete@UMODE_PARAMS@@@std@@QEBAXPEAUMODE_PARAMS@@@Z
 * Callers:
 *     ??$?4U?$default_delete@UMODE_PARAMS@@@std@@$0A@@?$unique_ptr@UMODE_PARAMS@@U?$default_delete@UMODE_PARAMS@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?SaveStreamGroupCreationParameters@CAudioStream@@UEAAJPEAUStreamGroupParams@@PEAUMODE_PARAMS@@@Z
 * Callees:
 *     ??1MODE_PARAMS@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::default_delete<MODE_PARAMS>::operator()(__int64 a1, void **a2)
{
  if ( a2 )
  {
    MODE_PARAMS::~MODE_PARAMS(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x10);
  }
}
