/*
 * XREFs of ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1803749F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800B547C (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x1800B54DC (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x1800B550C (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800B5964 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800E1BBC (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1801B34BE (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z @ 0x180370F20 (-MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x180374900 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x18037B67C (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x18037D4D0 (-_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::SelectAndPositionItems(
        struct IItemCollection **this,
        unsigned int a2,
        const struct _ITEMID_CHILD **a3,
        struct tagPOINT *a4,
        unsigned int a5)
{
  int ItemCountCached; // r15d
  unsigned int v10; // r13d
  struct IItemCollection *v11; // rax
  __int64 v12; // rdx
  struct IItemCollection *v13; // r15
  int (__fastcall *v14)(struct IItemCollection *, GUID *, struct IListViewHost **); // rbx
  __int64 v15; // rbx
  const struct _ITEMID_CHILD **v16; // r15
  struct IItemCollection *v17; // rax
  int v18; // ecx
  struct tagPOINT *v19; // r9
  CDefView *v20; // r15
  const struct _ITEMID_CHILD **v21; // rsi
  unsigned int v22; // edi
  struct tagPOINT *v23; // r14
  __int64 v24; // rbx
  __int64 v25; // rbx
  int v27; // [rsp+30h] [rbp-48h]
  _BYTE v28[16]; // [rsp+38h] [rbp-40h] BYREF
  struct IListViewHost *v29; // [rsp+48h] [rbp-30h] BYREF
  int v30; // [rsp+50h] [rbp-28h]
  __int64 v31; // [rsp+58h] [rbp-20h] BYREF
  int v32; // [rsp+60h] [rbp-18h]

  if ( this[157] )
  {
    ItemCountCached = IItemCollection_GetItemCountCached(this[159]);
    v10 = a5;
    if ( (a5 & 0x20000000) == 0
      && a2
      && a3
      && a4
      && (unsigned int)CDefView::_IsInsertMarkView(this - 1)
      && ItemCountCached > 1
      && (int)CDefView::_FindItemAndIndex((CDefView *)(this - 1), *a3, (struct tagLCITEM *)&v31) >= 0 )
    {
      if ( v32 != -1 )
      {
        v29 = 0LL;
        v30 = -1;
        (*(void (__fastcall **)(struct IItemCollection *, struct tagPOINT *, struct IListViewHost **))(*(_QWORD *)this[157] + 136LL))(
          this[157],
          a4,
          &v29);
        if ( v29 && v30 != v32 && v30 != -1 && v30 < ItemCountCached )
        {
          v10 = a5 | 0x20000000;
          CDefView::MoveObjects(this + 3, a3, a2, v30);
        }
        SafeRelease<IItem>((__int64 *)&v29);
      }
      SafeRelease<IItem>(&v31);
    }
    v11 = this[114];
    if ( v11 )
      v27 = *(_DWORD *)v11;
    else
      v27 = 0;
    BatchPositionChangesHelper::BatchPositionChangesHelper((BatchPositionChangesHelper *)v28, 0LL, 0);
    if ( ((_DWORD)this[107] & 0x10000000) != 0 )
    {
      v29 = 0LL;
      v13 = this[157];
      if ( v13 )
      {
        v14 = **(int (__fastcall ***)(struct IItemCollection *, GUID *, struct IListViewHost **))v13;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
        if ( v14(v13, &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee, &v29) >= 0 )
          BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)v28, v29, 0);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
    }
    v15 = 0LL;
    if ( a2 )
    {
      v16 = a3;
      while ( 1 )
      {
        v17 = this[114];
        v18 = v17 ? *(_DWORD *)v17 : 0;
        if ( v27 != v18 )
          break;
        if ( a4 )
          v19 = &a4[v15];
        else
          v19 = 0LL;
        CDefView::SelectAndPositionItem((CDefView *)(this - 1), *v16, v10, v19);
        v15 = (unsigned int)(v15 + 1);
        ++v16;
        if ( (unsigned int)v15 >= a2 )
          goto LABEL_43;
      }
      v20 = (CDefView *)(this - 1);
      if ( (unsigned int)v15 < a2 )
      {
        v21 = &a3[v15];
        v22 = a2 - v15;
        if ( a4 )
        {
          v23 = &a4[v15];
          v24 = v22;
          do
          {
            CDefView::_DelaySelectAndPositionItem(v20, *v21++, v10, 0, v23++);
            --v24;
          }
          while ( v24 );
        }
        else
        {
          v25 = v22;
          do
          {
            CDefView::_DelaySelectAndPositionItem(v20, *v21++, v10, 0, 0LL);
            --v25;
          }
          while ( v25 );
        }
      }
    }
LABEL_43:
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v28, v12);
  }
  return 0LL;
}
