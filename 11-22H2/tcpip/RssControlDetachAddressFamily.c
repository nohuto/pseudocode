/*
 * XREFs of RssControlDetachAddressFamily @ 0x1C0252710
 * Callers:
 *     <none>
 * Callees:
 *     RssUnlockBindingList @ 0x1C009EA7C (RssUnlockBindingList.c)
 *     RssLockBindingList @ 0x1C009EAA4 (RssLockBindingList.c)
 *     RssDeleteBinding @ 0x1C0252F80 (RssDeleteBinding.c)
 */

void __fastcall RssControlDetachAddressFamily(__int16 a1)
{
  PVOID *v2; // rbx
  PVOID *v3; // rax
  char v4; // si
  PVOID **v5; // rcx

  if ( a1 == 2 || a1 == 23 )
  {
LABEL_20:
    RssLockBindingList();
    v3 = (PVOID *)RssBindingList;
    while ( v3 != &RssBindingList )
    {
      v2 = v3;
      v3 = (PVOID *)*v3;
      if ( (a1 != 2 || v2[4]) && (a1 != 23 || v2[2]) )
      {
        if ( v2[4] && v2[2] )
        {
          v4 = 0;
        }
        else
        {
          if ( v3[1] != v2 || (v5 = (PVOID **)v2[1], *v5 != v2) )
            __fastfail(3u);
          *v5 = v3;
          v4 = 1;
          v3[1] = v5;
        }
        RssUnlockBindingList();
        if ( a1 == 2 )
        {
          ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v2[5]);
          v2[4] = 0LL;
        }
        else if ( a1 == 23 )
        {
          ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v2[3]);
          v2[2] = 0LL;
        }
        if ( v4 )
          RssDeleteBinding(v2);
        goto LABEL_20;
      }
    }
    RssUnlockBindingList();
  }
}
