/*
 * XREFs of FreeObjData
 * Callers:
 *     AMLIAddNextNamespaceOverrideObject
 *     AMLICreateNativeNamespaceObject
 *     AMLICreateOverrideObjectDep
 *     FreeData
 *     ProcessLoadTable
 *     Simulator_DuplicateObjData
 *     Simulator_Free_Arguments
 * Callees:
 *     AcpiDiagTraceAmlError
 *     DereferenceObjectEx
 *     GetObjectTypeName
 *     HeapFree
 *     LogError
 *     PerformMutexDriverCallbacks
 *     PrintDebugMessage
 */

void __fastcall FreeObjData(__int64 a1, __int64 a2, void *a3)
{
  DWORD v3; // edx
  void *v5; // rcx
  DWORD v6; // edx
  __int64 v7; // rcx
  __int64 v8; // rcx
  const void *ObjectTypeName; // rax

  v3 = *(unsigned __int16 *)(a1 + 2);
  if ( v3 > 0x82 )
  {
    v3 -= 131;
    if ( !v3 )
    {
LABEL_23:
      v8 = **(_QWORD **)(a1 + 32);
LABEL_24:
      if ( v8 )
      {
        DereferenceObjectEx(v8, 0LL);
      }
      goto LABEL_26;
    }
    if ( v3 != 1 )
    {
      goto LABEL_22;
    }
LABEL_17:
    v7 = **(_QWORD **)(a1 + 32);
    if ( v7 )
    {
      DereferenceObjectEx(v7, 0LL);
    }
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL);
    goto LABEL_24;
  }
  if ( v3 == 130 )
  {
    goto LABEL_17;
  }
  if ( v3 > 8 )
  {
    v6 = v3 - 9;
    if ( v6 )
    {
      v3 = v6 - 1;
      if ( !v3 )
      {
        goto LABEL_10;
      }
      if ( !--v3 )
      {
        goto LABEL_10;
      }
      if ( !--v3 )
      {
        goto LABEL_10;
      }
      goto LABEL_9;
    }
    PerformMutexDriverCallbacks(1u, *(_QWORD *)(a1 + 32), 0LL, 0LL, 0);
LABEL_26:
    v5 = *(void **)(a1 + 32);
    goto LABEL_27;
  }
  if ( v3 == 8 )
  {
    goto LABEL_10;
  }
  v3 -= 2;
  if ( !v3 )
  {
    goto LABEL_10;
  }
  if ( !--v3 )
  {
    goto LABEL_10;
  }
  if ( !--v3 )
  {
    goto LABEL_10;
  }
  if ( !--v3 )
  {
    goto LABEL_23;
  }
LABEL_9:
  if ( v3 != 2 )
  {
LABEL_22:
    LogError(-1072431101);
    AcpiDiagTraceAmlError(0LL, -1072431101);
    ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(a1 + 2));
    PrintDebugMessage(54, ObjectTypeName, 0LL, 0LL, 0LL);
    return;
  }
LABEL_10:
  v5 = *(void **)(a1 + 32);
LABEL_27:
  HeapFree(v5, v3, a3);
}
