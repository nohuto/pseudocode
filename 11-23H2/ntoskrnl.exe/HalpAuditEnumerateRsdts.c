/*
 * XREFs of HalpAuditEnumerateRsdts
 * Callers:
 *     HalpAuditAcpiTables
 * Callees:
 *     ExFreePoolWithTag
 *     HalpAuditAllocateRsdtArrayTable
 *     HalpAuditEnumerateRsdtsInRange
 *     HalpAuditGetExtendedBiosDataArea
 */

__int64 __fastcall HalpAuditEnumerateRsdts(__int64 a1, PVOID *a2)
{
  int RsdtArrayTable; // eax
  int v4; // ecx
  unsigned int v5; // ebx
  unsigned int v7; // [rsp+30h] [rbp+10h] BYREF
  int v8; // [rsp+34h] [rbp+14h]
  PVOID P; // [rsp+40h] [rbp+20h] BYREF
  PHYSICAL_ADDRESS v10; // [rsp+48h] [rbp+28h] BYREF

  v8 = HIDWORD(a1);
  v10.QuadPart = 0LL;
  v7 = 0;
  P = 0LL;
  RsdtArrayTable = HalpAuditAllocateRsdtArrayTable((_DWORD **)&P);
  v4 = RsdtArrayTable;
  if ( RsdtArrayTable < 0
    || (int)HalpAuditGetExtendedBiosDataArea((unsigned int)RsdtArrayTable, &v10, &v7) >= 0
    && (v4 = HalpAuditEnumerateRsdtsInRange(v10, v7, 1, (_DWORD **)&P), v4 < 0)
    || (v4 = HalpAuditEnumerateRsdtsInRange((PHYSICAL_ADDRESS)917504LL, 0x20000u, 0, (_DWORD **)&P), v4 < 0) )
  {
    v5 = v4;
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      return v5;
    }
  }
  else
  {
    *a2 = P;
  }
  return (unsigned int)v4;
}
