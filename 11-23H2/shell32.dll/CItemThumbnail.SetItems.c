/*
 * XREFs of ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z
 *     ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z
 *     ?_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@@Z
 *     ?_ReleaseItems@CItemThumbnail@@AEAAXXZ
 *     ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     __security_check_cookie
 *     DSA_Create
 *     DSA_DestroyCallback
 *     DSA_GetItemPtr
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SHGetIDListFromObject
 *     SHGetSetSettings
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CItemThumbnail::SetItems(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  int ChildIdArray; // edi
  __int64 v8; // r8
  int v9; // eax
  struct _DSA *Ptr; // rbx
  int v11; // r14d
  HDSA v12; // rax
  int v13; // r15d
  const struct CItemThumbnail::CHILDID_AND_ITEM *ItemPtr; // rax
  IUnknown *punk; // [rsp+30h] [rbp-40h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v17; // [rsp+38h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR hdsa; // [rsp+58h] [rbp-18h] BYREF

  v3 = a3;
  *(_DWORD *)(a1 + 28) = a3 & 0x10;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(a1, &Shell32_ItemThumbnail_SetItems_Start, a3, 1u, &hdsa);
  }
  punk = 0LL;
  hdsa.Ptr = 0LL;
  ChildIdArray = CItemThumbnail::_CreateChildIdArray(a1, a2, *(_DWORD *)(a1 + 32), (HDSA *)&hdsa, (__int64 *)&punk);
  if ( ChildIdArray >= 0 )
  {
    SHGetSetSettings(&v17, 0x1000000u, 0);
    if ( (*((_BYTE *)&v17 + 28) & 0x10) != 0 )
    {
      v3 = v3 & 0xFFFFFFF6 | 1;
    }
    v9 = *(_DWORD *)(a1 + 56) & 1;
    *(_DWORD *)(a1 + 56) = v3;
    if ( (v3 & 1) == v9
      && (v3 & 2) == 0
      && (unsigned int)CItemThumbnail::_NewItemsEqualToCurrent(a1, punk, (HDSA *)&hdsa) )
    {
      ChildIdArray = 1;
      Ptr = (struct _DSA *)hdsa.Ptr;
    }
    else
    {
      CItemThumbnail::_ReleaseItems((CItemThumbnail *)a1);
      ChildIdArray = SHGetIDListFromObject(punk, (LPITEMIDLIST *)(a1 + 64));
      Ptr = (struct _DSA *)hdsa.Ptr;
      if ( ChildIdArray >= 0 )
      {
        ChildIdArray = CItemThumbnail::_ResetTLT((CItemThumbnail *)a1, 0, 0);
        if ( ChildIdArray >= 0 )
        {
          if ( Ptr )
          {
            v11 = *(_DWORD *)Ptr;
          }
          else
          {
            v11 = 0;
          }
          v12 = DSA_Create(32, v11);
          *(_QWORD *)(a1 + 80) = v12;
          if ( v12 )
          {
            ChildIdArray = 0;
            v13 = 0;
            while ( v13 < v11 )
            {
              ItemPtr = (const struct CItemThumbnail::CHILDID_AND_ITEM *)DSA_GetItemPtr(Ptr, v13);
              ChildIdArray = CItemThumbnail::_AddItemImage(
                               (CThumbnailLookupTable **)a1,
                               (struct IShellFolder *)punk,
                               ItemPtr);
              ++v13;
              if ( ChildIdArray < 0 )
              {
                goto LABEL_22;
              }
            }
            ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 72), punk);
            goto LABEL_23;
          }
          ChildIdArray = -2147024882;
        }
      }
LABEL_22:
      ++*(_DWORD *)(a1 + 36);
      CItemThumbnail::_ReleaseItems((CItemThumbnail *)a1);
    }
LABEL_23:
    if ( Ptr )
    {
      DSA_DestroyCallback(Ptr, (PFNDAENUMCALLBACK)CItemThumbnail::s_ChildIdAndItemDestroyCB, 0LL);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v6, &Shell32_ItemThumbnail_SetItems_Stop, v8, 1u, &hdsa);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
  return (unsigned int)ChildIdArray;
}
