/*
 * XREFs of ??1StateRepositoryFileTypeAssocReader@@QEAA@XZ @ 0x18021115C
 * Callers:
 *     _lambda_953bb321fab4094753901a56daa8cffa_::operator() @ 0x1801162F8 (_lambda_953bb321fab4094753901a56daa8cffa_--operator().c)
 *     __lambda_953bb321fab4094753901a56daa8cffa_::operator()_::_1_::dtor$1 @ 0x18011650D (__lambda_953bb321fab4094753901a56daa8cffa_--operator()_--_1_--dtor$1.c)
 *     _lambda_f3bfe918b1b9169ef6913fa8b0b6d2b2_::operator() @ 0x180116F10 (_lambda_f3bfe918b1b9169ef6913fa8b0b6d2b2_--operator().c)
 *     __lambda_f3bfe918b1b9169ef6913fa8b0b6d2b2_::operator()_::_1_::dtor$2 @ 0x180117123 (__lambda_f3bfe918b1b9169ef6913fa8b0b6d2b2_--operator()_--_1_--dtor$2.c)
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x18026F924 (-WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ.c)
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
