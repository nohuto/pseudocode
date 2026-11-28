/*
 * XREFs of ??R?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@QEBAXPEAVAsimovUploadWorkItem@Diagnostics@Microsoft@@@Z @ 0x18005506C
 * Callers:
 *     ?reset@?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVAsimovUploadWorkItem@Diagnostics@Microsoft@@@Z @ 0x18005510C (-reset@-$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U-$default_delete@VAsimovUpload.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x1800AB74C (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ??1?$pair@V?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18018151C (--1-$pair@V-$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U-$default_delete@VAsimovUp.c)
 *     _lambda_3b9c31efaa30b744304058ea16d1c29d_::operator() @ 0x1801819B8 (_lambda_3b9c31efaa30b744304058ea16d1c29d_--operator().c)
 * Callees:
 *     ??1AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005503C (--1AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::AsimovUploadWorkItem>::operator()(
        __int64 a1,
        wil::details **a2)
{
  if ( a2 )
  {
    Microsoft::Diagnostics::AsimovUploadWorkItem::~AsimovUploadWorkItem(a2);
    operator delete(a2, 0x88uLL);
  }
}
