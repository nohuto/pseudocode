/*
 * XREFs of PnpBuildUnsafeRemovalDeviceList
 * Callers:
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     ExAllocatePool2
 *     IopEnumerateRelations
 *     memmove
 *     PnpIsBeingRemovedSafely
 */

void __fastcall PnpBuildUnsafeRemovalDeviceList(__int64 a1, unsigned int **a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v6; // r9
  _WORD *Pool2; // rax
  _WORD *v8; // rbx
  __int64 v9; // rdi
  const void *v10; // rdx
  int v11; // [rsp+60h] [rbp+30h] BYREF
  int v12; // [rsp+64h] [rbp+34h]
  __int64 v13; // [rsp+68h] [rbp+38h] BYREF
  __int64 v14; // [rsp+70h] [rbp+40h] BYREF

  v12 = HIDWORD(a1);
  v14 = 0LL;
  v11 = 0;
  *a3 = 0LL;
  if ( a2 )
  {
    v5 = 0;
    v13 = 0LL;
    while ( IopEnumerateRelations(a2, (int *)&v13, &v14, &v11, 0LL) )
    {
      if ( v11 && !PnpIsBeingRemovedSafely(*(_DWORD **)(*(_QWORD *)(v14 + 312) + 40LL), v11) )
      {
        if ( *(_QWORD *)(v6 + 48) )
        {
          v5 += *(unsigned __int16 *)(v6 + 40) + 2;
        }
      }
    }
    if ( v5 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v5 + 2), 'KpnP');
      *a3 = Pool2;
      v8 = Pool2;
      if ( Pool2 )
      {
        v13 = 2LL;
        while ( IopEnumerateRelations(a2, (int *)&v13, &v14, &v11, 0LL) )
        {
          if ( v11 )
          {
            v9 = *(_QWORD *)(*(_QWORD *)(v14 + 312) + 40LL);
            if ( !PnpIsBeingRemovedSafely((_DWORD *)v9, v11) )
            {
              v10 = *(const void **)(v9 + 48);
              if ( v10 )
              {
                memmove(v8, v10, *(unsigned __int16 *)(v9 + 40));
                v8 += ((unsigned __int64)*(unsigned __int16 *)(v9 + 40) >> 1) + 1;
              }
            }
          }
        }
        *v8 = 0;
      }
    }
  }
}
