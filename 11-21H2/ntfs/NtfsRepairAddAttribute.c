/*
 * XREFs of NtfsRepairAddAttribute @ 0x1C0259E20
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C02601B0 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsRepairLogAddMsg @ 0x1C025C41C (NtfsRepairLogAddMsg.c)
 */

void *__fastcall NtfsRepairAddAttribute(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7)
{
  void *result; // rax
  size_t Size; // [rsp+28h] [rbp-30h]

  *(_BYTE *)(a4 + 25) = 1;
  *(_QWORD *)a4 = a3 + *(unsigned __int16 *)(a3 + 20);
  LODWORD(Size) = 0;
  result = NtfsCreateAttributeWithValue(a1, a2, 0x80u, &NtfsEmptyString, 0LL, Size, 0, 0LL, 1, (PVOID *)a4);
  if ( a7 )
  {
    *(_DWORD *)a7 |= 1u;
    *(_DWORD *)(a7 + 4) |= 1u;
    *(_DWORD *)(a7 + 8) |= 0x200000u;
    *(_DWORD *)(a7 + 12) |= 1u;
    *(_QWORD *)(a7 + 96) |= 0x80uLL;
    return (void *)NtfsRepairLogAddMsg(a7, 25007LL, L"%x%I64x", 128LL, *(_QWORD *)(a2 + 8));
  }
  return result;
}
