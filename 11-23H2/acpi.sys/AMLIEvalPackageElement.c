/*
 * XREFs of AMLIEvalPackageElement
 * Callers:
 *     NotifyHalWithMachineStatesAndRetrieveInterruptModel
 * Callees:
 *     AcpiDiagTraceAmlError
 *     AMLIDebugger
 *     ConPrintf
 *     DereferenceObjectEx
 *     EvalPackageElement
 *     FreeDataBuffs
 *     GetBaseObject
 *     GetObjectPath
 *     GetObjectTypeName
 *     LogError
 *     PrintDebugMessage
 *     SyncEvalObject
 */

__int64 __fastcall AMLIEvalPackageElement(__int64 *a1, unsigned int a2, __int64 a3)
{
  const void *v5; // rbp
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 BaseObject; // rdi
  char *ObjectPath; // rax
  struct _KTHREAD *CurrentThread; // rdx
  const __int64 *v11; // r8
  char *v12; // rbx
  __int16 v13; // ax
  void *v14; // r8
  unsigned int **v15; // rcx
  const void *ObjectTypeName; // rax
  int v17; // ecx
  _OWORD v19[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v20; // [rsp+50h] [rbp-18h] BYREF

  dword_1C006F938 = 0;
  v5 = (const void *)a2;
  pszDest[0] = 0;
  if ( (gDebugger & 0x1000) != 0 )
  {
    ConPrintf("\nProcess AML Debugger Request.\n");
    _InterlockedAnd(&gDebugger, 0xFFFFEFFF);
    AMLIDebugger();
  }
  v6 = *a1;
  if ( (*(_BYTE *)(*a1 + 64) & 4) != 0 )
  {
    return (unsigned int)-1073741738;
  }
  *(_OWORD *)a3 = 0LL;
  v20 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 32) = 0LL;
  memset(v19, 0, sizeof(v19));
  BaseObject = GetBaseObject(v6);
  if ( (gDebugger & 8) != 0 )
  {
    ObjectPath = GetObjectPath(BaseObject);
    CurrentThread = KeGetCurrentThread();
    v11 = &qword_1C00622D0;
    v12 = ObjectPath;
    if ( ObjectPath )
    {
      v11 = (const __int64 *)ObjectPath;
    }
    PrintDebugMessage(46, CurrentThread, v11, v5, 0LL);
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
    }
  }
  v13 = *(_WORD *)(BaseObject + 66);
  if ( v13 != 8 )
  {
    if ( v13 == 4 )
    {
      v15 = (unsigned int **)(BaseObject + 96);
      goto LABEL_17;
    }
    v7 = -1072431095;
    LogError(-1072431095);
    AcpiDiagTraceAmlError(0LL, -1072431095);
    ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(BaseObject + 66));
    v17 = 47;
LABEL_19:
    PrintDebugMessage(v17, ObjectTypeName, 0LL, 0LL, 0LL);
    goto LABEL_20;
  }
  v7 = SyncEvalObject(BaseObject, (__int64)v19, 0, 0LL);
  if ( !v7 )
  {
    if ( WORD1(v19[0]) == 4 )
    {
      v15 = (unsigned int **)&v20;
LABEL_17:
      v7 = EvalPackageElement(*v15, (unsigned int)v5, a3);
      goto LABEL_20;
    }
    v7 = -1072431095;
    LogError(-1072431095);
    AcpiDiagTraceAmlError(0LL, -1072431095);
    ObjectTypeName = (const void *)GetObjectTypeName(WORD1(v19[0]));
    v17 = 48;
    goto LABEL_19;
  }
LABEL_20:
  FreeDataBuffs((__int64)v19, 1LL, v14);
  if ( v7 == 32772 )
  {
    v7 = 259;
  }
  DereferenceObjectEx(BaseObject);
  return v7;
}
