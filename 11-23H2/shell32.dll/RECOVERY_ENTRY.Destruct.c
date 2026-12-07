/*
 * XREFs of ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z
 * Callers:
 *     ??1CRecoveryTable@@QEAA@XZ
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z
 *     ?ResetContent@CIconCache@@QEAAXXZ
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z
 * Callees:
 *     LookupItemInHashTable
 */

void __fastcall RECOVERY_ENTRY::Destruct(RECOVERY_ENTRY *this, struct _HashTable **a2)
{
  void *v4; // rcx
  const WCHAR *v5; // rdx

  if ( (*(_WORD *)this & 3) != 1 )
  {
    if ( (*(_WORD *)this & 3) != 2 )
    {
      return;
    }
    v4 = (void *)*((_QWORD *)this + 1);
    goto LABEL_8;
  }
  if ( a2 )
  {
    v5 = (const WCHAR *)*((_QWORD *)this + 1);
    if ( v5 )
    {
      LookupItemInHashTable((__int64 *)a2, v5, 2);
    }
  }
  v4 = (void *)*((_QWORD *)this + 3);
  if ( v4 )
  {
LABEL_8:
    CoTaskMemFree(v4);
  }
}
