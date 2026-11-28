/*
 * XREFs of ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180031074
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180012028 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x180030610 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800307D4 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ??1CRecoveryTable@@QEAA@XZ @ 0x18031E2AC (--1CRecoveryTable@@QEAA@XZ.c)
 *     ?ResetContent@CIconCache@@QEAAXXZ @ 0x18031EC14 (-ResetContent@CIconCache@@QEAAXXZ.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x18031EEB4 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 * Callees:
 *     LookupItemInHashTable @ 0x180071FA0 (LookupItemInHashTable.c)
 */

void __fastcall RECOVERY_ENTRY::Destruct(RECOVERY_ENTRY *this, struct _HashTable **a2)
{
  void *v4; // rcx
  __int64 v5; // rdx

  if ( (*(_WORD *)this & 3) != 1 )
  {
    if ( (*(_WORD *)this & 3) != 2 )
      return;
    v4 = (void *)*((_QWORD *)this + 1);
    goto LABEL_8;
  }
  if ( a2 )
  {
    v5 = *((_QWORD *)this + 1);
    if ( v5 )
      LookupItemInHashTable(a2, v5, 2LL);
  }
  v4 = (void *)*((_QWORD *)this + 3);
  if ( v4 )
LABEL_8:
    CoTaskMemFree(v4);
}
