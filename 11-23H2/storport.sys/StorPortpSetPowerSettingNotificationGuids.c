/*
 * XREFs of StorPortpSetPowerSettingNotificationGuids
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidAllocatePool
 *     RaidpPortGetAdapter
 */

__int64 __fastcall StorPortpSetPowerSettingNotificationGuids(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // rbp
  unsigned int v5; // ebx
  void **Adapter; // rax
  void **v7; // rdi
  __int64 v9; // rsi
  char *Pool; // rax
  __int64 v11; // rcx

  v4 = a2;
  v5 = 0;
  Adapter = (void **)RaidpPortGetAdapter(a1);
  v7 = Adapter;
  if ( !Adapter )
  {
    return 3238002694LL;
  }
  v9 = v4;
  Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 24 * v4, 0x45416152u, Adapter[1]);
  if ( Pool )
  {
    v7[593] = Pool;
    *((_DWORD *)v7 + 1184) = v4;
    v7[594] = &Pool[16 * v4];
    if ( (_DWORD)v4 )
    {
      v11 = 0LL;
      do
      {
        *(_OWORD *)((char *)v7[593] + v11) = *(_OWORD *)(v11 + a3);
        v11 += 16LL;
        --v9;
      }
      while ( v9 );
    }
  }
  else
  {
    return (unsigned int)-1056964605;
  }
  return v5;
}
