/*
 * XREFs of ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x1800E38F8
 * Callers:
 *     _GetAppIDFromIDList @ 0x180003F98 (_GetAppIDFromIDList.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x18000410C (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180031130 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?GetAppIDForPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1800E38D0 (-GetAppIDForPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800728D0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800D62C0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 */

_BOOL8 __fastcall ILGetHiddenStringAllocW(unsigned __int16 *a1, int a2, void **a3)
{
  int v4; // ebx
  unsigned __int16 *v5; // rax
  const void *v7; // rsi
  SIZE_T v8; // rbp
  void *v9; // rcx

  v4 = -2147467259;
  v5 = ILFindHiddenIDOn(a1, a2);
  if ( v5 )
  {
    if ( v5[4] == 2 )
    {
      v7 = v5 + 5;
      v8 = 2 * ualstrlenW(v5 + 5) + 2;
      v4 = CTCoAllocPolicy::Alloc(v9, 1, v8, a3);
      if ( v4 >= 0 )
        memcpy_0(*a3, v7, v8);
    }
  }
  return v4 >= 0;
}
