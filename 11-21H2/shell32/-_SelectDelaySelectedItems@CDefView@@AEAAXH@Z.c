/*
 * XREFs of ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x180061AF0
 * Callers:
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x1800619E8 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?OnContentsChanged@CDefView@@UEAAJH@Z @ 0x180061AA0 (-OnContentsChanged@CDefView@@UEAAJH@Z.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1800BBBAC (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x18006227C (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x180062970 (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800B6984 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     DSA_DeleteItem @ 0x1800DA37C (DSA_DeleteItem.c)
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800ECBB4 (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x180231774 (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x180238378 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x18023AB7C (-_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x1802423B4 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     ?s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z @ 0x1802452E0 (-s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_SelectDelaySelectedItems(CDefView *this, int a2)
{
  int *v4; // rax
  int v5; // eax
  int v6; // esi
  int (__fastcall ***v7)(_QWORD, GUID *, struct IListViewHost **); // r14
  int (__fastcall *v8)(_QWORD, GUID *, struct IListViewHost **); // rbx
  int i; // ebx
  struct _DSA *v10; // rcx
  int v11; // eax
  const struct _ITEMID_CHILD **ItemPtr; // rax
  unsigned int *v13; // r14
  _DWORD *v14; // rax
  __int64 v15; // rbx
  _BYTE v16[16]; // [rsp+20h] [rbp-30h] BYREF
  struct IListViewHost *v17; // [rsp+30h] [rbp-20h] BYREF
  int v18; // [rsp+38h] [rbp-18h]

  if ( (*((_DWORD *)this + 202) & 0x40000) != 0 )
  {
    v4 = (int *)*((_QWORD *)this + 108);
    if ( v4 )
    {
      if ( *v4 > 0 && !(unsigned int)CDefView::_IsItemCountPending(this) )
      {
        v5 = *((_DWORD *)this + 202);
        if ( (v5 & 0x8000000) == 0 )
        {
          *((_DWORD *)this + 202) = v5 | 0x8000000;
          v6 = 0;
          BatchPositionChangesHelper::BatchPositionChangesHelper((BatchPositionChangesHelper *)v16, 0LL, 0);
          if ( (*((_DWORD *)this + 202) & 0x10000000) != 0 )
          {
            v17 = 0LL;
            v7 = (int (__fastcall ***)(_QWORD, GUID *, struct IListViewHost **))*((_QWORD *)this + 155);
            if ( v7 )
            {
              v8 = **v7;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
              if ( v8(v7, &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee, &v17) >= 0 )
                BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)v16, v17, 0);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
          }
          for ( i = 0; ; ++i )
          {
            v10 = (struct _DSA *)*((_QWORD *)this + 108);
            v11 = v10 ? *(_DWORD *)v10 : 0;
            if ( i >= v11 )
              break;
            ItemPtr = (const struct _ITEMID_CHILD **)DSA_GetItemPtr(v10, i);
            v13 = (unsigned int *)ItemPtr;
            if ( ItemPtr )
            {
              if ( *ItemPtr )
              {
                if ( (int)CDefView::_FindItem(this, *ItemPtr, (struct tagLCITEM *)&v17) < 0 )
                {
                  if ( a2 )
                    break;
                }
                else
                {
                  CDefView::_SelectAndPosition(
                    this,
                    (const struct tagLCITEM *)&v17,
                    v13[2],
                    (struct tagPOINT *)((unsigned __int64)(v13 + 4) & -(__int64)(v13[3] != 0)));
                  ++v6;
                  CDefView::s_DSAFreeDelaySelectCB(v13, 0LL);
                  SafeRelease<IItem>(&v17);
                  v18 = -1;
                }
              }
              else
              {
                ++v6;
              }
            }
          }
          *((_DWORD *)this + 202) &= ~0x8000000u;
          if ( !a2 )
            goto LABEL_32;
          v14 = (_DWORD *)*((_QWORD *)this + 108);
          if ( v14 )
            LODWORD(v14) = *v14;
          if ( v6 < (int)v14 )
          {
            if ( v6 > 0 )
            {
              v15 = (unsigned int)v6;
              do
              {
                DSA_DeleteItem(*((HDSA *)this + 108), 0);
                --v15;
              }
              while ( v15 );
            }
          }
          else
          {
LABEL_32:
            CDefView::_ClearDelaySelectedItems(this);
          }
          BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v16);
        }
      }
    }
  }
}
