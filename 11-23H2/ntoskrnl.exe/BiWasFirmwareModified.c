/*
 * XREFs of BiWasFirmwareModified
 * Callers:
 *     BiCloseStore
 *     BiOpenSystemStore
 * Callees:
 *     BiGetRegistryValue
 *     ExFreePoolWithTag
 */

bool __fastcall BiWasFirmwareModified(__int64 a1)
{
  char v1; // di
  int v3; // ebx
  int v4; // [rsp+48h] [rbp+10h] BYREF
  PVOID P; // [rsp+50h] [rbp+18h] BYREF

  v1 = 0;
  P = 0LL;
  v4 = 0;
  if ( (int)BiGetRegistryValue(a1, L"FirmwareModified", L"Description", 4u, &P, &v4) >= 0 )
  {
    v3 = *(_DWORD *)P;
    ExFreePoolWithTag(P, 'KDCB');
    return v3 != 0;
  }
  return v1;
}
