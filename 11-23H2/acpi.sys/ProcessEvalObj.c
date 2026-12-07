/*
 * XREFs of ProcessEvalObj
 * Callers:
 *     <none>
 * Callees:
 *     ConPrintf
 *     DumpObject
 *     GetObjectPath
 *     HeapFree
 *     PrintDebugMessage
 */

__int64 __fastcall ProcessEvalObj(__int64 a1, __int64 a2, void *a3)
{
  unsigned int v3; // ebx
  char *ObjectPath; // rax
  const __int64 *v7; // rdx
  char *v8; // rsi
  __int64 v9; // rdx
  _QWORD *v10; // rcx

  v3 = (unsigned int)a3;
  if ( (gDebugger & 0xD0) != 0 && !(_DWORD)a3 )
  {
    ObjectPath = GetObjectPath(*(_QWORD *)(a2 + 32));
    v7 = &qword_1C00622D0;
    v8 = ObjectPath;
    if ( ObjectPath )
    {
      v7 = (const __int64 *)ObjectPath;
    }
    PrintDebugMessage(45, v7, 0LL, 0LL, 0LL);
    if ( v8 )
    {
      ExFreePoolWithTag(v8, 0);
    }
    DumpObject(*(_QWORD *)(a2 + 48), v9, 0);
    ConPrintf("\n");
  }
  v10 = *(_QWORD **)(a1 + 416);
  *(_QWORD *)(a1 + 416) = v10[1];
  HeapFree(v10, a2, a3);
  return v3;
}
