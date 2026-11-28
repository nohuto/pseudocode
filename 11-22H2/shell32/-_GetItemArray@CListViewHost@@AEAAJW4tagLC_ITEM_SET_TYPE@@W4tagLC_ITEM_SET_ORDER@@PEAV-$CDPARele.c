/*
 * XREFs of ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x1800DB980
 * Callers:
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DB900 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x180020EC8 (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x180020EF8 (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     DSA_GetItem @ 0x180051920 (DSA_GetItem.c)
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x180088EF8 (DPA_Create.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18009E160 (DSA_InsertItem.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800A9910 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     DSA_Sort @ 0x1800B0384 (DSA_Sort.c)
 *     DSA_DeleteItem @ 0x1800B65D0 (DSA_DeleteItem.c)
 *     ?_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800DBA54 (-_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetItemCount@?$CDSA_Base@H@@QEBAHXZ @ 0x18012AAE8 (-GetItemCount@-$CDSA_Base@H@@QEBAHXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Destroy@?$CDPA_Base@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@QEAAHXZ @ 0x1801D13D4 (-Destroy@-$CDPA_Base@UIItem@@V-$CTContainer_PolicyRelease@UIItem@@@@@@QEAAHXZ.c)
 *     ?AppendItem@?$CDSA_Base@H@@QEAAJPEBHPEAH@Z @ 0x18041BCCC (-AppendItem@-$CDSA_Base@H@@QEAAJPEBHPEAH@Z.c)
 *     ?_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x1805648D8 (-_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV-$CDPARelease@UIItem@@V-$CTContainer_PolicyRelease.c)
 *     IListView_IsItemChecked @ 0x180654358 (IListView_IsItemChecked.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::_GetItemArray(CListViewHost *this, int a2, int a3, HDPA *a4)
{
  struct _DSA *v7; // rdi
  int ItemCount; // eax
  int v9; // r12d
  int appended; // esi
  int v12; // r15d
  __int64 *v13; // rcx
  __int64 v14; // rax
  unsigned int v15; // edx
  int v16; // eax
  struct _DSA *v17; // rbx
  struct _DSA *v18; // r8
  int v19; // r15d
  int v20; // r12d
  _DWORD *ItemPtr; // rax
  int v22; // r15d
  HDPA v23; // rax
  HDPA *v24; // r12
  int v25; // ebx
  unsigned int *v26; // rax
  HDSA hdsa; // [rsp+30h] [rbp-50h] BYREF
  int v28; // [rsp+38h] [rbp-48h]
  unsigned int v29; // [rsp+3Ch] [rbp-44h]
  int v30; // [rsp+40h] [rbp-40h]
  struct _DSA *v31; // [rsp+48h] [rbp-38h] BYREF
  HDPA *v32; // [rsp+50h] [rbp-30h]
  void *p; // [rsp+58h] [rbp-28h] BYREF
  __int64 pitem; // [rsp+60h] [rbp-20h] BYREF
  int v35; // [rsp+68h] [rbp-18h] BYREF

  v32 = a4;
  v35 = a3;
  v30 = a2;
  v7 = 0LL;
  v31 = 0LL;
  ItemCount = CListViewHost::_GetItemCount();
  v9 = ItemCount;
  v28 = ItemCount;
  if ( ItemCount )
  {
    hdsa = 0LL;
    if ( CDSA_Base<unsigned long>::Create(&hdsa, ItemCount) )
    {
      appended = 0;
      p = (void *)-1LL;
      if ( a3 == 1 )
        (*(void (__fastcall **)(_QWORD, void *, __int64, void **))(**((_QWORD **)this + 112) + 328LL))(
          *((_QWORD *)this + 112),
          p,
          1LL,
          &p);
      v12 = 0;
      pitem = -1LL;
      v13 = (__int64 *)*((_QWORD *)this + 112);
      v14 = *v13;
      v15 = 4098;
      if ( a2 != 1 )
        v15 = 4096;
      v29 = v15;
      v16 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64 *))(v14 + 328))(v13, pitem, v15, &pitem);
      v17 = hdsa;
      v18 = 0LL;
      while ( v16 >= 0 )
      {
        if ( v30 != 2 || (unsigned int)IListView_IsItemChecked(*((_QWORD *)this + 112), (unsigned int)pitem, 0LL) )
        {
          if ( (_DWORD)pitem == (_DWORD)p )
            v12 = 0;
          appended = -2147024882;
          if ( DSA_InsertItem(v17, v12, &pitem) != -1 )
            appended = 0;
          ++v12;
        }
        if ( (unsigned int)CDSA_Base<int>::GetItemCount(&hdsa) != v9 )
        {
          v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *))(**((_QWORD **)this + 112) + 328LL))(
                  *((_QWORD *)this + 112),
                  pitem,
                  v29,
                  &pitem);
          v18 = 0LL;
          if ( appended >= 0 )
            continue;
        }
        if ( appended < 0 )
          goto LABEL_4;
        break;
      }
      if ( (*((_BYTE *)this + 872) & 1) != 0 )
      {
        if ( v17 )
        {
          DSA_Sort(v17, CListViewHost::_CmpLeftToRightTopToBottom, (LPARAM)this);
          v18 = 0LL;
        }
        if ( v35 == 1 )
        {
          v19 = -1;
          v20 = (int)v18;
          do
          {
            if ( v20 >= (int)CDSA_Base<int>::GetItemCount(&hdsa) )
            {
              v18 = 0LL;
              goto LABEL_40;
            }
            ItemPtr = DSA_GetItemPtr(v17, v20);
            if ( (_DWORD)p == *ItemPtr )
              v19 = v20;
            ++v20;
          }
          while ( v19 == -1 );
          v18 = 0LL;
          while ( v19 )
          {
            if ( !DSA_GetItem(v17, 0, &v35) || !DSA_DeleteItem(v17, 0) )
            {
              appended = -2147467259;
              goto LABEL_4;
            }
            appended = CDSA_Base<int>::AppendItem(&hdsa, &v35);
            --v19;
            v18 = 0LL;
            if ( appended < 0 )
              goto LABEL_4;
          }
LABEL_40:
          v9 = v28;
        }
      }
      if ( (*((_DWORD *)this + 218) & 0x200) == 0 || *((struct _DSA **)this + 138) == v18 || v17 && *(_DWORD *)v17 == v9 )
      {
        v7 = v17;
        hdsa = v18;
        v31 = v17;
      }
      else
      {
        appended = -2147023728;
      }
LABEL_4:
      CDSA_Base<int>::Destroy(&hdsa);
      if ( appended >= 0 )
      {
        if ( v7 )
          v22 = *(_DWORD *)v7;
        else
          v22 = 0;
        v23 = DPA_Create(v22);
        v24 = v32;
        *v32 = v23;
        if ( v23 )
        {
          v25 = 0;
          while ( v25 < v22 )
          {
            p = 0LL;
            v26 = (unsigned int *)DSA_GetItemPtr(v7, v25);
            appended = CListViewHost::_GetItem(this, *v26, (struct IItem **)&p);
            if ( appended >= 0 )
            {
              if ( DPA_InsertPtr(*v24, 0x7FFFFFFF, p) == -1 )
              {
                appended = -2147024882;
              }
              else
              {
                appended = 0;
                p = 0LL;
              }
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&p);
            ++v25;
            if ( appended < 0 )
              goto LABEL_60;
          }
          appended = CListViewHost::_EnsureRealizedBatch(this, v24);
          if ( appended >= 0 )
            goto LABEL_62;
LABEL_60:
          CDPA_Base<IItem,CTContainer_PolicyRelease<IItem>>::Destroy(v24);
        }
        else
        {
          appended = -2147024882;
        }
LABEL_62:
        CDSA_Base<int>::Destroy(&v31);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)appended;
}
