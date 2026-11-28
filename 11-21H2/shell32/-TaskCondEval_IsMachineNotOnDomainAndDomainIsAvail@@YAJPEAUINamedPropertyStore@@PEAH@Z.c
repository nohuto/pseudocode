/*
 * XREFs of ?TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180346FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_DOMAINMEMBER@@YAHXZ @ 0x180108260 (-IsOS_OS_DOMAINMEMBER@@YAHXZ.c)
 *     IsNetpDomainJoinLicensingCheckPresent @ 0x18010EEF8 (IsNetpDomainJoinLicensingCheckPresent.c)
 */

__int64 __fastcall TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail(struct INamedPropertyStore *a1, int *a2)
{
  BOOL v3; // ebx

  v3 = 0;
  if ( IsNetpDomainJoinLicensingCheckPresent() && !(unsigned int)NetpDomainJoinLicensingCheck() )
    v3 = IsOS_OS_DOMAINMEMBER() == 0;
  *a2 = v3;
  return 0LL;
}
