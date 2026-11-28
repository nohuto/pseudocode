/*
 * XREFs of ?TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803CB0C0
 * Callers:
 *     <none>
 * Callees:
 *     IsNetpDomainJoinLicensingCheckPresent @ 0x1800F49A4 (IsNetpDomainJoinLicensingCheckPresent.c)
 *     ?IsOS_OS_DOMAINMEMBER@@YAHXZ @ 0x1803902E8 (-IsOS_OS_DOMAINMEMBER@@YAHXZ.c)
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
