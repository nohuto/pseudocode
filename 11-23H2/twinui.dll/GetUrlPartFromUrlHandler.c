/*
 * XREFs of ?GetUrlPartFromUrlHandler@@YAJPEAUIShellItem@@W4URL_PART@@PEAPEAG@Z
 * Callers:
 *     ?CreateUriRuntimeClassFromShellItem@@YAJPEAUIShellItem@@PEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GetUrlPartFromUrlHandler(struct IShellItem *a1, enum URL_PART a2, unsigned __int16 **a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFUIObject,
         &GUID_a39ee748_6a27_4817_a6f2_13914bef5890,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v6 + 56LL))(v6, a3);
    if ( v4 >= 0 && !**a3 )
    {
      SysFreeString(*a3);
      *a3 = 0LL;
      v4 = -2147023728;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
