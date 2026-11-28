/*
 * XREFs of CheckTokenCapability @ 0x1800E23A0
 * Callers:
 *     MapViewOfFile3FromApp @ 0x18010B920 (MapViewOfFile3FromApp.c)
 *     OpenFileMappingFromApp @ 0x18010EEE0 (OpenFileMappingFromApp.c)
 *     VirtualProtectFromApp @ 0x180183100 (VirtualProtectFromApp.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __cdecl CheckTokenCapability(HANDLE TokenHandle, PSID CapabilitySidToCheck, PBOOL HasCapability)
{
  NTSTATUS v4; // eax
  NTSTATUS v6; // ecx
  BOOLEAN HasCapabilitya; // [rsp+38h] [rbp+10h] BYREF

  HasCapabilitya = 0;
  if ( !CapabilitySidToCheck || !HasCapability )
  {
    v6 = -1073741811;
LABEL_8:
    BaseSetLastNTError(v6);
    return 0;
  }
  *HasCapability = 0;
  v4 = RtlCheckTokenCapability(TokenHandle, CapabilitySidToCheck, &HasCapabilitya);
  if ( v4 < 0 )
  {
    v6 = v4;
    goto LABEL_8;
  }
  if ( HasCapabilitya )
    *HasCapability = 1;
  return 1;
}
