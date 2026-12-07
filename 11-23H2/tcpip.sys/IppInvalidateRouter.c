/*
 * XREFs of IppInvalidateRouter
 * Callers:
 *     IppHandleNeighborAdvertisement
 * Callees:
 *     IppDeleteUnicastRoute
 */

void __fastcall IppInvalidateRouter(__int64 a1)
{
  __int64 v2; // rbp
  int v3; // r14d
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // [rsp+28h] [rbp-60h]
  __int128 v7; // [rsp+40h] [rbp-48h] BYREF
  __int64 v8; // [rsp+50h] [rbp-38h]
  int v9; // [rsp+90h] [rbp+8h] BYREF
  __int64 v10; // [rsp+98h] [rbp+10h] BYREF

  v2 = **(_QWORD **)(a1 + 8);
  v7 = 0LL;
  v8 = 0LL;
  v10 = 0LL;
  v9 = 1;
  do
  {
    LOWORD(v6) = 0;
    v3 = PtEnumOverTable(*(_QWORD *)(v2 + 512), 0LL, 0LL, (__int64)&v7, 0LL, v6, (__int64)&v9, (__int64)&v10);
    if ( !v9 )
    {
      break;
    }
    v4 = v10;
    if ( v10 )
    {
      do
      {
        v5 = *(_QWORD *)(v4 + 8) - 8LL;
        if ( PtGetData(v4) == v5 )
        {
          v5 = 0LL;
        }
        if ( *(_DWORD *)(v4 + 40) == 3 && *(_QWORD *)(v4 + 144) == a1 )
        {
          IppDeleteUnicastRoute(v2, v4);
        }
        v4 = v5;
      }
      while ( v5 );
    }
  }
  while ( v3 != -1073741197 );
}
