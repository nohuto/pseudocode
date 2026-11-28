/*
 * XREFs of ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E5910
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x1804AD1C0 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180032108 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x180058040 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800646C0 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     DSA_Sort @ 0x180071E04 (DSA_Sort.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     DPA_InsertPtr @ 0x18009BCB0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x18009BDB0 (DPA_Create.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     DSA_GetItem @ 0x1800D18D0 (DSA_GetItem.c)
 *     DSA_DeleteItem @ 0x1800DA37C (DSA_DeleteItem.c)
 *     ?_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800E5A04 (-_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x1800FD05C (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetItemCount@?$CDSA_Base@H@@QEBAHXZ @ 0x18012091C (-GetItemCount@-$CDSA_Base@H@@QEBAHXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendItem@?$CDSA_Base@H@@QEAAJPEBHPEAH@Z @ 0x18039AA1C (-AppendItem@-$CDSA_Base@H@@QEAAJPEBHPEAH@Z.c)
 *     ?Destroy@?$CDPA_Base@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@QEAAHXZ @ 0x1804AA5A0 (-Destroy@-$CDPA_Base@UIItem@@V-$CTContainer_PolicyRelease@UIItem@@@@@@QEAAHXZ.c)
 *     ?_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x1804AF6EC (-_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV-$CDPARelease@UIItem@@V-$CTContainer_PolicyRelease.c)
 *     IListView_IsItemChecked @ 0x1805A62C8 (IListView_IsItemChecked.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::GetItems(__int64 a1, int a2, int a3, __int64 a4, _QWORD *a5)
{
  int appended; // r14d
  struct _DPA *v8; // rdi
  LPARAM v9; // r15
  struct _DSA *v10; // rsi
  unsigned int ItemCount; // eax
  unsigned int v12; // r13d
  const struct _GUID *v14; // rdx
  __int64 v15; // rcx
  int v16; // r12d
  __int64 *v17; // rcx
  __int64 v18; // rax
  unsigned int v19; // edx
  int v20; // eax
  struct _DSA *v21; // rbx
  int v22; // r8d
  int v23; // r12d
  int v24; // r13d
  _DWORD *ItemPtr; // rax
  int v26; // r12d
  int v27; // ebx
  unsigned int *v28; // rax
  int v29; // eax
  int v30; // r12d
  int v31; // r15d
  void *v32; // rbx
  __int64 (__fastcall *v33)(void *, PVOID); // rsi
  PVOID Ptr; // rax
  HDPA hdpa; // [rsp+30h] [rbp-41h] BYREF
  unsigned int v36; // [rsp+38h] [rbp-39h]
  int v37; // [rsp+3Ch] [rbp-35h]
  unsigned int v38; // [rsp+40h] [rbp-31h]
  struct _DSA *v39; // [rsp+48h] [rbp-29h] BYREF
  _QWORD *v40; // [rsp+50h] [rbp-21h]
  __int64 v41; // [rsp+58h] [rbp-19h]
  HDSA hdsa; // [rsp+60h] [rbp-11h] BYREF
  void *v43; // [rsp+68h] [rbp-9h] BYREF
  __int64 pitem; // [rsp+70h] [rbp-1h] BYREF
  int v45; // [rsp+78h] [rbp+7h] BYREF

  v41 = a4;
  v45 = a3;
  v37 = a2;
  v40 = a5;
  appended = 0;
  *a5 = 0LL;
  v8 = 0LL;
  hdpa = 0LL;
  v9 = a1 - 72;
  v10 = 0LL;
  v39 = 0LL;
  ItemCount = CListViewHost::_GetItemCount(a1 - 72);
  v12 = ItemCount;
  v36 = ItemCount;
  if ( ItemCount )
  {
    hdsa = 0LL;
    if ( (unsigned int)CDSA_Base<unsigned long>::Create(&hdsa, ItemCount) )
    {
      v43 = (void *)-1LL;
      if ( a3 == 1 )
        (*(void (__fastcall **)(_QWORD, void *, __int64, void **))(**(_QWORD **)(v9 + 896) + 328LL))(
          *(_QWORD *)(v9 + 896),
          v43,
          1LL,
          &v43);
      v16 = 0;
      pitem = -1LL;
      v17 = *(__int64 **)(v9 + 896);
      v18 = *v17;
      v19 = 4098;
      if ( a2 != 1 )
        v19 = 4096;
      v38 = v19;
      v20 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64 *))(v18 + 328))(v17, pitem, v19, &pitem);
      v21 = hdsa;
      v22 = 0;
      while ( v20 >= 0 )
      {
        if ( v37 != 2 || (unsigned int)IListView_IsItemChecked(*(_QWORD *)(v9 + 896), (unsigned int)pitem, 0LL) )
        {
          if ( (_DWORD)pitem == (_DWORD)v43 )
            v16 = 0;
          appended = -2147024882;
          if ( DSA_InsertItem(v21, v16, &pitem) != -1 )
            appended = 0;
          ++v16;
        }
        if ( (unsigned int)CDSA_Base<int>::GetItemCount(&hdsa) != v12 )
        {
          v20 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *))(**(_QWORD **)(v9 + 896) + 328LL))(
                  *(_QWORD *)(v9 + 896),
                  pitem,
                  v38,
                  &pitem);
          v22 = 0;
          if ( appended >= 0 )
            continue;
        }
        if ( appended < 0 )
          goto LABEL_46;
        break;
      }
      if ( (*(_BYTE *)(v9 + 872) & 1) != 0 )
      {
        if ( v21 )
        {
          DSA_Sort(v21, CListViewHost::_CmpLeftToRightTopToBottom, v9);
          v22 = 0;
        }
        if ( v45 == 1 )
        {
          v23 = -1;
          v24 = v22;
          while ( v24 < (int)CDSA_Base<int>::GetItemCount(&hdsa) )
          {
            ItemPtr = DSA_GetItemPtr(v21, v24);
            if ( (_DWORD)v43 == *ItemPtr )
              v23 = v24;
            ++v24;
            if ( v23 != -1 )
            {
              while ( v23 )
              {
                if ( !DSA_GetItem(v21, 0, &v45) || !DSA_DeleteItem(v21, 0) )
                {
                  appended = -2147467259;
                  goto LABEL_46;
                }
                appended = CDSA_Base<int>::AppendItem(&hdsa, &v45);
                --v23;
                if ( appended < 0 )
                  goto LABEL_46;
              }
              break;
            }
          }
          v12 = v36;
        }
      }
      if ( (*(_DWORD *)(v9 + 872) & 0x200) == 0 || !*(_QWORD *)(v9 + 1104) || v21 && *(_DWORD *)v21 == v12 )
      {
        v10 = v21;
        hdsa = 0LL;
        v39 = v21;
      }
      else
      {
        appended = -2147023728;
      }
LABEL_46:
      CDSA_Base<HWND__ *>::Destroy(&hdsa);
      if ( appended >= 0 )
      {
        if ( v10 )
          v26 = *(_DWORD *)v10;
        else
          v26 = 0;
        v8 = DPA_Create(v26);
        hdpa = v8;
        if ( v8 )
        {
          v27 = 0;
          while ( v27 < v26 )
          {
            hdsa = 0LL;
            v28 = (unsigned int *)DSA_GetItemPtr(v10, v27);
            appended = CListViewHost::_GetItem((CListViewHost *)v9, *v28, &hdsa);
            if ( appended >= 0 )
            {
              if ( DPA_InsertPtr(v8, 0x7FFFFFFF, hdsa) == -1 )
              {
                appended = -2147024882;
              }
              else
              {
                appended = 0;
                hdsa = 0LL;
              }
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&hdsa);
            ++v27;
            if ( appended < 0 )
              goto LABEL_61;
          }
          appended = CListViewHost::_EnsureRealizedBatch(v9, &hdpa);
          if ( appended >= 0 )
            goto LABEL_62;
LABEL_61:
          CDPA_Base<IItem,CTContainer_PolicyRelease<IItem>>::Destroy(&hdpa);
LABEL_62:
          v8 = hdpa;
        }
        else
        {
          appended = -2147024882;
        }
        CDSA_Base<HWND__ *>::Destroy(&v39);
        if ( appended >= 0 )
        {
          v43 = 0LL;
          v29 = CEnumerableObjectCollection::CreateInstance(v15, v14, &v43);
          appended = v29;
          if ( v29 >= 0 )
          {
            if ( v8 )
              v30 = *(_DWORD *)v8;
            else
              v30 = 0;
            v31 = 0;
            while ( v31 < v30 )
            {
              v32 = v43;
              v33 = *(__int64 (__fastcall **)(void *, PVOID))(*(_QWORD *)v43 + 40LL);
              Ptr = DPA_GetPtr(v8, v31);
              appended = v33(v32, Ptr);
              ++v31;
              if ( appended < 0 )
                goto LABEL_73;
            }
            appended = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))v43)(v43, v41, v40);
          }
LABEL_73:
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v43);
        }
      }
    }
    else
    {
      appended = -2147024882;
    }
  }
  else
  {
    appended = -2147023728;
  }
  if ( v8 )
    CDPA_Base<IItem,CTContainer_PolicyRelease<IItem>>::Destroy(&hdpa);
  return (unsigned int)appended;
}
