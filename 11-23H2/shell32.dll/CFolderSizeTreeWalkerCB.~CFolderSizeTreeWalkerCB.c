/*
 * XREFs of ??1CFolderSizeTreeWalkerCB@@UEAA@XZ
 * Callers:
 *     ??_ECFolderSizeTreeWalkerCB@@UEAAPEAXI@Z
 * Callees:
 *     ?Release@CFolderContentsInfo@@QEAAKXZ
 */

void __fastcall CFolderSizeTreeWalkerCB::~CFolderSizeTreeWalkerCB(CFolderContentsInfo **this)
{
  *this = (CFolderContentsInfo *)&CFolderSizeTreeWalkerCB::`vftable';
  CFolderContentsInfo::Release(this[2]);
  *this = (CFolderContentsInfo *)&CBaseTreeWalkerCB::`vftable';
}
