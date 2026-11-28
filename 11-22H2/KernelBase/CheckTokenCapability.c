/*
 * XREFs of CheckTokenCapability @ 0x180076DD0
 * Callers:
 *     MapViewOfFileFromApp @ 0x180063840 (MapViewOfFileFromApp.c)
 *     CreateFileMappingFromApp @ 0x18008A900 (CreateFileMappingFromApp.c)
 *     VirtualProtectFromApp @ 0x180177DF0 (VirtualProtectFromApp.c)
 *     MapViewOfFile3FromApp @ 0x18017D940 (MapViewOfFile3FromApp.c)
 *     OpenFileMappingFromApp @ 0x18017DB00 (OpenFileMappingFromApp.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __cdecl CheckTokenCapability(HANDLE TokenHandle, PSID CapabilitySidToCheck, PBOOL HasCapability)
{
  NTSTATUS v4; // eax
  BOOL result; // eax
  NTSTATUS v6; // ecx
  BOOLEAN HasCapabilitya; // [rsp+38h] [rbp+10h] BYREF

  if ( !CapabilitySidToCheck || !HasCapability )
  {
    v6 = -1073741811;
    goto LABEL_9;
  }
  *HasCapability = 0;
  v4 = RtlCheckTokenCapability(TokenHandle, CapabilitySidToCheck, &HasCapabilitya);
  if ( v4 < 0 )
  {
    v6 = v4;
LABEL_9:
    sub_18002BF60(v6);
    return 0;
  }
  result = 1;
  if ( HasCapabilitya )
    *HasCapability = 1;
  return result;
}
