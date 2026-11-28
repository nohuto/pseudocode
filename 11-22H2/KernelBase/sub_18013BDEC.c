/*
 * XREFs of sub_18013BDEC @ 0x18013BDEC
 * Callers:
 *     sub_18013BEC0 @ 0x18013BEC0 (sub_18013BEC0.c)
 *     sub_18013BFA4 @ 0x18013BFA4 (sub_18013BFA4.c)
 *     sub_18013C02C @ 0x18013C02C (sub_18013C02C.c)
 *     sub_18013C128 @ 0x18013C128 (sub_18013C128.c)
 * Callees:
 *     sub_18013BA68 @ 0x18013BA68 (sub_18013BA68.c)
 */

signed int __fastcall sub_18013BDEC(NTSTATUS a1, __int64 a2)
{
  signed int result; // eax

  if ( !a1 )
    return 0;
  if ( (unsigned int)(a1 + 1073741585) > 0xB
    || a1 + 1073741585 >= *(_DWORD *)(a2 + 8)
    || (result = *(_DWORD *)(*(_QWORD *)a2 + 4294966340LL + 4LL * a1), result >= 0) )
  {
    result = RtlNtStatusToDosError(a1);
    if ( !result )
    {
      sub_18013BA68();
      return a1 | 0x10000000;
    }
    if ( result == 317 )
      return a1 | 0x10000000;
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
