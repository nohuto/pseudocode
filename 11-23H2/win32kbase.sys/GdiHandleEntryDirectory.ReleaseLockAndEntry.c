/*
 * XREFs of ?ReleaseLockAndEntry@GdiHandleEntryDirectory@@QEAAXI_N@Z
 * Callers:
 *     ?ReleaseLockAndEntry@GdiHandleManager@@QEAAXPEAVOBJECT@@@Z
 * Callees:
 *     ?_RetrieveTableAndTableEntryIndex@GdiHandleEntryDirectory@@AEAA_NIPEAPEAVGdiHandleEntryTable@@PEAI@Z
 *     ?GetEntryObject@GdiHandleEntryTable@@QEAAPEAVOBJECT@@I@Z
 */

void __fastcall GdiHandleEntryDirectory::ReleaseLockAndEntry(GdiHandleEntryDirectory *this, unsigned int a2, char a3)
{
  GdiHandleEntryTable *v5; // r10
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // r11
  GdiHandleEntryTable *v8; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  v9 = 0;
  if ( GdiHandleEntryDirectory::_RetrieveTableAndTableEntryIndex(this, a2, &v8, &v9) )
  {
    v5 = v8;
    v6 = v9;
    if ( a3 || GdiHandleEntryTable::GetEntryObject(v8, v9) )
    {
      v7 = v6;
      if ( (unsigned int)v6 < *((_DWORD *)v5 + 5) )
      {
        *(_QWORD *)(*(_QWORD *)(**((_QWORD **)v5 + 3) + 8 * (v6 >> 8)) + 16LL * (unsigned __int8)v6 + 8) = 0LL;
      }
      *(_QWORD *)(*(_QWORD *)v5 + 24 * v6) = *((unsigned int *)v5 + 3);
      --*((_DWORD *)v5 + 4);
      *((_DWORD *)v5 + 3) = v6;
    }
    else
    {
      v7 = v6;
    }
    ExReleasePushLockExclusiveEx(
      (PULONG_PTR)(*(_QWORD *)(**((_QWORD **)v5 + 3) + 8 * (v7 >> 8)) + 16LL * (unsigned __int8)v7),
      0);
    KeLeaveCriticalRegion();
    *(_BYTE *)this = 0;
  }
}
