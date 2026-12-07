/*
 * XREFs of PipMigrateCleanServiceCallback
 * Callers:
 *     <none>
 * Callees:
 *     _PnpCtxRegCloseKey
 *     _PnpCtxRegDeleteTree
 *     _PnpCtxRegEnumKey
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryInfoKey
 *     _PnpCtxRegQueryValue
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall PipMigrateCleanServiceCallback(__int64 a1, __int64 a2, const WCHAR *a3)
{
  char *Pool2; // rbx
  __int64 v5; // rcx
  unsigned int v6; // esi
  ULONG v7; // edi
  ULONG i; // r8d
  unsigned int v10; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+44h] [rbp-1Ch] BYREF
  int v12; // [rsp+48h] [rbp-18h] BYREF
  int v13; // [rsp+4Ch] [rbp-14h] BYREF
  unsigned int v14; // [rsp+50h] [rbp-10h] BYREF
  HANDLE v15; // [rsp+58h] [rbp-8h] BYREF

  v15 = 0LL;
  v10 = 0;
  Pool2 = 0LL;
  v13 = 0;
  v14 = 0;
  v12 = 0;
  if ( (int)PnpCtxRegOpenKey(a1, a2, a3, 0, 0xF003Fu, &v15) >= 0 )
  {
    v11 = 4;
    if ( (int)PnpCtxRegQueryValue(v5, v15, L"Clean", &v10, &v12, &v11) >= 0 && v10 == 4 && v11 == 4 )
    {
      if ( v12 )
      {
        if ( (int)PnpCtxRegQueryInfoKey(v5, v15, &v13, &v14, 0LL, 0LL, 0LL) >= 0 )
        {
          if ( v13 )
          {
            v6 = v14 + 1;
            Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * (v14 + 1), 'nipP');
            if ( Pool2 )
            {
              v7 = 0;
              for ( i = 0; ; i = v7 )
              {
                v10 = v6;
                if ( (int)PnpCtxRegEnumKey(v5, v15, i, Pool2, &v10) < 0 )
                {
                  break;
                }
                if ( (int)PnpCtxRegDeleteTree(a1, v15, (const WCHAR *)Pool2) >= 0 )
                {
                  v7 = 0;
                }
                else
                {
                  ++v7;
                }
              }
            }
          }
        }
      }
    }
  }
  if ( v15 )
  {
    PnpCtxRegCloseKey(v5, v15);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return 0LL;
}
