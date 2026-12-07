/*
 * XREFs of ?_CanUseAdvParsing@CShellUrl@@AEAAHXZ
 * Callers:
 *     ?Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z
 * Callees:
 *     <none>
 */

int __fastcall CShellUrl::_CanUseAdvParsing(CShellUrl *this)
{
  int result; // eax

  result = dword_180824D00;
  if ( dword_180824D00 == 2 )
  {
    result = SHRegGetBoolValueFromHKCUHKLM(
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Band\\Address",
               L"UseShellParsing",
               1);
    dword_180824D00 = result;
  }
  return result;
}
