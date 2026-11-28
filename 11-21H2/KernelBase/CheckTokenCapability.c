/*
 * XREFs of CheckTokenCapability @ 0x180078B60
 * Callers:
 *     CreateFileMappingFromApp @ 0x180006F40 (CreateFileMappingFromApp.c)
 *     MapViewOfFileFromApp @ 0x1800070F0 (MapViewOfFileFromApp.c)
 *     OpenFileMappingFromApp @ 0x180007680 (OpenFileMappingFromApp.c)
 *     VirtualProtectFromApp @ 0x1801443D0 (VirtualProtectFromApp.c)
 *     MapViewOfFile3FromApp @ 0x18014A020 (MapViewOfFile3FromApp.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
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
    BaseSetLastNTError(v6);
    return 0;
  }
  result = 1;
  if ( HasCapabilitya )
    *HasCapability = 1;
  return result;
}
