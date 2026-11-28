/*
 * XREFs of ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180593730
 * Callers:
 *     ?GetPinnedItem@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1801739E0 (-GetPinnedItem@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x18001036C (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180092A00 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ILClone @ 0x1800933E0 (ILClone.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1800D5988 (--1CPinList@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPinnedList::GetPinnedItem(
        CPinnedList *this,
        const ITEMIDLIST *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int v5; // ebx
  LPCITEMIDLIST *PidlOrAppID; // rax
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
      v7 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(*PidlOrAppID);
      *a3 = v7;
      v5 = v7 == 0LL ? 0x8007000E : 0;
    }
  }
  CPinList::~CPinList((HDSA *)&v9);
  return (unsigned int)v5;
}
