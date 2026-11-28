/*
 * XREFs of ?_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z @ 0x1800BE674
 * Callers:
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x18009DB20 (-Initialize@CIconCache@@QEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z @ 0x1800BE6FC (-ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CIconCache::_SetImageListCallback(
        CIconCache *this,
        struct IImageList2 *a2,
        unsigned int a3,
        const struct _GUID *a4)
{
  int v5; // ebx
  void *v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  v5 = ICSparseCallback_CreateInstance(this, a2, a3, a4, &v7);
  if ( v5 >= 0 )
    v5 = ((__int64 (__fastcall *)(struct IImageList2 *, void *))a2->lpVtbl->SetCallback)(a2, v7);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v7);
  return (unsigned int)v5;
}
