/*
 * XREFs of ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x1802C644C
 * Callers:
 *     ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x1800DBB94 (-AgeAndPrune@CIconCache@@QEAAHXZ.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180092E8C (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     PurgeSystemIcon @ 0x18010520C (PurgeSystemIcon.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x1802C56E0 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     ResetFileClassIcon @ 0x1804BBFB8 (ResetFileClassIcon.c)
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
