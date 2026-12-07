/*
 * XREFs of FindNSObjMainNoLock
 * Callers:
 *     AMLIFindNameSpaceObject
 * Callees:
 *     _strupr_0
 *     FindNSObj
 *     HeapFree
 *     memmove
 */

__int64 __fastcall FindNSObjMainNoLock(char *Src, __int64 a2, __int64 a3, int a4)
{
  __int64 v8; // rbx
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // r8
  unsigned int NSObj; // eax
  DWORD v13; // edx
  void *v14; // r8
  __int64 v15; // rcx
  int v17; // [rsp+50h] [rbp+8h] BYREF

  if ( Src )
  {
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( Src[v8] );
    strupr_0(Src);
    if ( (unsigned int)v8 <= 4 )
    {
      v17 = 1600085855;
      memmove(&v17, Src, (unsigned int)v8);
      if ( (a4 & 1) != 0 )
      {
        v10 = a2;
        v11 = a2;
      }
      else
      {
        v11 = *(_QWORD *)(a2 + 16);
        v10 = 0LL;
      }
      NSObj = FindNSObj(v17, a2, v11, v10, a3, a4);
      v9 = NSObj;
      if ( NSObj == -1073741772 )
      {
        if ( *(_DWORD *)(a3 + 24) )
        {
          return 0;
        }
      }
      else if ( NSObj == -1073741675 || NSObj == -1073741670 )
      {
        v15 = *(_QWORD *)(a3 + 8);
        if ( *(_QWORD *)(v15 + 16) )
        {
          HeapFree(*(HANDLE *)(v15 + 32), v13, v14);
          *(_QWORD *)(*(_QWORD *)(a3 + 8) + 16LL) = 0LL;
          *(_DWORD *)(*(_QWORD *)(a3 + 8) + 24LL) = 0;
        }
        if ( *(_QWORD *)(a3 + 16) )
        {
          HeapFree(*(HANDLE *)(a3 + 32), v13, v14);
          *(_QWORD *)(a3 + 16) = 0LL;
          *(_DWORD *)(a3 + 24) = 0;
        }
      }
    }
    else
    {
      return (unsigned int)-1073741773;
    }
  }
  else
  {
    return (unsigned int)-1072431095;
  }
  return v9;
}
