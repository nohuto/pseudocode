/*
 * XREFs of ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x180151054
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800A7F40 (RemoveExtensionProgIds.c)
 *     _lambda_04017675b031a833f63c9329e630ada5_::operator() @ 0x1800B85A8 (_lambda_04017675b031a833f63c9329e630ada5_--operator().c)
 *     _lambda_197bd54158a171eed2b22032f9ee130e_::operator() @ 0x1800B8758 (_lambda_197bd54158a171eed2b22032f9ee130e_--operator().c)
 *     _lambda_667f5bc1be9e5ae70a898e977c590716_::operator() @ 0x1800B8AC0 (_lambda_667f5bc1be9e5ae70a898e977c590716_--operator().c)
 * Callees:
 *     ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x1801510B4 (--_GStringBuffer@Common@@QEAAPEAXI@Z.c)
 */

PVOID __fastcall Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
        PVOID *a1,
        PVOID a2)
{
  PVOID result; // rax

  result = *a1;
  if ( *a1 != a2 )
  {
    if ( result )
      Common::StringBuffer::`scalar deleting destructor'(*a1, 1u);
    *a1 = a2;
    return a2;
  }
  return result;
}
