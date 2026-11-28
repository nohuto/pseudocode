/*
 * XREFs of ArbPruneOrdering @ 0x1C004A4E0
 * Callers:
 *     ArbBuildAssignmentOrdering @ 0x1C004C560 (ArbBuildAssignmentOrdering.c)
 *     PciInitializeMemoryOrderingLists @ 0x1C00541F8 (PciInitializeMemoryOrderingLists.c)
 * Callees:
 *     memmove @ 0x1C0010A40 (memmove.c)
 */

__int64 __fastcall ArbPruneOrdering(unsigned __int16 *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 Pool2; // rax
  _BYTE *v7; // r14
  __int64 v8; // rcx
  char *v9; // rbx
  unsigned __int64 *v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  __int64 v13; // rbx
  void *v14; // rbp
  __int64 result; // rax
  unsigned __int64 v16; // r8
  unsigned int v17; // ebx
  void *v18; // rcx

  if ( a3 < a2 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    Pool2 = ExAllocatePool2(256LL, 32LL * *a1 + 16, 1281520193LL);
    v7 = (_BYTE *)Pool2;
    if ( Pool2 )
    {
      v8 = *a1;
      v9 = (char *)Pool2;
      if ( (_WORD)v8 )
      {
        v10 = (unsigned __int64 *)*((_QWORD *)a1 + 1);
        if ( v10 < &v10[2 * v8] )
        {
          do
          {
            v11 = *v10;
            if ( a3 >= *v10 && (v12 = v10[1], a2 <= v12) )
            {
              if ( a2 <= v11 )
              {
                if ( a3 >= v12 )
                  goto LABEL_9;
                *(_QWORD *)v9 = a3 + 1;
                *((_QWORD *)v9 + 1) = v10[1];
              }
              else
              {
                v16 = a2 - 1;
                if ( a3 < v12 )
                {
                  *(_QWORD *)v9 = a3 + 1;
                  *((_QWORD *)v9 + 1) = v10[1];
                  *((_QWORD *)v9 + 2) = *v10;
                  *((_QWORD *)v9 + 3) = v16;
                  v9 += 32;
                  goto LABEL_9;
                }
                *(_QWORD *)v9 = v11;
                *((_QWORD *)v9 + 1) = v16;
              }
            }
            else
            {
              *(_OWORD *)v9 = *(_OWORD *)v10;
            }
            v9 += 16;
LABEL_9:
            v10 += 2;
          }
          while ( (unsigned __int64)v10 < *((_QWORD *)a1 + 1) + 16 * (unsigned __int64)*a1 );
        }
      }
      v13 = (v9 - v7) >> 4;
      if ( !(_WORD)v13 )
        goto LABEL_14;
      if ( (unsigned __int16)v13 <= a1[1] )
      {
        v14 = (void *)*((_QWORD *)a1 + 1);
LABEL_13:
        memmove(v14, v7, 16LL * (unsigned __int16)v13);
LABEL_14:
        ExFreePoolWithTag(v7, 0);
        result = 0LL;
        *a1 = v13;
        return result;
      }
      v14 = (void *)ExAllocatePool2(256LL, 16LL * (unsigned __int16)v13, 1281520193LL);
      if ( v14 )
      {
        v18 = (void *)*((_QWORD *)a1 + 1);
        if ( v18 )
          ExFreePoolWithTag(v18, 0);
        *((_QWORD *)a1 + 1) = v14;
        a1[1] = v13;
        goto LABEL_13;
      }
      v17 = -1073741670;
      ExFreePoolWithTag(v7, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v17;
}
