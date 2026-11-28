/*
 * XREFs of ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z @ 0x180514650
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180045E48 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     CreateItemFromLink @ 0x18029167C (CreateItemFromLink.c)
 *     ?MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z @ 0x180513860 (-MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z.c)
 *     ?_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180515868 (-_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805159C8 (-_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z @ 0x180516DA8 (-_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z.c)
 *     ?_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z @ 0x180516E3C (-_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CPublishedItem::Resolve(CPublishedItem *this, HWND a2, int *a3)
{
  CPublishedItem *v3; // rdi
  int v6; // esi
  int v7; // eax
  signed int ItemFromLink; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  struct IShellLinkW *v13; // [rsp+30h] [rbp-40h] BYREF
  struct IShellItem *v14; // [rsp+38h] [rbp-38h] BYREF
  void *v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h] BYREF

  v3 = (CPublishedItem *)((char *)this - 8);
  v6 = 0;
  if ( (int)CPublishedItem::_EnsureLinkDeserialized(
              (CPublishedItem *)((char *)this - 8),
              &GUID_000214f9_0000_0000_c000_000000000046,
              (void **)&v13) < 0 )
  {
    ItemFromLink = CPublishedItem::_EnsureItem(v3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v15);
    if ( ItemFromLink >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64, struct IShellItem **))(*(_QWORD *)v15 + 48LL))(v15, 0x1000000LL, &v14);
      ItemFromLink = (_DWORD)v14 == 0 ? 0x80004005 : 0;
    }
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(struct IShellLinkW *, HWND, _QWORD))v13->lpVtbl->Resolve)(
           v13,
           a2,
           a2 == 0LL ? 0x801 : 0);
    ItemFromLink = v7;
    if ( v7 == 1 )
    {
      ItemFromLink = -2147467259;
    }
    else if ( v7 >= 0 )
    {
      ItemFromLink = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, void **))v13->lpVtbl->QueryInterface)(
                       v13,
                       &GUID_00000109_0000_0000_c000_000000000046,
                       &v15);
      if ( ItemFromLink >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)v15 + 32LL))(v15) )
        {
          v6 = 1;
          ItemFromLink = CreateItemFromLink((__int64)v13, v9, (void **)&v18);
          if ( ItemFromLink >= 0 )
          {
            ItemFromLink = GetRelatedItem<IIdentityName>(
                             v18,
                             0LL,
                             v10,
                             (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             &v17);
            if ( ItemFromLink >= 0 )
            {
              ItemFromLink = MapLocalToNetworkItem(v17, v11, (void **)&v14);
              if ( ItemFromLink >= 0 )
              {
                ItemFromLink = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, __int64 *))v13->lpVtbl->QueryInterface)(
                                 v13,
                                 &GUID_95e2a960_a4e4_4a71_bb4b_b07775b69cdd,
                                 &v16);
                if ( ItemFromLink >= 0 )
                {
                  ItemFromLink = (*(__int64 (__fastcall **)(__int64, struct IShellItem *))(*(_QWORD *)v16 + 24LL))(
                                   v16,
                                   v14);
                  if ( ItemFromLink >= 0 )
                  {
                    ItemFromLink = CPublishedItem::_SerializeLink(v3, v13);
                    if ( ItemFromLink >= 0 )
                      ItemFromLink = CPublishedItem::_SetItem(v3, v14);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
                }
                ((void (__fastcall *)(struct IShellItem *))v14->lpVtbl->Release)(v14);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    ((void (__fastcall *)(struct IShellLinkW *))v13->lpVtbl->Release)(v13);
  }
  if ( a3 )
    *a3 = v6;
  return (unsigned int)ItemFromLink;
}
