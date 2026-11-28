/*
 * XREFs of ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1803E12A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005DFA4 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_DestroyCallback @ 0x180098318 (DSA_DestroyCallback.c)
 *     DSA_Create @ 0x18009B75C (DSA_Create.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     SHGetSetSettings @ 0x1800BA290 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_ReleaseItems@CItemThumbnail@@AEAAXXZ @ 0x1801B5982 (-_ReleaseItems@CItemThumbnail@@AEAAXXZ.c)
 *     ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z @ 0x1801B59E0 (-_ResetTLT@CItemThumbnail@@AEAAJIH@Z.c)
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x1803E14EC (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 *     ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z @ 0x1803E1734 (-_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 *     ?_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@@Z @ 0x1803E21F8 (-_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CItemThumbnail::SetItems(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  int v7; // edi
  __int64 v8; // r8
  int v9; // eax
  HDSA v10; // rbx
  int v11; // r14d
  HDSA v12; // rax
  int v13; // r15d
  const struct CItemThumbnail::CHILDID_AND_ITEM *ItemPtr; // rax
  IUnknown *punk; // [rsp+30h] [rbp-40h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v17; // [rsp+38h] [rbp-38h] BYREF
  HDSA hdsa[2]; // [rsp+58h] [rbp-18h] BYREF

  v3 = a3;
  *(_DWORD *)(a1 + 28) = a3 & 0x10;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &Shell32_ItemThumbnail_SetItems_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)hdsa);
  punk = 0LL;
  hdsa[0] = 0LL;
  v7 = CItemThumbnail::_CreateChildIdArray(a1, a2, *(unsigned int *)(a1 + 32), hdsa, &punk);
  if ( v7 >= 0 )
  {
    SHGetSetSettings(&v17, 0x1000000u, 0);
    if ( (*((_BYTE *)&v17 + 28) & 0x10) != 0 )
      v3 = v3 & 0xFFFFFFF6 | 1;
    v9 = *(_DWORD *)(a1 + 56) & 1;
    *(_DWORD *)(a1 + 56) = v3;
    if ( (v3 & 1) == v9 && (v3 & 2) == 0 && (unsigned int)CItemThumbnail::_NewItemsEqualToCurrent(a1, punk, hdsa) )
    {
      v7 = 1;
      v10 = hdsa[0];
    }
    else
    {
      CItemThumbnail::_ReleaseItems((CItemThumbnail *)a1);
      v7 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)(a1 + 64));
      v10 = hdsa[0];
      if ( v7 >= 0 )
      {
        v7 = CItemThumbnail::_ResetTLT((CItemThumbnail *)a1, 0, 0);
        if ( v7 >= 0 )
        {
          if ( v10 )
            v11 = *(_DWORD *)v10;
          else
            v11 = 0;
          v12 = DSA_Create(32, v11);
          *(_QWORD *)(a1 + 80) = v12;
          if ( v12 )
          {
            v7 = 0;
            v13 = 0;
            while ( v13 < v11 )
            {
              ItemPtr = (const struct CItemThumbnail::CHILDID_AND_ITEM *)DSA_GetItemPtr(v10, v13);
              v7 = CItemThumbnail::_AddItemImage((CItemThumbnail *)a1, (struct IShellFolder *)punk, ItemPtr);
              ++v13;
              if ( v7 < 0 )
                goto LABEL_22;
            }
            ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 72), punk);
            goto LABEL_23;
          }
          v7 = -2147024882;
        }
      }
LABEL_22:
      ++*(_DWORD *)(a1 + 36);
      CItemThumbnail::_ReleaseItems((CItemThumbnail *)a1);
    }
LABEL_23:
    if ( v10 )
      DSA_DestroyCallback(v10, (PFNDAENUMCALLBACK)CItemThumbnail::s_ChildIdAndItemDestroyCB, 0LL);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      &Shell32_ItemThumbnail_SetItems_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)hdsa);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
  return (unsigned int)v7;
}
