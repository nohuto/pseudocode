/*
 * XREFs of WriteBuffField
 * Callers:
 *     AccessFieldData
 * Callees:
 *     AcpiDiagTraceAmlError
 *     LogError
 *     PrintDebugMessage
 *     WriteSystemMem
 */

__int64 __fastcall WriteBuffField(__int64 a1, __int64 a2, unsigned int *a3, __int64 a4)
{
  unsigned int v5; // esi
  unsigned int v8; // ecx
  unsigned int v10; // ebx
  __int64 v11; // r9

  v5 = 0;
  v8 = (a3[3] & 0xF) - 1;
  v10 = 1;
  if ( v8 <= 3 )
  {
    v10 = 1 << v8;
  }
  if ( *a3 + v10 > *(_DWORD *)(a2 + 8) )
  {
    LogError(-1072431100);
    AcpiDiagTraceAmlError(a1, -1072431100);
    PrintDebugMessage(211, (const void *)*a3, (const void *)*(unsigned int *)(a2 + 8), (const void *)v10, 0LL);
    return (unsigned int)-1072431100;
  }
  else
  {
    v11 = (((1LL << a3[2]) & -(__int64)(a3[2] < 0x40)) - 1) << a3[1];
    WriteSystemMem(*(_QWORD *)a2 + *a3, v10, a4 & v11, v11);
  }
  return v5;
}
