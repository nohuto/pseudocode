/*
 * XREFs of ?vAppContainerOwner@SURFACE@@QEAAXPEAU_EPROCESS@@@Z
 * Callers:
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?MultiUserGreCleanupHmgRemoveAllLocks@@YAXE@Z
 *     bMigrateSurfaceForConversion
 * Callees:
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 *     UserIsProcessImmersiveAppContainer
 */

void __fastcall SURFACE::vAppContainerOwner(SURFACE *this, __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  struct _ENTRY *EntryFromObject; // rax
  struct Gre::Base::SESSION_GLOBALS *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  if ( a2 )
  {
    v2 = -(__int64)((unsigned int)UserIsProcessImmersiveAppContainer(a2) != 0) & a2;
  }
  MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v7);
  v5 = SGDGetSessionState(v4);
  EntryFromObject = GdiHandleManager::GetEntryFromObject(
                      *(GdiHandleEntryDirectory ***)(*(_QWORD *)(v5 + 24) + 8008LL),
                      this);
  if ( v2 )
  {
    *((_BYTE *)EntryFromObject + 15) |= 0x80u;
  }
  else
  {
    *((_BYTE *)EntryFromObject + 15) &= ~0x80u;
  }
  *((_QWORD *)this + 80) = v2;
  MLOCKFAST::~MLOCKFAST(&v7);
}
