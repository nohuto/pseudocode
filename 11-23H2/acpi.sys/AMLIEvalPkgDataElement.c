/*
 * XREFs of AMLIEvalPkgDataElement
 * Callers:
 *     ACPIFanFSTCallback
 *     ACPIFanPrepareImpactZoneSupport
 *     ACPIProcessPhysicalDeviceLocation
 *     ACPIProcessPhysicalDeviceLocationPackage
 *     ACPIThermalBuildConstraints
 *     LinkNodeCrackPrt
 * Callees:
 *     AcpiDiagTraceAmlError
 *     AMLIDebugger
 *     ConPrintf
 *     EvalPackageElement
 *     GetObjectTypeName
 *     LogError
 *     PrintDebugMessage
 */

__int64 __fastcall AMLIEvalPkgDataElement(__int64 a1, unsigned int a2, __int64 a3)
{
  const void *v5; // rsi
  unsigned int v6; // ebx
  const void *ObjectTypeName; // rax

  dword_1C006F938 = 0;
  v5 = (const void *)a2;
  pszDest[0] = 0;
  if ( (gDebugger & 0x1000) != 0 )
  {
    ConPrintf("\nProcess AML Debugger Request.\n");
    _InterlockedAnd(&gDebugger, 0xFFFFEFFF);
    AMLIDebugger();
  }
  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 32) = 0LL;
  if ( (gDebugger & 8) != 0 )
  {
    PrintDebugMessage(49, KeGetCurrentThread(), (const void *)a1, v5, 0LL);
  }
  if ( *(_WORD *)(a1 + 2) == 4 )
  {
    v6 = EvalPackageElement(*(unsigned int **)(a1 + 32), (unsigned int)v5, a3);
    if ( v6 == 32772 )
    {
      return 259;
    }
  }
  else
  {
    v6 = -1072431095;
    LogError(-1072431095);
    AcpiDiagTraceAmlError(0LL, -1072431095);
    ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(a1 + 2));
    PrintDebugMessage(50, ObjectTypeName, 0LL, 0LL, 0LL);
  }
  return v6;
}
