/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectWithItemCollection@@@Z @ 0x18044E680
 * Callers:
 *     ?_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ @ 0x18045AEEC (-_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CObservableItemCollection@@QEAA@XZ @ 0x18044FCE8 (--0CObservableItemCollection@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCObservableItemCollection@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollection@@@Z @ 0x180451A18 (-Attach@-$ComPtr@VCObservableItemCollection@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollection@.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x1805A4CC0 (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollection,IObjectWithItemCollection,>(
        _QWORD *a1)
{
  CObservableItemCollection *v2; // rax
  int v3; // edi
  CObservableItemCollection *v4; // rax
  CObservableItemCollection *v5; // rbx
  struct INotificationDispatcher **v6; // rdi
  CObservableItemCollection *v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h]

  *a1 = 0LL;
  v2 = (CObservableItemCollection *)operator new(0x168uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  if ( v2 )
  {
    v4 = CObservableItemCollection::CObservableItemCollection(v2);
    v8 = 0LL;
    Microsoft::WRL::ComPtr<CObservableItemCollection>::Attach(&v8, v4);
    v9 = 0LL;
    v5 = v8;
    v6 = (struct INotificationDispatcher **)((char *)v8 + 352);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v8 + 44);
    v3 = CNotificationDispatcher::GetForCurrentThread(v6);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(CObservableItemCollection *, GUID *, _QWORD *))v5)(
             v5,
             &GUID_87b4795a_1309_4663_9a24_16ef3361a9d8,
             a1);
    if ( v5 )
      (*(void (__fastcall **)(CObservableItemCollection *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
