/*
 * XREFs of ?_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x1804E4CC4
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x1804E26F0 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x1804E4A90 (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x180058040 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z @ 0x1802FC528 (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x1802FC584 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z.c)
 *     ?ItemStore_StealToInsertItem@@YAJPEAUIItemStore@@PEAPEAU_ITEMID_CHILD@@W4ITEM_FLAGS@@PEAUIPropertyStore@@PEAUtagITEMKEY@@@Z @ 0x1804E3038 (-ItemStore_StealToInsertItem@@YAJPEAUIItemStore@@PEAPEAU_ITEMID_CHILD@@W4ITEM_FLAGS@@PEAUIProper.c)
 *     ?_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x1804E5098 (-_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z.c)
 *     ?_ShouldQuit@CEnumTask@@AEAAJXZ @ 0x1804E6860 (-_ShouldQuit@CEnumTask@@AEAAJXZ.c)
 */

__int64 __fastcall CEnumTask::_EnumItemsToDPA(
        CEnumTask *this,
        __int64 a2,
        struct IItemStoreOwner *a3,
        struct IShellFolder2 *a4,
        int a5,
        HDSA *a6)
{
  int ShouldQuit; // ebx
  unsigned int v11; // ecx
  _BYTE *v13; // [rsp+20h] [rbp-68h]
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v15[8]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v16[8]; // [rsp+40h] [rbp-48h] BYREF

  if ( CDSA_Base<tagITEMKEY>::Create(a6, 32) )
  {
    ShouldQuit = 0;
    while ( 1 )
    {
      v11 = *a6 ? *(_DWORD *)*a6 : 0;
      if ( v11 >= *((_DWORD *)this + 37) )
        break;
      if ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *, _BYTE *))(*(_QWORD *)a2 + 24LL))(
              a2,
              1LL,
              &pv,
              v16,
              v13) )
      {
        ShouldQuit = CEnumTask::_ShouldQuit(this);
        if ( ShouldQuit >= 0 )
        {
          v13 = v15;
          ShouldQuit = ItemStore_StealToInsertItem((__int64)a3, (struct _ITEMID_CHILD **)&pv);
          if ( ShouldQuit >= 0 )
          {
            if ( a5 )
              CEnumTask::_FilterItem(this, a3, (const struct tagITEMKEY *)v15, a4);
            ShouldQuit = CDSA_Base<tagITEMKEY>::AppendItem(a6, v15, 0LL);
          }
        }
        CoTaskMemFree(pv);
        if ( ShouldQuit >= 0 )
          continue;
      }
      if ( ShouldQuit < 0 )
        CDSA_Base<HWND__ *>::Destroy(a6);
      return (unsigned int)ShouldQuit;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)ShouldQuit;
}
