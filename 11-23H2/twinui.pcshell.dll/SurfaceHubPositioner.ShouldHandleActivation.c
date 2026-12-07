/*
 * XREFs of ?ShouldHandleActivation@SurfaceHubPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SurfaceHubPositioner::ShouldHandleActivation(
        SurfaceHubPositioner *this,
        int (__fastcall ***a2)(struct IApplicationView *, GUID *, __int64 *),
        __int64 (__fastcall ***a3)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **))
{
  unsigned int v6; // esi
  int (__fastcall *v7)(struct IApplicationView *, GUID *, __int64 *); // rbx
  PositionerPropertySetHelpers *v8; // rcx
  int DetailsForActivation; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IUnknown v12; // [rsp+48h] [rbp+10h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  v6 = 0;
  v13 = 0LL;
  v7 = **a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13);
  if ( v7((struct IApplicationView *)a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v13) >= 0 )
  {
    DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(v8, a3, &v12, 0LL);
    if ( DetailsForActivation < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        248LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
        (const char *)(unsigned int)DetailsForActivation);
    }
    if ( ((__int64)v12.lpVtbl & 0x10) == 0 )
    {
      v6 = *((unsigned __int8 *)this + 464);
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13);
  return v6;
}
