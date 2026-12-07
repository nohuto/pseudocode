/*
 * XREFs of ?vCleanupRegions@@YAXK@Z
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 * Callees:
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 *     bDeleteRegion
 *     HmgLockEx
 *     HmgNextOwned
 */

void __fastcall vCleanupRegions(int a1)
{
  unsigned int v2; // esi
  struct HOBJ__ *v3; // rdi
  __int64 v4; // rcx
  struct _BASEOBJECT *v5; // rbx
  __int64 v6; // rax
  struct _ENTRY *EntryFromObject; // rax
  struct HOBJ__ *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  v2 = 0;
  while ( 1 )
  {
    v2 = HmgNextOwned(v2, a1, &v8);
    if ( !v2 )
    {
      break;
    }
    v3 = v8;
    if ( (BYTE2(v8) & 0x1F) == 4 )
    {
      v5 = HmgLockEx(v8, 4, 0);
      if ( v5 )
      {
        v6 = SGDGetSessionState(v4);
        EntryFromObject = GdiHandleManager::GetEntryFromObject(
                            *(GdiHandleEntryDirectory ***)(*(_QWORD *)(v6 + 24) + 8008LL),
                            v5);
        if ( EntryFromObject )
        {
          *((_QWORD *)EntryFromObject + 2) = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)v5 + 3);
        v3 = v8;
      }
      bDeleteRegion(v3);
    }
  }
}
