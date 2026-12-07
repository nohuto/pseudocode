/*
 * XREFs of ??1NdisPoll@@QEAA@XZ
 * Callers:
 *     ??_GNdisPoll@@QEAAPEAXI@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     KLoaderDereferenceModule
 */

void __fastcall NdisPoll::~NdisPoll(void (**this)(void))
{
  struct KLOADER_MODULE_REFERENCE__ *v2; // rcx

  if ( this[16] )
  {
    this[2]();
  }
  v2 = (struct KLOADER_MODULE_REFERENCE__ *)this[15];
  if ( v2 )
  {
    KLoaderDereferenceModule(v2);
  }
}
