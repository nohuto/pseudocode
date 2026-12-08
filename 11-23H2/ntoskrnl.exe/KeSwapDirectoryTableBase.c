/*
 * XREFs of KeSwapDirectoryTableBase
 * Callers:
 *     MiStealPage
 * Callees:
 *     KeFlushProcessTb
 *     KeGenericCallDpc
 */

char __fastcall KeSwapDirectoryTableBase(_KPROCESS *a1, int a2, __int64 a3)
{
  unsigned __int64 UserDirectoryTableBase; // rbx
  char v5; // [rsp+20h] [rbp-28h] BYREF
  __int16 v6; // [rsp+21h] [rbp-27h]
  char v7; // [rsp+23h] [rbp-25h]
  int v8; // [rsp+24h] [rbp-24h]
  _KPROCESS *v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  UserDirectoryTableBase = 0LL;
  v9 = a1;
  v6 = 0;
  v7 = 0;
  v5 = 0;
  v8 = a2;
  v10 = a3;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      UserDirectoryTableBase = a1->UserDirectoryTableBase;
    }
  }
  else
  {
    UserDirectoryTableBase = a1->DirectoryTableBase;
  }
  KeGenericCallDpc((__int64)KiSwapDirectoryTableBaseTarget, (__int64)&v5);
  return KeFlushProcessTb(UserDirectoryTableBase);
}
