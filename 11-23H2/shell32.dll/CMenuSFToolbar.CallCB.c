/*
 * XREFs of ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z
 * Callers:
 *     ?_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_FillDPA@CMenuSFToolbar@@MEAAXK@Z
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ
 *     ?_FilterPidl@CMenuSFToolbar@@MEAAHPEFBU_ITEMID_CHILD@@@Z
 *     ?_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z
 *     ?_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z
 *     ?_GetInfo@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagSMINFO@@@Z
 *     ?_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ
 *     ?_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z
 *     ?_OnDragBegin@CMenuSFToolbar@@MEAAXHK@Z
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z
 *     ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ
 *     ?_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ
 *     ?GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z
 *     ?HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 *     ?v_CallCBItem@CMenuSFToolbar@@MEAAJHI_K_J@Z
 *     ?v_ExecItem@CMenuSFToolbar@@MEAAJH@Z
 *     ?v_GetInfoTip@CMenuSFToolbar@@MEAAJHPEAGI@Z
 *     ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z
 *     ?v_NewItem@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@@Z
 *     ?v_OnOpen@CMenuSFToolbar@@MEAAJHH@Z
 *     ?v_SendMenuNotification@CMenuSFToolbar@@UEAAXIH@Z
 * Callees:
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ILClone
 *     ILCloneFirst
 *     ILFindLastID
 *     ILRemoveLastID
 *     SHBindToObject
 */

__int64 __fastcall CMenuSFToolbar::CallCB(
        CMenuSFToolbar *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  int v9; // ebx
  const ITEMIDLIST *ID; // rax
  LPITEMIDLIST v11; // rax
  const ITEMIDLIST *v12; // rcx
  HRESULT v13; // esi
  __int64 v14; // rcx
  int v15[4]; // [rsp+30h] [rbp-51h] BYREF
  int v16[6]; // [rsp+40h] [rbp-41h] BYREF
  int v17; // [rsp+58h] [rbp-29h]
  int v18; // [rsp+5Ch] [rbp-25h]
  int v19; // [rsp+60h] [rbp-21h]
  __int64 v20; // [rsp+68h] [rbp-19h]
  LPCITEMIDLIST pidl; // [rsp+70h] [rbp-11h]
  LPVOID pv; // [rsp+78h] [rbp-9h]
  void *ppv[2]; // [rsp+80h] [rbp-1h] BYREF

  if ( !*(_QWORD *)(*((_QWORD *)this + 52) + 288LL) )
  {
    return 1LL;
  }
  v9 = 1;
  v16[0] = 1;
  if ( a2 )
  {
    ppv[0] = *((void **)this + 27);
    pidl = (LPCITEMIDLIST)*((_QWORD *)this + 26);
    pv = a2;
    if ( (int)CSFToolbar::_GetButtonFromPidl(this, a2, 0LL, v15, 0LL) < 0 )
    {
      v17 = -1;
    }
    else
    {
      v17 = v15[0];
    }
    v9 = 0;
LABEL_9:
    v14 = *((_QWORD *)this + 52);
    v18 = *(_DWORD *)(v14 + 240);
    v19 = *(_DWORD *)(v14 + 244);
    if ( v14 )
    {
      v20 = v14 + 112;
    }
    else
    {
      v20 = 0LL;
    }
    ppv[1] = *(void **)(v14 + 328);
    v13 = (*(__int64 (__fastcall **)(_QWORD, int *, _QWORD, __int64, __int64))(**(_QWORD **)(v14 + 288) + 24LL))(
            *(_QWORD *)(v14 + 288),
            v16,
            a3,
            a4,
            a5);
    if ( !v9 )
    {
      return (unsigned int)v13;
    }
    goto LABEL_13;
  }
  ID = ILFindLastID(*((LPCITEMIDLIST *)this + 26));
  v11 = ILCloneFirst(ID);
  v12 = (const ITEMIDLIST *)*((_QWORD *)this + 26);
  pv = v11;
  pidl = ILClone(v12);
  ILRemoveLastID((LPITEMIDLIST)pidl);
  ppv[0] = 0LL;
  v13 = SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, ppv);
  if ( v13 >= 0 )
  {
    goto LABEL_9;
  }
LABEL_13:
  SafeRelease<IShellFolder>((__int64 *)ppv);
  CoTaskMemFree((LPVOID)pidl);
  CoTaskMemFree(pv);
  return (unsigned int)v13;
}
