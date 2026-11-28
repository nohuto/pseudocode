/*
 * XREFs of ??R?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@Z @ 0x18008F690
 * Callers:
 *     ??$?4U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18008F658 (--$-4U-$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@$0A@@-$un.c)
 *     _lambda_c2e867ee3c6c6392306a101030c17ba0_::operator() @ 0x18008F840 (_lambda_c2e867ee3c6c6392306a101030c17ba0_--operator().c)
 *     ??1?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801639F8 (--1-$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U-$default_delete@UDef.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801AA0D8 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??1DeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008F6F8 (--1DeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator()(
        __int64 a1,
        Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext *a2)
{
  if ( a2 )
  {
    Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext::~DeferredFunctonTpContext(a2);
    operator delete(a2, 0x48uLL);
  }
}
