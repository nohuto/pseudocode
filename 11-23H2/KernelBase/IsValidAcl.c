/*
 * XREFs of IsValidAcl @ 0x18006CB30
 * Callers:
 *     GetAppContainerAce @ 0x18006C9E0 (GetAppContainerAce.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsValidAcl(PACL pAcl)
{
  if ( RtlValidAcl(pAcl) )
    return 1;
  RtlSetLastWin32Error(0x538u);
  return 0;
}
