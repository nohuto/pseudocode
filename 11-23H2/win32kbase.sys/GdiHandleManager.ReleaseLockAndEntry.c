/*
 * XREFs of ?ReleaseLockAndEntry@GdiHandleManager@@QEAAXPEAVOBJECT@@@Z
 * Callers:
 *     ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 * Callees:
 *     ?AcquireEntryLock@GdiHandleEntryDirectory@@QEAAPEAU_ENTRY@@I_N@Z
 *     ?DecodeIndex@GdiHandleManager@@QEAAII@Z
 *     ?ReleaseLockAndEntry@GdiHandleEntryDirectory@@QEAAXI_N@Z
 */

void __fastcall GdiHandleManager::ReleaseLockAndEntry(GdiHandleEntryDirectory **this, struct OBJECT *a2)
{
  unsigned int v4; // eax
  GdiHandleEntryDirectory *v5; // r9
  unsigned int v6; // esi
  unsigned int v7; // ebp

  v4 = GdiHandleManager::DecodeIndex(this, (unsigned __int16)*(_DWORD *)a2 | (*(_DWORD *)a2 >> 8) & 0xFF0000u);
  v5 = this[3];
  v6 = v4;
  if ( v5 )
  {
    v7 = *((_DWORD *)v5 + (unsigned __int16)v4);
    if ( v7 )
    {
      if ( GdiHandleEntryDirectory::AcquireEntryLock(this[2], v7, 1) )
      {
        GdiHandleEntryDirectory::ReleaseLockAndEntry(this[2], v7, 1);
      }
      *((_DWORD *)this[3] + (unsigned __int16)v6) = 0;
      --*((_DWORD *)this + 1);
    }
  }
  GdiHandleEntryDirectory::ReleaseLockAndEntry(this[2], v6, 0);
  *(_QWORD *)a2 = 0LL;
  --*((_DWORD *)this + 1);
}
