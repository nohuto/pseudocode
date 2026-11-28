/*
 * XREFs of ?TryLock@CExtensionStateLock@@QEAAJXZ @ 0x180403D0C
 * Callers:
 *     ?AppendToPinnedList@CExtensionListItem@@UEAAJXZ @ 0x180401110 (-AppendToPinnedList@CExtensionListItem@@UEAAJXZ.c)
 *     ?InsertToPinnedList@CExtensionListItem@@UEAAJPEAUIExtensionListItem@@@Z @ 0x180402D80 (-InsertToPinnedList@CExtensionListItem@@UEAAJPEAUIExtensionListItem@@@Z.c)
 *     ?RemoveFromPinnedList@CExtensionListItem@@UEAAJXZ @ 0x180403970 (-RemoveFromPinnedList@CExtensionListItem@@UEAAJXZ.c)
 *     ?SetHiddenState@CExtensionListItem@@UEAAJH@Z @ 0x180403B20 (-SetHiddenState@CExtensionListItem@@UEAAJH@Z.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18040499C (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtensionStateLock::TryLock(HANDLE *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *this )
    WaitForSingleObject(*this, 0xFFFFFFFF);
  else
    return (unsigned int)-2147467259;
  return v1;
}
