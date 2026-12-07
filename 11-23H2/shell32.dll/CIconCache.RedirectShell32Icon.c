/*
 * XREFs of ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z
 *     Shell_GetCachedImageIndexW
 * Callees:
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall CIconCache::RedirectShell32Icon(struct _HashTable ***this, struct RECOVERY_ENTRY *a2)
{
  unsigned __int64 v4; // rax
  const unsigned __int16 *v5; // rax
  struct _SHSTOCKICONINFO v6; // [rsp+20h] [rbp-238h] BYREF

  if ( *((int *)a2 + 4) >= 0 )
  {
    v4 = *((int *)a2 + 4);
    if ( v4 < 0xB5 && (byte_18072F776[8 * v4] & 1) != 0 )
    {
      memset_0(&v6, 0, sizeof(v6));
      if ( (int)GetShellIconLocation(*((_DWORD *)a2 + 4), &v6) >= 0 )
      {
        v5 = LowercaseHashItem(
               (__int64 (__fastcall *)(struct _HashTable **, const WCHAR *))AddHashItem,
               this[7],
               v6.szPath);
        if ( v5 )
        {
          *((_QWORD *)a2 + 1) = v5;
          *((_DWORD *)a2 + 4) = v6.iIcon;
        }
      }
    }
  }
}
