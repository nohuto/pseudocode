/*
 * XREFs of ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 * Callers:
 *     ?GetPinnedItem@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 * Callees:
 *     ??1CPinList@@QEAA@XZ
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     __security_check_cookie
 *     ILClone
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPinnedList::GetPinnedItem(CPinnedList *this, ITEMIDLIST *a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  signed int v5; // ebx
  unsigned __int16 **PidlOrAppID; // rax
  struct _ITEMIDLIST_ABSOLUTE *v7; // rax
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  v5 = CPinList::Load((CPinList *)&v9, (CPinnedList *)((char *)this - 16));
  if ( v5 >= 0 )
  {
    v5 = 1;
    PidlOrAppID = CPinList::FindPidlOrAppID((HDSA *)&v9, a2, 0, 0LL);
    if ( PidlOrAppID )
    {
      v7 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone((LPCITEMIDLIST)*PidlOrAppID);
      *a3 = v7;
      v5 = v7 == 0LL ? 0x8007000E : 0;
    }
  }
  CPinList::~CPinList((CPinList *)&v9);
  return (unsigned int)v5;
}
