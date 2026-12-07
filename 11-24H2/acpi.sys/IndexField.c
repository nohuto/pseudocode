/*
 * XREFs of IndexField
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTraceAmlError
 *     CreateNameSpaceObject
 *     DereferenceObjectEx
 *     GetNameSpaceObject
 *     HeapAlloc
 *     LogError
 *     memset
 *     ParseFieldList
 *     PrintDebugMessage
 */

__int64 __fastcall IndexField(__int64 a1, unsigned __int64 *a2)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rdi
  unsigned int NameSpaceObject; // eax
  __int64 v7; // rbp
  unsigned int v8; // ebx
  _QWORD ***v10; // r14
  _QWORD *v11; // rax
  __int64 *v12; // rcx
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF

  v14 = 0LL;
  v4 = a2[10];
  v5 = 0LL;
  v13 = 0LL;
  NameSpaceObject = GetNameSpaceObject(*(_BYTE **)(v4 + 32), *(_QWORD *)(a1 + 80), &v14, 0x80000000);
  v7 = v14;
  v8 = NameSpaceObject;
  if ( NameSpaceObject )
  {
    goto LABEL_6;
  }
  v8 = GetNameSpaceObject(*(_BYTE **)(a2[10] + 72), *(_QWORD *)(a1 + 80), &v13, 0x80000000);
  if ( v8 )
  {
    goto LABEL_5;
  }
  if ( *(_WORD *)(v7 + 66) != 5 )
  {
    v8 = -1072431095;
    LogError(-1072431095);
    AcpiDiagTraceAmlError(a1, -1072431095);
    PrintDebugMessage(0x40u, *(const void **)(a2[10] + 32), 0LL, 0LL, 0LL);
LABEL_5:
    v5 = v13;
    goto LABEL_6;
  }
  v5 = v13;
  if ( *(_WORD *)(v13 + 66) == 5 )
  {
    v10 = (_QWORD ***)(a2 + 8);
    v8 = CreateNameSpaceObject(
           *(_QWORD **)(a1 + 320),
           0LL,
           *(_QWORD *)(a1 + 80),
           *(_EX_RUNDOWN_REF **)(a1 + 88),
           a2 + 8,
           0);
    if ( !v8 )
    {
      *((_WORD *)*v10 + 33) = 132;
      *((_DWORD *)*v10 + 22) = 16;
      v11 = HeapAlloc(*(HANDLE *)(a1 + 320), 0x46584948u, *((unsigned int *)*v10 + 22));
      (*v10)[12] = v11;
      if ( v11 )
      {
        memset((*v10)[12], 0, *((unsigned int *)*v10 + 22));
        v12 = (*v10)[12];
        *v12 = v7;
        v12[1] = v5;
        v8 = ParseFieldList(a1, a2[5], *v10, *(_DWORD *)(a2[10] + 96), 0xFFFFFFFF);
        if ( !v8 )
        {
          return v8;
        }
      }
      else
      {
        v8 = -1073741670;
        LogError(-1073741670);
        AcpiDiagTraceAmlError(a1, -1073741670);
        PrintDebugMessage(0x3Fu, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  else
  {
    v8 = -1072431095;
    LogError(-1072431095);
    AcpiDiagTraceAmlError(a1, -1072431095);
    PrintDebugMessage(0x3Eu, *(const void **)(a2[10] + 72), 0LL, 0LL, 0LL);
  }
LABEL_6:
  if ( v7 )
  {
    DereferenceObjectEx(v7);
  }
  if ( v5 )
  {
    DereferenceObjectEx(v5);
  }
  return v8;
}
