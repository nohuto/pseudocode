/*
 * XREFs of ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x180230A60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x180061ED8 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x18006227C (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x180062970 (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800ECBB4 (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z @ 0x18022BBD0 (-MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x180230970 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x180231774 (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x1802390B0 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x18023AC28 (-_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x18023F124 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::SelectAndPositionItems(
        struct IItemCollection **this,
        unsigned int a2,
        const struct _ITEMID_CHILD **a3,
        struct tagPOINT *a4,
        unsigned int a5)
{
  int ItemCountCached; // esi
  unsigned int v10; // r13d
  struct IItemCollection *v11; // rax
  __int64 v12; // rdx
  struct IItemCollection *v13; // rsi
  int (__fastcall *v14)(struct IItemCollection *, GUID *, struct IListViewHost **); // rbx
  __int64 v15; // rsi
  const struct _ITEMID_CHILD **v16; // rbx
  struct IItemCollection *v17; // rax
  int v18; // ecx
  CDefView *v19; // r15
  struct tagPOINT *v20; // r9
  const struct _ITEMID_CHILD **v21; // rbx
  __int64 v22; // rdi
  struct tagPOINT *v23; // rsi
  int v25; // [rsp+30h] [rbp-41h]
  _BYTE v27[16]; // [rsp+40h] [rbp-31h] BYREF
  struct IListViewHost *v28; // [rsp+50h] [rbp-21h] BYREF
  int v29; // [rsp+58h] [rbp-19h]
  __int64 v30; // [rsp+60h] [rbp-11h] BYREF
  int v31; // [rsp+68h] [rbp-9h]

  if ( this[154] )
  {
    ItemCountCached = IItemCollection_GetItemCountCached(this[156]);
    v10 = a5;
    if ( (a5 & 0x20000000) == 0
      && a2
      && a3
      && a4
      && (unsigned int)CDefView::_IsInsertMarkView((CDefView *)(this - 1))
      && ItemCountCached > 1
      && (int)CDefView::_FindItemAndIndex((CDefView *)(this - 1), *a3, (struct tagLCITEM *)&v30) >= 0 )
    {
      if ( v31 != -1 )
      {
        v28 = 0LL;
        v29 = -1;
        (*(void (__fastcall **)(struct IItemCollection *, struct tagPOINT *, struct IListViewHost **))(*(_QWORD *)this[154] + 136LL))(
          this[154],
          a4,
          &v28);
        if ( v28 && v29 != v31 && v29 != -1 && v29 < ItemCountCached )
        {
          v10 = a5 | 0x20000000;
          CDefView::MoveObjects((CDefView *)(this + 3), a3, a2, v29);
        }
        SafeRelease<IItem>((__int64 *)&v28);
      }
      SafeRelease<IItem>(&v30);
    }
    v11 = this[107];
    if ( v11 )
      v25 = *(_DWORD *)v11;
    else
      v25 = 0;
    BatchPositionChangesHelper::BatchPositionChangesHelper((BatchPositionChangesHelper *)v27, 0LL, 0);
    if ( ((_DWORD)this[100] & 0x10000000) != 0 )
    {
      v28 = 0LL;
      v13 = this[154];
      if ( v13 )
      {
        v14 = **(int (__fastcall ***)(struct IItemCollection *, GUID *, struct IListViewHost **))v13;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
        if ( v14(v13, &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee, &v28) >= 0 )
          BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)v27, v28, 0);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
    }
    v15 = 0LL;
    if ( a2 )
    {
      v16 = a3;
      do
      {
        v17 = this[107];
        if ( v17 )
          v18 = *(_DWORD *)v17;
        else
          v18 = 0;
        v19 = (CDefView *)(this - 1);
        if ( v25 != v18 )
          break;
        v20 = a4 ? &a4[v15] : 0LL;
        CDefView::SelectAndPositionItem((CDefView *)(this - 1), *v16, v10, v20);
        v15 = (unsigned int)(v15 + 1);
        ++v16;
      }
      while ( (unsigned int)v15 < a2 );
      if ( (unsigned int)v15 < a2 )
      {
        v21 = &a3[v15];
        v22 = a2 - (unsigned int)v15;
        if ( a4 )
        {
          v23 = &a4[v15];
          do
          {
            CDefView::_DelaySelectAndPositionItem(v19, *v21++, v10, 0, v23++);
            --v22;
          }
          while ( v22 );
        }
        else
        {
          do
          {
            CDefView::_DelaySelectAndPositionItem(v19, *v21++, v10, 0, 0LL);
            --v22;
          }
          while ( v22 );
        }
      }
    }
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v27, v12);
  }
  return 0LL;
}
