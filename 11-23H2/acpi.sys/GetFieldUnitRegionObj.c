/*
 * XREFs of GetFieldUnitRegionObj
 * Callers:
 *     AccessFieldData
 *     GetFieldUnitRegionObj
 *     InternalRawAccessOpRegionHandler
 * Callees:
 *     AcpiDiagTraceAmlError
 *     GetFieldUnitRegionObj
 *     GetObjectPath
 *     LogError
 *     PrintDebugMessage
 */

__int64 __fastcall GetFieldUnitRegionObj(__int64 *a1, __int64 *a2)
{
  unsigned int FieldUnitRegionObj; // esi
  __int64 v4; // rdx
  int v5; // ecx
  int v6; // ecx
  __int64 v7; // rax
  char *ObjectPath; // rax
  const __int64 *v9; // rdx
  char *v10; // rdi

  FieldUnitRegionObj = 0;
  v4 = *a1;
  v5 = *(unsigned __int16 *)(*a1 + 66) - 130;
  if ( v5 && (v6 = v5 - 1) != 0 )
  {
    if ( v6 == 1 )
    {
      FieldUnitRegionObj = GetFieldUnitRegionObj(*(__int64 **)(*(_QWORD *)(*(_QWORD *)(v4 + 96) + 8LL) + 96LL), a2);
    }
    else
    {
      LogError(-1072431101);
      AcpiDiagTraceAmlError(0LL, -1072431101);
      PrintDebugMessage(56, (const void *)*(unsigned __int16 *)(*a2 + 66), 0LL, 0LL, 0LL);
      FieldUnitRegionObj = -1072431101;
    }
  }
  else
  {
    *a2 = **(_QWORD **)(v4 + 96);
  }
  v7 = *a2;
  if ( *a2 && *(_WORD *)(v7 + 66) != 10 )
  {
    LogError(-1072431101);
    AcpiDiagTraceAmlError(0LL, -1072431101);
    ObjectPath = GetObjectPath(*a2);
    v9 = &qword_1C00622D0;
    v10 = ObjectPath;
    if ( ObjectPath )
    {
      v9 = (const __int64 *)ObjectPath;
    }
    PrintDebugMessage(55, v9, (const void *)*(unsigned __int16 *)(*a2 + 66), 0LL, 0LL);
    FieldUnitRegionObj = -1072431101;
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0);
      *a2 = 0LL;
      return FieldUnitRegionObj;
    }
LABEL_17:
    *a2 = 0LL;
    return FieldUnitRegionObj;
  }
  if ( (FieldUnitRegionObj & 0x80000000) != 0 || !v7 )
  {
    goto LABEL_17;
  }
  if ( (gdwfAMLI & 4) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*a2 + 112));
  }
  return FieldUnitRegionObj;
}
