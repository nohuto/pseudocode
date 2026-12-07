/*
 * XREFs of StorCreateDictionary
 * Callers:
 *     RaidCreateAdapter
 * Callees:
 *     <none>
 */

__int64 __fastcall StorCreateDictionary(__int64 a1)
{
  __int64 v1; // rdi
  _QWORD *Pool2; // rax
  _QWORD *v4; // rcx

  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 24) = RaidGetKeyFromUnit;
  v1 = 20LL;
  *(_DWORD *)(a1 + 4) = 20;
  *(_QWORD *)(a1 + 32) = StorCompareUlongKey;
  *(_DWORD *)(a1 + 8) = 512;
  *(_QWORD *)(a1 + 40) = StorHashUlongKey;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x140uLL, 'tciD');
  v4 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  do
  {
    Pool2[1] = Pool2;
    *Pool2 = Pool2;
    Pool2 += 2;
    --v1;
  }
  while ( v1 );
  *(_QWORD *)(a1 + 16) = v4;
  return 0LL;
}
