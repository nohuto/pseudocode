/*
 * XREFs of ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x18031EEB4
 * Callers:
 *     ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x1800D0B98 (-AgeAndPrune@CIconCache@@QEAAHXZ.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18002F4E0 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180031074 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     PurgeSystemIcon @ 0x18031F2B0 (PurgeSystemIcon.c)
 *     ResetFileClassIcon @ 0x18053BFF8 (ResetFileClassIcon.c)
 */

__int64 __fastcall CIconCache::_PurgeIcons(CIconCache *this, int a2, int a3)
{
  __int64 v6; // rdi
  int StockImageIndex; // r13d
  unsigned int v8; // esi
  unsigned int v9; // ebx
  struct _DSA *v10; // rcx
  signed int v11; // eax
  RECOVERY_ENTRY *ItemPtr; // rax
  __int64 v13; // rcx
  RECOVERY_ENTRY *v14; // rbp
  __int64 v15; // rax
  int v16; // eax
  _DWORD *v17; // rax

  v6 = 0LL;
  StockImageIndex = Shell_GetStockImageIndex(SIID_DEVICECELLPHONE|SIID_PRINTER);
  v8 = 0;
  v9 = *(_DWORD *)Global_WindowsStorage_iLastSysIcon();
LABEL_2:
  while ( 1 )
  {
    v10 = (struct _DSA *)*((_QWORD *)this + 5);
    ++v9;
    v11 = v10 ? *(_DWORD *)v10 : 0;
    if ( (int)v9 >= v11 || (int)v8 >= a3 )
      return v8;
    ItemPtr = (RECOVERY_ENTRY *)DSA_GetItemPtr(v10, v9);
    v14 = ItemPtr;
    if ( (!*((_WORD *)ItemPtr + 1) || a2) && (*(_BYTE *)ItemPtr & 3) != 0 )
    {
      while ( 1 )
      {
        v15 = Global_WindowsStorage_Untyped_rgshil(v13);
        v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(v6 + v15) + 304LL))(
                *(_QWORD *)(v6 + v15),
                v9,
                v9,
                8LL);
        if ( v16 >= 0 && (__int16)v16 > 0 )
          break;
        v6 += 8LL;
        if ( v6 >= 48 )
        {
          if ( StockImageIndex != v9 )
          {
            ResetFileClassIcon(v9);
            PurgeSystemIcon(v9);
            RECOVERY_ENTRY::Destruct(v14, *((struct _HashTable ***)this + 7));
            v17 = DSA_GetItemPtr(*((HDSA *)this + 5), v9);
            v6 = 0LL;
            ++v8;
            *(_WORD *)v17 = 0;
            v17[4] = *((_DWORD *)this + 12);
            *((_DWORD *)this + 12) = v9;
            goto LABEL_2;
          }
          break;
        }
      }
      v6 = 0LL;
    }
  }
}
