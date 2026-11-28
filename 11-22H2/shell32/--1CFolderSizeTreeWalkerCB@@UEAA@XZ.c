/*
 * XREFs of ??1CFolderSizeTreeWalkerCB@@UEAA@XZ @ 0x1805A546C
 * Callers:
 *     ??_ECFolderSizeTreeWalkerCB@@UEAAPEAXI@Z @ 0x1805A54B0 (--_ECFolderSizeTreeWalkerCB@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x180060518 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 */

void __fastcall CFolderSizeTreeWalkerCB::~CFolderSizeTreeWalkerCB(CFolderContentsInfo **this)
{
  *this = (CFolderContentsInfo *)&CFolderSizeTreeWalkerCB::`vftable';
  CFolderContentsInfo::Release(this[2]);
  *this = (CFolderContentsInfo *)&CBaseTreeWalkerCB::`vftable';
}
