/*
 * XREFs of ?CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803F8440
 * Callers:
 *     ?_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803FAA60 (-_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803FAB40 (-_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18048B7F0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBUTASKIDL@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1803FABFC (-s_CreateItemID@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBUTASKIDL@@PEAUIPropertyStore@@PEA.c)
 *     IPropertyStore_SetIDList @ 0x18059C1E8 (IPropertyStore_SetIDList.c)
 */

__int64 __fastcall CTasksFolder::CreateAppletOrTaskPidl(
        unsigned int a1,
        char a2,
        const struct CControlPanelItem *a3,
        const struct CONTROLPANELTASK *a4,
        const struct CControlPanelItem *a5,
        struct _ITEMID_CHILD **a6)
{
  const struct CControlPanelItem *v7; // r13
  HRESULT v10; // ebx
  const struct CControlPanelItem *v11; // rax
  const WCHAR *v12; // rax
  __int64 v13; // r8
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
  v10 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( v10 >= 0 )
  {
    v23 = 0;
    v11 = a3;
    v21 = 0LL;
    v22 = 0LL;
    if ( !a3 )
      v11 = (const struct CControlPanelItem *)*((_QWORD *)a4 + 4);
    v20 = v11;
    v19 = 31;
    v10 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
            ppv,
            &PKEY_ItemNameDisplay,
            &v19);
    if ( v10 < 0 )
      goto LABEL_21;
    if ( !a2 )
    {
      v12 = &pszStart;
      if ( *((_QWORD *)a4 + 5) )
        v12 = (const WCHAR *)*((_QWORD *)a4 + 5);
      v20 = (const struct CControlPanelItem *)v12;
      v19 = 31;
      v10 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
              ppv,
              &PKEY_Keywords,
              &v19);
      if ( v10 < 0 )
        goto LABEL_21;
    }
    if ( a3 )
    {
      v13 = *((_QWORD *)a3 + 260);
      BYTE1(v23) = 1;
      v10 = IPropertyStore_SetIDList(ppv, &unk_1806BB998, v13);
      if ( v10 < 0 )
        goto LABEL_21;
      v20 = (const struct CControlPanelItem *)((char *)a3 + 1040);
      v19 = 31;
      v10 = (*(__int64 (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, &unk_1806BB968, &v19);
      if ( v10 < 0 )
        goto LABEL_21;
      v19 = 31;
      v20 = a3;
      v10 = (*(__int64 (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, &unk_1806BB980, &v19);
      if ( v10 < 0 )
        goto LABEL_21;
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
        goto LABEL_20;
      v15 = *(_OWORD *)a4;
      LOBYTE(v23) = *((_BYTE *)a4 + 64);
      v16 = *((_OWORD *)a4 + 1);
      v20 = (const struct CControlPanelItem *)*((_QWORD *)a4 + 6);
      v17 = *(_QWORD *)ppv;
      v21 = v15;
      v19 = 31;
      v22 = v16;
      v10 = (*(__int64 (__fastcall **)(void *, const struct _tagpropertykey *, __int16 *))(v17 + 48))(
              ppv,
              &stru_1806BB9B0,
              &v19);
      if ( v10 < 0 )
        goto LABEL_21;
      v19 = 21;
      v20 = v7;
      v10 = (*(__int64 (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(
              ppv,
              &PKEY_Launcher_Order,
              &v19);
      if ( v10 < 0 )
        goto LABEL_21;
      if ( !a5 )
        goto LABEL_20;
      v19 = 31;
      v20 = a5;
      v14 = (*(__int64 (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, &unk_1806BB980, &v19);
    }
    v10 = v14;
    if ( v14 < 0 )
    {
LABEL_21:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      return (unsigned int)v10;
    }
LABEL_20:
    v10 = CItemIDFactory<TASKIDL,587303731>::s_CreateItemID(&v21, ppv, a6);
    goto LABEL_21;
  }
  return (unsigned int)v10;
}
