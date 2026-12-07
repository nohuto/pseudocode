/*
 * XREFs of AreDependenciesSatisfied
 * Callers:
 *     ACPIBuildProcessDelayedDependencyShouldDelayRequest
 * Callees:
 *     AMLIDereferenceHandleEx
 *     AMLIGetNameSpaceObject
 */

bool __fastcall AreDependenciesSatisfied(__int64 *a1, __int64 a2)
{
  _DWORD *v2; // rsi
  unsigned int v3; // ebx
  unsigned int v5; // edi
  _BYTE **v6; // rsi
  __int64 v7; // rbp
  HANDLE hHeap; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_DWORD **)(a2 + 32);
  v3 = 0;
  hHeap = 0LL;
  v5 = *v2;
  if ( *v2 )
  {
    v6 = (_BYTE **)(v2 + 10);
    do
    {
      if ( (int)AMLIGetNameSpaceObject(*v6, a1, &hHeap, 0) < 0 )
      {
        break;
      }
      v7 = *(_QWORD *)(*(_QWORD *)hHeap + 104LL);
      AMLIDereferenceHandleEx((volatile signed __int32 *)hHeap);
      if ( !v7 )
      {
        break;
      }
      if ( *(_DWORD *)(v7 + 368) != 3 )
      {
        break;
      }
      ++v3;
      v6 += 5;
    }
    while ( v3 < v5 );
  }
  return v3 == v5;
}
