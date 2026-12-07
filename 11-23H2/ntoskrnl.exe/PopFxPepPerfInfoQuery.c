/*
 * XREFs of PopFxPepPerfInfoQuery
 * Callers:
 *     PopFxRegisterComponentPerfStates
 * Callees:
 *     ExAllocatePool2
 *     PopFxBugCheck
 *     PopFxPepPerfInfoFree
 *     PopPluginQueryComponentPerfCapabilities
 *     PopPluginQueryComponentPerfSet
 *     PopPluginQueryComponentPerfSetName
 *     PopPluginQueryComponentPerfStates
 *     RtlULongLongMult
 */

__int64 __fastcall PopFxPepPerfInfoQuery(ULONG_PTR BugCheckParameter3, ULONG_PTR BugCheckParameter4, _QWORD *a3)
{
  ULONG_PTR v3; // r12
  NTSTATUS v4; // edi
  _QWORD *v5; // rsi
  unsigned int v7; // r13d
  _DWORD *Pool2; // rax
  unsigned int v9; // ebp
  __int64 v10; // r15
  unsigned int v11; // eax
  PVOID v12; // rax
  __int16 v13; // cx
  SIZE_T v14; // rdx
  PVOID v15; // rax
  ULONGLONG pullResult[9]; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v19; // [rsp+A8h] [rbp+20h] BYREF

  v3 = (unsigned int)BugCheckParameter4;
  v19 = 0;
  pullResult[0] = 0LL;
  v4 = 0;
  v5 = 0LL;
  if ( !PopPluginQueryComponentPerfCapabilities(BugCheckParameter3, BugCheckParameter4, &v19) )
  {
    v4 = STATUS_NOT_IMPLEMENTED;
LABEL_19:
    PopFxPepPerfInfoFree(v5);
    return (unsigned int)v4;
  }
  v7 = v19;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (int)(48 * v19) + 8LL, 'MXFP');
  v5 = Pool2;
  if ( !Pool2 )
  {
LABEL_18:
    v4 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_19;
  }
  *Pool2 = v7;
  v9 = 0;
  if ( v7 )
  {
    do
    {
      v10 = 6LL * v9;
      PopPluginQueryComponentPerfSet(
        BugCheckParameter3,
        v3,
        v9,
        &v5[v10 + 4],
        (_DWORD *)&v5[v10 + 4] + 1,
        &v5[v10 + 5],
        &v5[v10 + 5],
        &v5[v10 + 6]);
      if ( !HIDWORD(v5[v10 + 4]) )
      {
        v11 = v5[v10 + 5];
        if ( !v11 )
        {
          PopFxBugCheck(0x61AuLL, *(_QWORD *)(BugCheckParameter3 + 64), BugCheckParameter3, v3);
        }
        v4 = RtlULongLongMult(v11, 0x10uLL, pullResult);
        v12 = ExAllocatePool2(POOL_FLAG_PAGED, pullResult[0], 'MXFP');
        v5[v10 + 6] = v12;
        if ( !v12 )
        {
          goto LABEL_18;
        }
        PopPluginQueryComponentPerfStates(BugCheckParameter3, v3, v9, (__int64)v12);
      }
      PopPluginQueryComponentPerfSetName(BugCheckParameter3, v3, v9, (unsigned __int16 *)&v5[v10 + 1] + 1, 0LL);
      v13 = WORD1(v5[v10 + 1]);
      if ( v13 )
      {
        v14 = WORD1(v5[v10 + 1]);
        LOWORD(v5[v10 + 1]) = v13 - 2;
        v15 = ExAllocatePool2(POOL_FLAG_PAGED, v14, 'MXFP');
        v5[v10 + 2] = v15;
        if ( !v15 )
        {
          goto LABEL_18;
        }
        PopPluginQueryComponentPerfSetName(
          BugCheckParameter3,
          v3,
          v9,
          (unsigned __int16 *)&v5[v10 + 1] + 1,
          (__int64)v15);
      }
      else
      {
        LOWORD(v5[v10 + 1]) = 0;
        v5[v10 + 2] = 0LL;
      }
      ++v9;
    }
    while ( v9 < v7 );
    if ( v4 < 0 )
    {
      goto LABEL_19;
    }
  }
  *a3 = v5;
  return (unsigned int)v4;
}
