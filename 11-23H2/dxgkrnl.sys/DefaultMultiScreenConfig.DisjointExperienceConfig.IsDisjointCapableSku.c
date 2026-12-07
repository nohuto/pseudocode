/*
 * XREFs of ?IsDisjointCapableSku@DisjointExperienceConfig@DefaultMultiScreenConfig@@YA_NXZ
 * Callers:
 *     ?DetermineMultiScreenCapabilities@DefaultMultiScreenConfig@@YAJPEAW4MultiScreenShellCapabilities@@@Z
 * Callees:
 *     <none>
 */

char __fastcall DefaultMultiScreenConfig::DisjointExperienceConfig::IsDisjointCapableSku(
        DefaultMultiScreenConfig::DisjointExperienceConfig *this)
{
  BOOLEAN IsMultiSessionSku; // al
  char v2; // cl
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  int Data; // [rsp+50h] [rbp+8h] BYREF
  ULONG ResultDataSize; // [rsp+58h] [rbp+10h] BYREF
  ULONG Type; // [rsp+60h] [rbp+18h] BYREF

  IsMultiSessionSku = RtlIsMultiSessionSku();
  v2 = 0;
  if ( !IsMultiSessionSku )
  {
    Type = 0;
    ResultDataSize = 0;
    Data = 3;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"Kernel-OneCore-DeviceFamilyID");
    ZwQueryLicenseValue(&DestinationString, &Type, &Data, 4u, &ResultDataSize);
    return Data != 10;
  }
  return v2;
}
