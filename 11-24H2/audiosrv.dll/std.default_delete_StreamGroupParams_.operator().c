/*
 * XREFs of ??R?$default_delete@UStreamGroupParams@@@std@@QEBAXPEAUStreamGroupParams@@@Z
 * Callers:
 *     ??$?4U?$default_delete@UStreamGroupParams@@@std@@$0A@@?$unique_ptr@UStreamGroupParams@@U?$default_delete@UStreamGroupParams@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?SaveStreamGroupCreationParameters@CAudioStream@@UEAAJPEAUStreamGroupParams@@PEAUMODE_PARAMS@@@Z
 * Callees:
 *     ??1StreamGroupParams@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::default_delete<StreamGroupParams>::operator()(__int64 a1, LPVOID *a2)
{
  if ( a2 )
  {
    StreamGroupParams::~StreamGroupParams(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x60);
  }
}
