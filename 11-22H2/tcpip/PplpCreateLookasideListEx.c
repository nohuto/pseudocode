/*
 * XREFs of PplpCreateLookasideListEx @ 0x1C00C5474
 * Callers:
 *     PplCreateLookasideList @ 0x1C00C53F0 (PplCreateLookasideList.c)
 * Callees:
 *     <none>
 */

int *__fastcall PplpCreateLookasideListEx(
        int a1,
        ALLOCATE_FUNCTION_EX *a2,
        FREE_FUNCTION_EX *a3,
        __int64 a4,
        int Flags,
        SIZE_T Size,
        int Tag,
        USHORT Depth,
        int a9)
{
  int v9; // esi
  int *v10; // rbx
  int v11; // r15d
  __int64 v12; // rbp
  int *v13; // rdi
  int *result; // rax
  __int64 v15; // [rsp+40h] [rbp-48h] BYREF
  int v16; // [rsp+48h] [rbp-40h]
  int v17; // [rsp+4Ch] [rbp-3Ch]

  v17 = 0;
  v15 = 1LL;
  v16 = 0;
  v9 = a1 + 1;
  v10 = (int *)ExAllocatePool3(72LL, ((unsigned __int64)(unsigned int)(a1 + 1) << 7) + 64, (unsigned int)a9, &v15, 1);
  if ( !v10 )
    return 0LL;
  v11 = 0;
  if ( v9 > 0 )
  {
    v12 = 0LL;
    do
    {
      v13 = &v10[32 * v12];
      KeInitializeSpinLock((PKSPIN_LOCK)v13 + 21);
      if ( v12 )
      {
        *((_BYTE *)v13 + 176) = 0;
        *((_QWORD *)v13 + 20) = v10 + 16;
      }
      else
      {
        if ( ExInitializeLookasideListEx(
               (PLOOKASIDE_LIST_EX)(v13 + 16),
               a2,
               a3,
               (POOL_TYPE)512,
               Flags,
               Size,
               Tag,
               Depth) < 0 )
        {
          ExFreePoolWithTag(v10, a9);
          return 0LL;
        }
        *((_QWORD *)v13 + 20) = 0LL;
        *((_BYTE *)v13 + 176) = 1;
      }
      ++v11;
      ++v12;
    }
    while ( v11 < v9 );
  }
  v10[1] = Flags;
  *((_QWORD *)v10 + 2) = Size;
  result = v10;
  *v10 = v9;
  v10[2] = Tag;
  v10[3] = a9;
  v10[6] = 512;
  *((_WORD *)v10 + 14) = Depth;
  return result;
}
