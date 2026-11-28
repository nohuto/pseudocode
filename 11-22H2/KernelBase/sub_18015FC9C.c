/*
 * XREFs of sub_18015FC9C @ 0x18015FC9C
 * Callers:
 *     IsMrtResourceRedirectionEnabled @ 0x18015FD20 (IsMrtResourceRedirectionEnabled.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 */

char __fastcall sub_18015FC9C(__int64 a1)
{
  char v2; // bl
  DWORD pulDeviceFamily; // [rsp+40h] [rbp+8h] BYREF

  if ( (*(_DWORD *)(a1 + 28) & 0x800) != 0 )
    return 1;
  v2 = 0;
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily == 5 && CompareStringOrdinal(*(LPCWCH *)(a1 + 56), 2, L"C:", 2, 1) != 2 )
    return 1;
  return v2;
}
