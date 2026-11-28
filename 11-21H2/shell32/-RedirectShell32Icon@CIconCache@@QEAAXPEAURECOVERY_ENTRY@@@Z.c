/*
 * XREFs of ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x1800393D4
 * Callers:
 *     Shell_GetCachedImageIndexW @ 0x180090F60 (Shell_GetCachedImageIndexW.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180092320 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 * Callees:
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x180092C94 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x180092F04 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

void __fastcall CIconCache::RedirectShell32Icon(struct _HashTable ***this, struct RECOVERY_ENTRY *a2)
{
  const unsigned __int16 *v4; // rax
  struct _SHSTOCKICONINFO v5; // [rsp+20h] [rbp-238h] BYREF

  if ( *((_DWORD *)a2 + 4) <= 0xB4u && (byte_18067AAE6[8 * *((int *)a2 + 4)] & 1) != 0 )
  {
    memset_0(&v5, 0, sizeof(v5));
    if ( (int)GetShellIconLocation((enum SHSTOCKICONID)*((_DWORD *)a2 + 4), &v5) >= 0 )
    {
      v4 = LowercaseHashItem(AddHashItem, this[7], v5.szPath);
      if ( v4 )
      {
        *((_QWORD *)a2 + 1) = v4;
        *((_DWORD *)a2 + 4) = v5.iIcon;
      }
    }
  }
}
