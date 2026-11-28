/*
 * XREFs of ?_SetLayerImageListCallback@CIconCache@@AEAAJXZ @ 0x1800715C0
 * Callers:
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x180072854 (-Initialize@CIconCache@@QEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z @ 0x180071370 (-CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CIconCache::_SetLayerImageListCallback(CIconCache *this, const struct _GUID *a2)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // rax
  void *v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v3 = CLayerCallback_CreateInstance(this, a2, &v6);
  if ( v3 >= 0 )
  {
    v4 = Global_WindowsStorage_Untyped_rgshil(v2);
    v3 = (*(__int64 (__fastcall **)(_QWORD, void *))(**(_QWORD **)(v4 + 32) + 280LL))(*(_QWORD *)(v4 + 32), v6);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v6);
  return (unsigned int)v3;
}
