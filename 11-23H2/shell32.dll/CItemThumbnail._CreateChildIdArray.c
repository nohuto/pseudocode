/*
 * XREFs of ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z
 * Callers:
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z
 * Callees:
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z
 *     ?GetCachedItemFromShellItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_Create
 *     DSA_DestroyCallback
 *     DSA_InsertItem
 *     GetParentAndChildIDListFromItem
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CItemThumbnail::_CreateChildIdArray(__int64 a1, __int64 a2, unsigned int a3, HDSA *a4, __int64 *a5)
{
  int ParentAndChildIDListFromItem; // ebx
  unsigned int v9; // edx
  struct _DSA *v10; // rax
  unsigned int i; // edi
  const struct _GUID *v12; // rdx
  __int64 v13; // rdx
  struct IChildId *v15; // [rsp+20h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-48h] BYREF
  struct IChildId *pitem; // [rsp+30h] [rbp-40h] BYREF
  void *v18; // [rsp+38h] [rbp-38h]
  unsigned int v19; // [rsp+40h] [rbp-30h] BYREF
  struct IUnknown *v20; // [rsp+48h] [rbp-28h] BYREF
  void *v21; // [rsp+50h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+58h] [rbp-18h] BYREF

  *a5 = 0LL;
  ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v19);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    v9 = v19;
    if ( v19 >= a3 )
    {
      v9 = a3;
    }
    v19 = v9;
    if ( v9 )
    {
      v10 = DSA_Create(16, v9);
      *a4 = v10;
      if ( v10 )
      {
        ParentAndChildIDListFromItem = 0;
        for ( i = 0; i < v19; ++i )
        {
          v22.Ptr = 0LL;
          v21 = 0LL;
          v20 = 0LL;
          ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IUnknown **))(*(_QWORD *)a2 + 64LL))(
                                           a2,
                                           i,
                                           &v20);
          if ( ParentAndChildIDListFromItem >= 0 )
          {
            ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                             v20,
                                             (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                             &v22,
                                             &pv);
            if ( ParentAndChildIDListFromItem >= 0 )
            {
              GetCachedItemFromShellItem(v20, v12, &v21);
            }
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v20);
          if ( ParentAndChildIDListFromItem >= 0 )
          {
            ParentAndChildIDListFromItem = CChildId_CreateInstanceEx((struct _ITEMID_CHILD **)&pv, v13, &v15);
            if ( ParentAndChildIDListFromItem >= 0 )
            {
              pitem = v15;
              v18 = v21;
              if ( DSA_InsertItem(*a4, 0x7FFFFFFF, &pitem) == -1 )
              {
                ParentAndChildIDListFromItem = -2147024882;
              }
              else
              {
                ParentAndChildIDListFromItem = 0;
                (*(void (__fastcall **)(struct IChildId *))(*(_QWORD *)pitem + 8LL))(pitem);
                if ( v18 )
                {
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 8LL))(v18);
                }
                if ( !*a5 )
                {
                  ParentAndChildIDListFromItem = (**(__int64 (__fastcall ***)(ULONGLONG, GUID *, __int64 *))v22.Ptr)(
                                                   v22.Ptr,
                                                   &GUID_000214e6_0000_0000_c000_000000000046,
                                                   a5);
                }
              }
              (*(void (__fastcall **)(struct IChildId *))(*(_QWORD *)v15 + 16LL))(v15);
            }
            CoTaskMemFree(pv);
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v21);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v22);
          if ( ParentAndChildIDListFromItem < 0 )
          {
            SafeRelease<IShellFolder>(a5);
            if ( *a4 )
            {
              DSA_DestroyCallback(*a4, (PFNDAENUMCALLBACK)CItemThumbnail::s_ChildIdAndItemDestroyCB, 0LL);
              *a4 = 0LL;
            }
            return (unsigned int)ParentAndChildIDListFromItem;
          }
        }
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
