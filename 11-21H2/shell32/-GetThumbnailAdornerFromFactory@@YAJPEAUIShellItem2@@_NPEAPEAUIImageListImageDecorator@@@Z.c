/*
 * XREFs of ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x180005860
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x1800051E4 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListIma.c)
 *     SHELL32_GetThumbnailAdornerFromFactory @ 0x180314F60 (SHELL32_GetThumbnailAdornerFromFactory.c)
 * Callees:
 *     ?CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18003AED0 (-CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x18009BE14 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x18009BE8C (-_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z.c)
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1800BFE8C (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetThumbnailAdornerFromFactory(
        struct IShellItem2 *a1,
        unsigned __int8 a2,
        struct IImageListImageDecorator **a3)
{
  unsigned int v4; // r15d
  const struct _GUID *v6; // rcx
  int Instance; // ebx
  int CachedSTAObject; // eax
  struct CCachedSTAObject *v9; // rdi
  int v11; // [rsp+30h] [rbp-30h] BYREF
  struct CCachedSTAObject *v12; // [rsp+38h] [rbp-28h] BYREF
  struct IUnknown *v13; // [rsp+48h] [rbp-18h] BYREF

  v4 = a2;
  *a3 = 0LL;
  v6 = (const struct _GUID *)g_tlsThumbnailAdornerFactory;
  if ( g_tlsThumbnailAdornerFactory == -1 )
  {
    DelayAllocateTLS_AllocateInternal(&g_tlsThumbnailAdornerFactory, L"ThumbnailAdornerFactory");
    v6 = (const struct _GUID *)g_tlsThumbnailAdornerFactory;
  }
  v13 = 0LL;
  v11 = 0;
  Instance = 1;
  if ( (_DWORD)v6 != -1 )
  {
    CachedSTAObject = _GetCachedSTAObject((unsigned int)v6, &v11, &v12);
    Instance = CachedSTAObject;
    if ( CachedSTAObject < 0 )
      goto LABEL_16;
    v9 = v12;
    if ( !CachedSTAObject )
    {
      v13 = 0LL;
      v6 = (const struct _GUID *)*((_QWORD *)v12 + 4);
      if ( v6 )
        Instance = (**(__int64 (__fastcall ***)(const struct _GUID *, GUID *, struct IUnknown **))&v6->Data1)(
                     v6,
                     &GUID_96d6d103_675d_4158_bd69_fd4021e1224b,
                     &v13);
      else
        Instance = 1;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 2, 0xFFFFFFFF) == 1 )
      operator delete(v12, 0x30uLL);
  }
  if ( Instance != 1 )
  {
    if ( Instance < 0 )
      goto LABEL_13;
    goto LABEL_12;
  }
LABEL_16:
  Instance = CThumbnailAdornerFactory::CreateInstance(v6, (void **)&v13);
  if ( Instance >= 0 )
  {
    if ( v11 )
      CachedSTAObject_SetObject(g_tlsThumbnailAdornerFactory, v13);
LABEL_12:
    Instance = ((__int64 (__fastcall *)(struct IUnknown *, struct IShellItem2 *, _QWORD, struct IImageListImageDecorator **))v13->lpVtbl[1].QueryInterface)(
                 v13,
                 a1,
                 v4,
                 a3);
  }
LABEL_13:
  if ( v13 )
    ((void (__fastcall *)(struct IUnknown *))v13->lpVtbl->Release)(v13);
  return (unsigned int)Instance;
}
