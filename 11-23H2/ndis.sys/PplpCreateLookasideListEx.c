/*
 * XREFs of PplpCreateLookasideListEx
 * Callers:
 *     ?ndisMInitializeScatterGatherDmaInternal@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_DEVICE_OBJECT@@EEKK@Z
 * Callees:
 *     <none>
 */

_DWORD *__fastcall PplpCreateLookasideListEx(int a1, __int64 a2, __int64 a3, __int64 a4, int a5, SIZE_T Size)
{
  int v6; // esi
  _DWORD *v7; // rbx
  int v8; // r14d
  __int64 v9; // rbp
  _DWORD *v10; // rdi
  _DWORD *result; // rax
  POOL_EXTENDED_PARAMETER v12; // [rsp+40h] [rbp-38h] BYREF

  *(_QWORD *)&v12 = 1LL;
  v12.Reserved2 = 0LL;
  v6 = a1 + 1;
  v7 = ExAllocatePool3(
         POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
         ((unsigned __int64)(unsigned int)(a1 + 1) << 7) + 64,
         'bdDN',
         &v12,
         1u);
  if ( !v7 )
  {
    return 0LL;
  }
  v8 = 0;
  if ( v6 > 0 )
  {
    v9 = 0LL;
    do
    {
      v10 = &v7[32 * v9];
      KeInitializeSpinLock((PKSPIN_LOCK)v10 + 21);
      if ( v9 )
      {
        *((_BYTE *)v10 + 176) = 0;
        *((_QWORD *)v10 + 20) = v7 + 16;
      }
      else
      {
        if ( ExInitializeLookasideListEx((PLOOKASIDE_LIST_EX)(v10 + 16), 0LL, 0LL, NonPagedPoolNx, 0, Size, 'bdDN', 0) < 0 )
        {
          ExFreePoolWithTag(v7, 'bdDN');
          return 0LL;
        }
        *((_QWORD *)v10 + 20) = 0LL;
        *((_BYTE *)v10 + 176) = 1;
      }
      ++v8;
      ++v9;
    }
    while ( v8 < v6 );
  }
  *v7 = v6;
  result = v7;
  v7[1] = 0;
  v7[2] = 1650738254;
  v7[3] = 1650738254;
  *((_QWORD *)v7 + 2) = Size;
  v7[6] = 512;
  *((_WORD *)v7 + 14) = 0;
  return result;
}
