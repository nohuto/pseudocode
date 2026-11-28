/*
 * XREFs of DestroySortingGlobals @ 0x180143298
 * Callers:
 *     BaseNlsDllInitialize @ 0x18004162C (BaseNlsDllInitialize.c)
 * Callees:
 *     GetSortVersionDllTableEntry @ 0x1800118A0 (GetSortVersionDllTableEntry.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     CleanupSortVersionDllTableEntry @ 0x180143258 (CleanupSortVersionDllTableEntry.c)
 */

char DestroySortingGlobals()
{
  __int64 v0; // rbx
  __int64 *v1; // rcx
  __int64 v2; // r10
  __int64 v3; // rdx
  __int64 v4; // r9
  __int64 v5; // rax
  __int64 *v6; // r8
  __int64 v7; // rcx
  __int64 (__fastcall **SortVersionDllTableEntry)(__int64); // rax
  _QWORD **v9; // rbx
  __int64 v10; // rdi
  int v12; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+24h] [rbp-24h]
  int v14; // [rsp+28h] [rbp-20h]

  v0 = 0LL;
  v1 = g_pSortHash;
  v2 = 128LL;
  v3 = 0LL;
  v4 = 128LL;
  do
  {
    v5 = *v1;
    *v1 = 0LL;
    if ( v5 )
    {
      if ( v0 )
        *(_QWORD *)(v3 + 8) = v5;
      else
        v0 = v5;
      while ( *(_QWORD *)(v5 + 8) )
        v5 = *(_QWORD *)(v5 + 8);
      v3 = v5;
    }
    ++v1;
    --v4;
  }
  while ( v4 );
  v6 = g_pSortGuidHash;
  do
  {
    v7 = *v6;
    *v6 = 0LL;
    if ( v7 )
    {
      v5 = v7;
      if ( v0 )
        v5 = v0;
      v0 = v5;
      do
      {
        if ( !*(_QWORD *)(v7 + 8) && v7 != v3 )
        {
          if ( v3 )
            *(_QWORD *)(v3 + 8) = v7;
          v3 = v7;
        }
        v7 = *(_QWORD *)(v7 + 192);
      }
      while ( v7 );
    }
    ++v6;
    --v2;
  }
  while ( v2 );
  while ( v0 )
  {
    v13 = *(_DWORD *)(v0 + 216);
    v14 = v13;
    v12 = 32;
    SortVersionDllTableEntry = (__int64 (__fastcall **)(__int64))GetSortVersionDllTableEntry((__int64)&v12);
    LOBYTE(v5) = SortVersionDllTableEntry[3](v0);
    v0 = *(_QWORD *)(v0 + 8);
  }
  v9 = (_QWORD **)g_pSortVersionDlls;
  v10 = 10LL;
  do
  {
    if ( *v9 )
    {
      LOBYTE(v5) = CleanupSortVersionDllTableEntry(*v9);
      *v9 = 0LL;
    }
    ++v9;
    --v10;
  }
  while ( v10 );
  return v5;
}
