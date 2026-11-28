/*
 * XREFs of ??1StateRepositoryFileTypeAssocReader@@QEAA@XZ @ 0x1802722D4
 * Callers:
 *     _lambda_0faa39203aa59c658620764d19b1eff4_::operator() @ 0x1800FD888 (_lambda_0faa39203aa59c658620764d19b1eff4_--operator().c)
 *     __lambda_0faa39203aa59c658620764d19b1eff4_::operator()_::_1_::dtor$1 @ 0x1800FDAE6 (__lambda_0faa39203aa59c658620764d19b1eff4_--operator()_--_1_--dtor$1.c)
 *     _lambda_418cd6a25aba8311c80094291e11a6f2_::operator() @ 0x1802AF59C (_lambda_418cd6a25aba8311c80094291e11a6f2_--operator().c)
 *     __lambda_418cd6a25aba8311c80094291e11a6f2_::operator()_::_1_::dtor$2 @ 0x1802AF82E (__lambda_418cd6a25aba8311c80094291e11a6f2_--operator()_--_1_--dtor$2.c)
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x1802B30EC (-WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ.c)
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
