/*
 * XREFs of Simulator_Copy_Arguments
 * Callers:
 *     ACPIGet
 *     ACPIInterruptDispatchEventDpc
 *     AMLIAsyncEvalObject
 *     AMLIEvalNameSpaceObject
 * Callees:
 *     DupObjData
 *     HeapAlloc
 */

__int64 __fastcall Simulator_Copy_Arguments(int a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdi
  LPVOID v7; // r15
  int v9; // esi
  unsigned __int64 v10; // rcx

  v3 = 0;
  v4 = a1;
  if ( a3 )
  {
    if ( a2 && a1 > 0 )
    {
      v7 = HeapAlloc(gpheapGlobal, 0x54414448u, (unsigned int)(40 * a1));
      if ( !v7 )
      {
        return 3221225495LL;
      }
      v9 = 0;
      do
      {
        v10 = 40LL * v9;
        if ( v10 > 40 * v4 )
        {
          break;
        }
        if ( (unsigned int)DupObjData(gpheapGlobal, (__int64)v7 + v10, v10 + a2) )
        {
          break;
        }
        ++v9;
      }
      while ( v9 < (int)v4 );
      *a3 = v7;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v3;
}
