/*
 * XREFs of EnableDisableCMOSRegions
 * Callers:
 *     ACPITableLoad
 *     EnableDisableCMOSRegions
 * Callees:
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     AMLIGetFirstChild
 *     AMLIGetNamedChild
 *     AMLIIsNamedChildPresent
 *     AMLIIterateSiblingsNext
 *     EnableDisableCMOSRegions
 *     memset
 */

__int64 __fastcall EnableDisableCMOSRegions(__int64 *a1)
{
  unsigned int v2; // edi
  __int64 **i; // rbx
  __int16 v4; // ax
  __int64 v6; // rax
  __int64 *v7; // rbp
  int v8; // r14d
  int v9; // eax
  _QWORD v10[10]; // [rsp+30h] [rbp-68h] BYREF

  v2 = 0;
  for ( i = (__int64 **)AMLIGetFirstChild(a1); i; i = (__int64 **)AMLIIterateSiblingsNext(i) )
  {
    v4 = *((_WORD *)*i + 33);
    if ( v4 == 6 )
    {
      v9 = EnableDisableCMOSRegions((__int64 *)i);
      if ( v9 < 0 )
      {
        v2 = v9;
      }
    }
    else if ( v4 == 10 )
    {
      v6 = (*i)[12];
      if ( v6 )
      {
        if ( *(_BYTE *)(v6 + 12) == 5 && AMLIIsNamedChildPresent(a1, 1145653343) )
        {
          v7 = AMLIGetNamedChild(a1, 1195725407);
          if ( v7 )
          {
            memset(v10, 0, sizeof(v10));
            WORD1(v10[0]) = 1;
            v10[2] = 5LL;
            WORD1(v10[5]) = 1;
            v10[7] = 1LL;
            v8 = AMLIAsyncEvalObject(v7, 0LL, 2, (__int64)v10, 0LL, 0LL);
            AMLIDereferenceHandleEx((volatile signed __int32 *)v7);
            if ( v8 < 0 )
            {
              v2 = v8;
            }
          }
        }
      }
    }
  }
  return v2;
}
