/*
 * XREFs of ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x180570530
 * Callers:
 *     SHELL32_GetThumbnailAdornerFromFactory @ 0x18038A6A0 (SHELL32_GetThumbnailAdornerFromFactory.c)
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18057049C (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListIma.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x180030498 (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z @ 0x18003294C (-DelayAllocateTLS@@YAJPEAKPEBG@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x1800859CC (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18056FB7C (-CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetThumbnailAdornerFromFactory(
        struct IShellItem2 *a1,
        unsigned __int8 a2,
        struct IImageListImageDecorator **a3)
{
  unsigned int v4; // ebp
  int v6; // eax
  const struct _GUID *v7; // rcx
  int Instance; // ebx
  int v10; // [rsp+30h] [rbp-38h] BYREF
  struct IUnknown *v11; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *a3 = 0LL;
  DelayAllocateTLS(&g_tlsThumbnailAdornerFactory, L"ThumbnailAdornerFactory");
  v11 = 0LL;
  v6 = CachedSTAObject_QueryInterface(
         g_tlsThumbnailAdornerFactory,
         &v10,
         &GUID_96d6d103_675d_4158_bd69_fd4021e1224b,
         (void **)&v11);
  Instance = v6;
  if ( v6 == 1 )
  {
    Instance = CThumbnailAdornerFactory::CreateInstance(v7, (void **)&v11);
    if ( Instance >= 0 )
    {
      if ( v10 )
        CachedSTAObject_SetObject(g_tlsThumbnailAdornerFactory, v11);
      goto LABEL_6;
    }
  }
  else if ( v6 >= 0 )
  {
LABEL_6:
    Instance = ((__int64 (__fastcall *)(struct IUnknown *, struct IShellItem2 *, _QWORD, struct IImageListImageDecorator **))v11->lpVtbl[1].QueryInterface)(
                 v11,
                 a1,
                 v4,
                 a3);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v11);
  return (unsigned int)Instance;
}
