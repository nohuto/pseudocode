/*
 * XREFs of MapUnmapPhysMem
 * Callers:
 *     OpRegion
 * Callees:
 *     AcpiDiagTraceAmlError
 *     LogError
 *     MapPhysMem
 *     PrintDebugMessage
 */

__int64 __fastcall MapUnmapPhysMem(__int64 a1, void *a2, unsigned int a3, _QWORD *a4)
{
  const void *v4; // rbx
  SIZE_T v5; // rdi
  KIRQL CurrentIrql; // al
  int v10; // eax

  LODWORD(v4) = 0;
  v5 = a3;
  if ( a3 )
  {
    if ( KeGetCurrentIrql() )
    {
      LODWORD(v4) = -1072431098;
      LogError(-1072431098);
      AcpiDiagTraceAmlError(a1, -1072431098);
      CurrentIrql = KeGetCurrentIrql();
      PrintDebugMessage(77, (const void *)CurrentIrql, 0LL, 0LL, 0LL);
    }
    else if ( a4 )
    {
      v10 = MapPhysMem((ULONG_PTR)a2, v5, a4);
      v4 = (const void *)v10;
      if ( v10 < 0 )
      {
        LogError(-1072431092);
        AcpiDiagTraceAmlError(a1, -1072431092);
        PrintDebugMessage(102, a2, (const void *)v5, v4, 0LL);
      }
    }
    else
    {
      MmUnmapIoSpace(a2, v5);
    }
  }
  else
  {
    LODWORD(v4) = -1072431089;
    LogError(-1072431089);
    AcpiDiagTraceAmlError(a1, -1072431089);
    PrintDebugMessage(216, 0LL, 0LL, 0LL, 0LL);
  }
  return (unsigned int)v4;
}
