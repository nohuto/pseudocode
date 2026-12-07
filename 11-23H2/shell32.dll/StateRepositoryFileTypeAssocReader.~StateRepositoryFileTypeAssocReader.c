/*
 * XREFs of ??1StateRepositoryFileTypeAssocReader@@QEAA@XZ
 * Callers:
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ
 *     __lambda_0faa39203aa59c658620764d19b1eff4_::operator()_::_1_::dtor$1
 *     __lambda_418cd6a25aba8311c80094291e11a6f2_::operator()_::_1_::dtor$2
 *     _lambda_0faa39203aa59c658620764d19b1eff4_::operator()
 *     _lambda_418cd6a25aba8311c80094291e11a6f2_::operator()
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
