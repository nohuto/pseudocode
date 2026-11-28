/*
 * XREFs of ?v_OnCompleted@CCurrentLocationRequest@@EEAAJXZ @ 0x18031B9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x180316D10 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x180318808 (BindCtx_CreateWithObjectParam_0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCurrentLocationRequest::v_OnCompleted(CCurrentLocationRequest *this)
{
  __int64 v2; // rbx
  int v3; // esi
  IBindCtx *v4; // rcx
  CDummyUnknown *v6; // [rsp+40h] [rbp+20h] BYREF
  __int64 v7; // [rsp+48h] [rbp+28h] BYREF
  __int64 v8; // [rsp+50h] [rbp+30h] BYREF

  v2 = 0LL;
  v8 = 0LL;
  v3 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (CCurrentLocationRequest *)((char *)this + 48),
         &v8);
  if ( v3 >= 0 )
  {
    v7 = 0LL;
    if ( *((_QWORD *)this + 8) )
    {
      v6 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
      if ( (int)CStorageItem_GetValidatedStorageItem(*((_QWORD *)this + 8), *((_QWORD *)this + 7), &v6) >= 0 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
        BindCtx_CreateWithObjectParam_0(v4, v6, &v7);
        v2 = v7;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
    }
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 208LL))(v8, v2);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)v3;
}
