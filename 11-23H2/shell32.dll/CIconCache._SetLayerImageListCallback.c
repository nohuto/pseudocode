/*
 * XREFs of ?_SetLayerImageListCallback@CIconCache@@AEAAJXZ
 * Callers:
 *     ?Initialize@CIconCache@@QEAAJXZ
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CIconCache::_SetLayerImageListCallback(CIconCache *this, const struct _GUID *a2)
{
  int v2; // ebx
  __int64 v3; // rax
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  v2 = CLayerCallback_CreateInstance(this, a2, &v5);
  if ( v2 >= 0 )
  {
    v3 = Global_WindowsStorage_Untyped_rgshil();
    v2 = (*(__int64 (__fastcall **)(_QWORD, void *))(**(_QWORD **)(v3 + 32) + 280LL))(*(_QWORD *)(v3 + 32), v5);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v5);
  return (unsigned int)v2;
}
