/*
 * XREFs of ?CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEAU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?s_CreateItemID@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBUTASKIDL@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IPropertyStore_SetIDList
 */

__int64 __fastcall CTasksFolder::CreateAppletOrTaskPidl(
        unsigned int a1,
        char a2,
        const struct _ITEMIDLIST_RELATIVE **a3,
        const struct CONTROLPANELTASK *a4,
        const struct CControlPanelItem *a5,
        struct _ITEMID_CHILD **a6)
{
  const struct CControlPanelItem *v7; // r13
  int ItemID; // ebx
  const struct CControlPanelItem *v11; // rax
  const WCHAR *v12; // rax
  const struct _ITEMIDLIST_RELATIVE *v13; // r8
  int v14; // eax
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int64 v17; // rax
  __int16 v19; // [rsp+20h] [rbp-50h] BYREF
  const struct CControlPanelItem *v20; // [rsp+28h] [rbp-48h]
  __int128 v21; // [rsp+38h] [rbp-38h] BYREF
  __int128 v22; // [rsp+48h] [rbp-28h]
  int v23; // [rsp+58h] [rbp-18h]
  void *ppv; // [rsp+60h] [rbp-10h] BYREF

  v7 = (const struct CControlPanelItem *)a1;
  *a6 = 0LL;
  ItemID = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( ItemID >= 0 )
  {
    v23 = 0;
    v11 = (const struct CControlPanelItem *)a3;
    v21 = 0LL;
    v22 = 0LL;
    if ( !a3 )
    {
      v11 = (const struct CControlPanelItem *)*((_QWORD *)a4 + 4);
    }
    v20 = v11;
    v19 = 31;
    ItemID = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
               ppv,
               &PKEY_ItemNameDisplay,
               &v19);
    if ( ItemID < 0 )
    {
      goto LABEL_21;
    }
    if ( !a2 )
    {
      v12 = &pszStart;
      if ( *((_QWORD *)a4 + 5) )
      {
        v12 = (const WCHAR *)*((_QWORD *)a4 + 5);
      }
      v20 = (const struct CControlPanelItem *)v12;
      v19 = 31;
      ItemID = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &PKEY_Keywords,
                 &v19);
      if ( ItemID < 0 )
      {
        goto LABEL_21;
      }
    }
    if ( a3 )
    {
      v13 = a3[260];
      BYTE1(v23) = 1;
      ItemID = IPropertyStore_SetIDList((__int64)ppv, (__int64)&unk_18077D2A0, v13);
      if ( ItemID < 0 )
      {
        goto LABEL_21;
      }
      v20 = (const struct CControlPanelItem *)(a3 + 130);
      v19 = 31;
      ItemID = (*(__int64 (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, &unk_18077D2D0, &v19);
      if ( ItemID < 0 )
      {
        goto LABEL_21;
      }
      v19 = 31;
      v20 = (const struct CControlPanelItem *)a3;
      ItemID = (*(__int64 (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, &unk_18077D2B8, &v19);
      if ( ItemID < 0 )
      {
        goto LABEL_21;
      }
      v19 = 21;
      v20 = v7;
      v14 = (*(__int64 (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(
              ppv,
              &PKEY_Launcher_Order,
              &v19);
    }
    else
    {
      if ( !a4 )
      {
        goto LABEL_20;
      }
      v15 = *(_OWORD *)a4;
      LOBYTE(v23) = *((_BYTE *)a4 + 64);
      v16 = *((_OWORD *)a4 + 1);
      v20 = (const struct CControlPanelItem *)*((_QWORD *)a4 + 6);
      v17 = *(_QWORD *)ppv;
      v21 = v15;
      v19 = 31;
      v22 = v16;
      ItemID = (*(__int64 (__fastcall **)(void *, const struct _tagpropertykey *, __int16 *))(v17 + 48))(
                 ppv,
                 &stru_18073D630,
                 &v19);
      if ( ItemID < 0 )
      {
        goto LABEL_21;
      }
      v19 = 21;
      v20 = v7;
      ItemID = (*(__int64 (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &PKEY_Launcher_Order,
                 &v19);
      if ( ItemID < 0 )
      {
        goto LABEL_21;
      }
      if ( !a5 )
      {
        goto LABEL_20;
      }
      v19 = 31;
      v20 = a5;
      v14 = (*(__int64 (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, &unk_18077D2B8, &v19);
    }
    ItemID = v14;
    if ( v14 < 0 )
    {
LABEL_21:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      return (unsigned int)ItemID;
    }
LABEL_20:
    ItemID = CItemIDFactory<TASKIDL,587303731>::s_CreateItemID(
               (__int64)&v21,
               (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
               a6);
    goto LABEL_21;
  }
  return (unsigned int)ItemID;
}
