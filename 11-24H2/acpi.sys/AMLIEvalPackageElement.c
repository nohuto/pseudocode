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
  __int64 v7; // rcx
  unsigned int v8; // ebx
  _WORD *BaseObject; // rdi
  _BYTE *ObjectPath; // rax
  struct _KTHREAD *CurrentThread; // rdx
  const char *v12; // r8
  void *v13; // rbx
  __int16 v14; // ax
  void *v15; // r8
  unsigned int **v16; // rcx
  const void *ObjectTypeName; // rax
  unsigned int v18; // ecx
  _OWORD v20[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v21; // [rsp+50h] [rbp-18h] BYREF

  dword_140089668 = 0;
  v5 = (const void *)a2;
  pszDest[0] = 0;
  if ( (gDebugger & 0x1000) != 0 )
  {
    ConPrintf("\nProcess AML Debugger Request.\n");
    _InterlockedAnd(&gDebugger, 0xFFFFEFFF);
    AMLIDebugger(v6);
  }
  v7 = *a1;
  if ( (*(_BYTE *)(*a1 + 64) & 4) != 0 )
  {
    return (unsigned int)-1073741738;
  }
  *(_OWORD *)a3 = 0LL;
  v21 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 32) = 0LL;
  memset(v20, 0, sizeof(v20));
  BaseObject = (_WORD *)GetBaseObject(v7);
  if ( (gDebugger & 8) != 0 )
  {
    ObjectPath = GetObjectPath((__int64)BaseObject);
    CurrentThread = KeGetCurrentThread();
    v12 = byte_1400753D8;
    v13 = ObjectPath;
    if ( ObjectPath )
    {
      v12 = ObjectPath;
    }
    PrintDebugMessage(0x2Eu, CurrentThread, v12, v5, 0LL);
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 0);
    }
  }
  v14 = BaseObject[33];
  if ( v14 != 8 )
  {
    if ( v14 == 4 )
    {
      v16 = (unsigned int **)(BaseObject + 48);
      goto LABEL_17;
    }
    v8 = -1072431095;
    LogError(-1072431095);
    AcpiDiagTraceAmlError(0LL, -1072431095);
    ObjectTypeName = (const void *)GetObjectTypeName((unsigned __int16)BaseObject[33]);
    v18 = 47;
LABEL_19:
    PrintDebugMessage(v18, ObjectTypeName, 0LL, 0LL, 0LL);
    goto LABEL_20;
  }
  v8 = SyncEvalObject(BaseObject, (__int64)v20, 0, 0LL);
  if ( !v8 )
  {
    if ( WORD1(v20[0]) == 4 )
    {
      v16 = (unsigned int **)&v21;
LABEL_17:
      v8 = EvalPackageElement(*v16, (unsigned int)v5, a3);
      goto LABEL_20;
    }
    v8 = -1072431095;
    LogError(-1072431095);
    AcpiDiagTraceAmlError(0LL, -1072431095);
    ObjectTypeName = (const void *)GetObjectTypeName(WORD1(v20[0]));
    v18 = 48;
    goto LABEL_19;
  }
LABEL_20:
  FreeDataBuffs((__int64)v20, 1LL, v15);
  if ( v8 == 32772 )
  {
    v8 = 259;
  }
  DereferenceObjectEx((__int64)BaseObject);
  return v8;
}
