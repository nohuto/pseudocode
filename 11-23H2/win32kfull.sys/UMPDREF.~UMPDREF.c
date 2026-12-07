/*
 * XREFs of ??1UMPDREF@@QEAA@XZ
 * Callers:
 *     NtGdiSetPUMPDOBJ
 * Callees:
 *     ?bCleanupWorker@UMPDOBJ@@QEAAHXZ
 */

void __fastcall UMPDREF::~UMPDREF(void **this)
{
  if ( *this )
  {
    DEC_SHARE_REF_CNT();
    if ( (unsigned int)UMPDOBJ::bCleanupWorker((UMPDOBJ *)*this) )
    {
      Win32FreePool(*this);
    }
  }
}
