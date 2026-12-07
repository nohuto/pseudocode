/*
 * XREFs of ?vCleanupFontFile@@YAXPEAVPFFCLEANUP@@@Z
 * Callers:
 *     ?bUnloadAllButPermanentFonts@PFTOBJ@@QEAAHH@Z
 *     ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@PEAPEAV2@K@Z
 *     ?vDeleteRFONTRef@PFFOBJ@@QEAAXXZ
 *     ?vPFFC_DeleteAndCleanup@PFFOBJ@@QEAAXXZ
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall vCleanupFontFile(struct PFFCLEANUP *a1)
{
  if ( *((_QWORD *)a1 + 1) )
  {
    if ( !*((_QWORD *)a1 + 2) )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1 + 3032LL))(*((_QWORD *)a1 + 1));
    }
  }
}
