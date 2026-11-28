/*
 * XREFs of ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800B8330
 * Callers:
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x180072A98 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 *     ?OnContentsChanged@CDefView@@UEAAJH@Z @ 0x1800B7D60 (-OnContentsChanged@CDefView@@UEAAJH@Z.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x1800B8278 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800752C8 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800B547C (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x1800B54DC (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x1800B550C (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     DSA_DeleteItem @ 0x1800B65D0 (DSA_DeleteItem.c)
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800E1BBC (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z @ 0x1801B3980 (-s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x18037A9BC (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x18037D424 (-_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x180383B78 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_SelectDelaySelectedItems(CDefView *this, int a2)
{
  int *v4; // rax
  int v5; // eax
  int v6; // esi
  const struct _ITEMID_CHILD *v7; // rdx
  int (__fastcall ***v8)(_QWORD, GUID *, struct IListViewHost **); // r14
  int (__fastcall *v9)(_QWORD, GUID *, struct IListViewHost **); // rbx
  int i; // ebx
  struct _DSA *v11; // rcx
  int v12; // eax
  const struct _ITEMID_CHILD **ItemPtr; // rax
  unsigned int *v14; // r14
  _DWORD *v15; // rax
  __int64 v16; // rbx
  _BYTE v17[16]; // [rsp+20h] [rbp-30h] BYREF
  struct IListViewHost *v18; // [rsp+30h] [rbp-20h] BYREF
  int v19; // [rsp+38h] [rbp-18h]

  if ( (*((_DWORD *)this + 216) & 0x40000) != 0 )
  {
    v4 = (int *)*((_QWORD *)this + 115);
    if ( v4 )
    {
      if ( *v4 > 0 && !(unsigned int)CDefView::_IsItemCountPending(this) )
      {
        v5 = *((_DWORD *)this + 216);
        if ( (v5 & 0x8000000) == 0 )
        {
          *((_DWORD *)this + 216) = v5 | 0x8000000;
          v6 = 0;
          BatchPositionChangesHelper::BatchPositionChangesHelper((BatchPositionChangesHelper *)v17, 0LL, 0);
          if ( (*((_DWORD *)this + 216) & 0x10000000) != 0 )
          {
            v18 = 0LL;
            v8 = (int (__fastcall ***)(_QWORD, GUID *, struct IListViewHost **))*((_QWORD *)this + 158);
            if ( v8 )
            {
              v9 = **v8;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
              if ( v9(v8, &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee, &v18) >= 0 )
                BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)v17, v18, 0);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
          }
          for ( i = 0; ; ++i )
          {
            v11 = (struct _DSA *)*((_QWORD *)this + 115);
            v12 = v11 ? *(_DWORD *)v11 : 0;
            if ( i >= v12 )
              break;
            ItemPtr = (const struct _ITEMID_CHILD **)DSA_GetItemPtr(v11, i);
            v14 = (unsigned int *)ItemPtr;
            if ( ItemPtr )
            {
              v7 = *ItemPtr;
              if ( *ItemPtr )
              {
                if ( (int)CDefView::_FindItem(this, v7, (struct tagLCITEM *)&v18) < 0 )
                {
                  if ( a2 )
                    break;
                }
                else
                {
                  CDefView::_SelectAndPosition(
                    this,
                    (const struct tagLCITEM *)&v18,
                    v14[2],
                    (struct tagPOINT *)((unsigned __int64)(v14 + 4) & -(__int64)(v14[3] != 0)));
                  ++v6;
                  CDefView::s_DSAFreeDelaySelectCB(v14, 0LL);
                  SafeRelease<IItem>(&v18);
                  v19 = -1;
                }
              }
              else
              {
                ++v6;
              }
            }
          }
          *((_DWORD *)this + 216) &= ~0x8000000u;
          if ( !a2 )
            goto LABEL_32;
          v15 = (_DWORD *)*((_QWORD *)this + 115);
          if ( v15 )
            LODWORD(v15) = *v15;
          if ( v6 < (int)v15 )
          {
            if ( v6 > 0 )
            {
              v16 = (unsigned int)v6;
              do
              {
                DSA_DeleteItem(*((HDSA *)this + 115), 0);
                --v16;
              }
              while ( v16 );
            }
          }
          else
          {
LABEL_32:
            CDefView::_ClearDelaySelectedItems(this);
          }
          BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v17, (__int64)v7);
        }
      }
    }
  }
}
