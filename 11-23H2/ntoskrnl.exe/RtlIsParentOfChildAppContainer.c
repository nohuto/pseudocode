/*
 * XREFs of RtlIsParentOfChildAppContainer
 * Callers:
 *     SepCheckCreateLowBox
 *     SepIsParentOfChildAppContainer
 *     SepSetTokenCapabilities
 *     SepSetTokenPackage
 *     SeTokenCanImpersonate
 * Callees:
 *     RtlGetAppContainerSidType
 *     RtlSubAuthoritySid
 */

BOOLEAN RtlIsParentOfChildAppContainer(PSID ParentAppContainerSid, PSID ChildAppContainerSid)
{
  ULONG v4; // edi
  PULONG v5; // rbx
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+40h] [rbp+18h] BYREF

  AppContainerSidType = NotAppContainerSidType;
  if ( RtlGetAppContainerSidType(ParentAppContainerSid, &AppContainerSidType) >= 0
    && AppContainerSidType == ParentAppContainerSidType
    && RtlGetAppContainerSidType(ChildAppContainerSid, &AppContainerSidType) >= 0
    && AppContainerSidType == ChildAppContainerSidType )
  {
    v4 = 1;
    while ( 1 )
    {
      v5 = RtlSubAuthoritySid(ParentAppContainerSid, v4);
      if ( *v5 != *RtlSubAuthoritySid(ChildAppContainerSid, v4) )
      {
        break;
      }
      if ( ++v4 >= 8 )
      {
        return 1;
      }
    }
  }
  return 0;
}
