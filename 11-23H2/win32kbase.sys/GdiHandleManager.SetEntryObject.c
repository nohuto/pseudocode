/*
 * XREFs of ?SetEntryObject@GdiHandleManager@@QEAAXIPEAVOBJECT@@@Z
 * Callers:
 *     ?hSetupFast@ENTRYOBJ@@SAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@EGI@Z
 * Callees:
 *     ?_RetrieveTableAndTableEntryIndex@GdiHandleEntryDirectory@@AEAA_NIPEAPEAVGdiHandleEntryTable@@PEAI@Z
 *     ?DecodeIndex@GdiHandleManager@@QEAAII@Z
 */

void __fastcall GdiHandleManager::SetEntryObject(GdiHandleEntryDirectory **this, unsigned int a2, struct OBJECT *a3)
{
  unsigned int v5; // eax
  GdiHandleEntryDirectory *v6; // rcx
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF
  struct GdiHandleEntryTable *v8; // [rsp+48h] [rbp+20h] BYREF

  v5 = GdiHandleManager::DecodeIndex(this, a2);
  v6 = this[2];
  v8 = 0LL;
  v7 = 0;
  if ( GdiHandleEntryDirectory::_RetrieveTableAndTableEntryIndex(v6, v5, &v8, &v7) )
  {
    if ( v7 < *((_DWORD *)v8 + 5) )
    {
      *(_QWORD *)(*(_QWORD *)(**((_QWORD **)v8 + 3) + 8 * ((unsigned __int64)v7 >> 8)) + 16LL * (unsigned __int8)v7 + 8) = a3;
    }
  }
}
