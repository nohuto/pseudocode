/*
 * XREFs of GetZoneCountFromUnit
 * Callers:
 *     GetZoneIndexFromUnitAndLba
 *     RaidUnitCompleteRequest
 * Callees:
 *     McTemplateK0sssiqxxq_EtwWriteTransfer
 */

__int64 __fastcall GetZoneCountFromUnit(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // r10
  __int64 v4; // rdi
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // r8

  result = *(unsigned int *)(a1 + 3384);
  if ( !(_DWORD)result )
  {
    v3 = *(_QWORD *)(a1 + 3376);
    v4 = *(unsigned int *)(a1 + 868);
    v5 = *(_QWORD *)(a1 + 3328);
    v6 = v4 * (v3 + 1) / v5;
    if ( v6 > 0xFFFFFFFF )
    {
      if ( StorEtwLoggingEnabled && (byte_1C0093A04 & 4) != 0 )
      {
        McTemplateK0sssiqxxq_EtwWriteTransfer(
          a1 + 186,
          a1 + 169,
          v6,
          (const char *)(a1 + 160),
          (const char *)(a1 + 169),
          (const char *)(a1 + 186),
          v3,
          v4,
          v5,
          v4 * (v3 + 1) / v5);
      }
      v6 = 0xFFFFFFFFLL;
    }
    if ( v6 != 0xFFFFFFFF )
    {
      LODWORD(v6) = v6 + 1;
    }
    *(_DWORD *)(a1 + 3384) = v6;
    return (unsigned int)v6;
  }
  return result;
}
