/*
 * XREFs of ParseFieldList
 * Callers:
 *     BankField
 *     Field
 *     IndexField
 * Callees:
 *     AcpiDiagTraceAmlError
 *     ConPrintf
 *     HeapFree
 *     LogError
 *     ParseField
 *     PrintDebugMessage
 *     PrintIndent
 */

__int64 __fastcall ParseFieldList(__int64 a1, unsigned __int64 a2, _QWORD **a3, int a4, unsigned int a5)
{
  unsigned int v5; // edi
  __int64 v9; // r15
  unsigned int v10; // ebp
  unsigned __int8 v12[4]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+34h] [rbp-24h] BYREF
  HANDLE hHeap; // [rsp+38h] [rbp-20h] BYREF
  int v15; // [rsp+78h] [rbp+20h] BYREF

  v15 = a4;
  v5 = 0;
  v13 = 0;
  v12[0] = 0;
  if ( (gDebugger & 0xD0) != 0 )
  {
    PrintIndent(a1);
    ConPrintf("{");
    ++dword_1C006F834;
  }
  hHeap = 0LL;
  while ( *(_QWORD *)(a1 + 120) < a2 )
  {
    v5 = ParseField(a1, (__int64)a3, (__int64)&v15, &v13, v12, (unsigned int **)&hHeap);
    if ( v5 )
    {
      break;
    }
    v9 = *a3[12];
    if ( (gDebugger & 0xD0) != 0 && *(_QWORD *)(a1 + 120) < a2 )
    {
      ConPrintf(",");
    }
    if ( a5 != -1 )
    {
      v10 = v13 + 7;
      if ( (v13 + 7) >> 3 > a5 && *(_BYTE *)(*(_QWORD *)(v9 + 96) + 12LL) != 6 )
      {
        v5 = -1072431100;
        LogError(-1072431100);
        AcpiDiagTraceAmlError(a1, -1072431100);
        PrintDebugMessage(127, (const void *)((unsigned __int64)v10 >> 3), (const void *)a5, 0LL, 0LL);
        break;
      }
    }
  }
  if ( hHeap )
  {
    HeapFree(hHeap, a2, a3);
  }
  if ( (gDebugger & 0xD0) != 0 )
  {
    --dword_1C006F834;
    PrintIndent(a1);
    ConPrintf("}");
  }
  return v5;
}
