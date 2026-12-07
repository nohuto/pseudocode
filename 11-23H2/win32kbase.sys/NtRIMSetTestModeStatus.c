/*
 * XREFs of NtRIMSetTestModeStatus
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionIsUsermodeRIMAccessAllowed
 *     RIMSetTestModeStatus
 */

__int64 __fastcall NtRIMSetTestModeStatus(unsigned int a1)
{
  if ( (unsigned int)ApiSetEditionIsUsermodeRIMAccessAllowed() )
  {
    return RIMSetTestModeStatus(a1);
  }
  else
  {
    return 3221225506LL;
  }
}
