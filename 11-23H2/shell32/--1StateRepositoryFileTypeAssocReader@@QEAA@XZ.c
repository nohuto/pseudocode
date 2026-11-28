/*
 * XREFs of ??1StateRepositoryFileTypeAssocReader@@QEAA@XZ @ 0x180272284
 * Callers:
 *     _lambda_0faa39203aa59c658620764d19b1eff4_::operator() @ 0x1800FDF38 (_lambda_0faa39203aa59c658620764d19b1eff4_--operator().c)
 *     __lambda_0faa39203aa59c658620764d19b1eff4_::operator()_::_1_::dtor$1 @ 0x1800FE196 (__lambda_0faa39203aa59c658620764d19b1eff4_--operator()_--_1_--dtor$1.c)
 *     _lambda_418cd6a25aba8311c80094291e11a6f2_::operator() @ 0x1802AF3FC (_lambda_418cd6a25aba8311c80094291e11a6f2_--operator().c)
 *     __lambda_418cd6a25aba8311c80094291e11a6f2_::operator()_::_1_::dtor$2 @ 0x1802AF68E (__lambda_418cd6a25aba8311c80094291e11a6f2_--operator()_--_1_--dtor$2.c)
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x1802B2F4C (-WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader(HSTRING *this)
{
  WindowsDeleteString(this[1]);
  this[1] = 0LL;
  WindowsDeleteString(*this);
  *this = 0LL;
}
