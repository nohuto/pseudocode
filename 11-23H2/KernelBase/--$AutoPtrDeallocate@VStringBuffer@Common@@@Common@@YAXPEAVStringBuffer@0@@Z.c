/*
 * XREFs of ??$AutoPtrDeallocate@VStringBuffer@Common@@@Common@@YAXPEAVStringBuffer@0@@Z @ 0x180150E3C
 * Callers:
 *     _lambda_04017675b031a833f63c9329e630ada5_::operator() @ 0x1800B85A8 (_lambda_04017675b031a833f63c9329e630ada5_--operator().c)
 *     _lambda_197bd54158a171eed2b22032f9ee130e_::operator() @ 0x1800B8758 (_lambda_197bd54158a171eed2b22032f9ee130e_--operator().c)
 *     _lambda_667f5bc1be9e5ae70a898e977c590716_::operator() @ 0x1800B8AC0 (_lambda_667f5bc1be9e5ae70a898e977c590716_--operator().c)
 * Callees:
 *     ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x1801510B4 (--_GStringBuffer@Common@@QEAAPEAXI@Z.c)
 */

void *__fastcall Common::AutoPtrDeallocate<Common::StringBuffer>(void *a1)
{
  void *result; // rax

  if ( a1 )
    return Common::StringBuffer::`scalar deleting destructor'(a1, 1u);
  return result;
}
