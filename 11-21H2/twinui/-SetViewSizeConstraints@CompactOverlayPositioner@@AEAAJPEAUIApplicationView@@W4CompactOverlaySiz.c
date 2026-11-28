/*
 * XREFs of ?SetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18018ED74
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18004B940 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18005B7D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800A9C28 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Buynode@UViewSizeConstraintsPair@@@?$_List_buy@UViewSizeConstraintsPair@@V?$allocator@UViewSizeConstraintsPair@@@std@@@std@@QEAAPEAU?$_List_node@UViewSizeConstraintsPair@@PEAX@1@PEAU21@0$$QEAUViewSizeConstraintsPair@@@Z @ 0x18018A3D8 (--$_Buynode@UViewSizeConstraintsPair@@@-$_List_buy@UViewSizeConstraintsPair@@V-$allocator@UViewS.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::SetViewSizeConstraints(__int64 a1, struct IUnknown *a2, int a3)
{
  __int64 *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rbx
  _QWORD *v9; // rdx
  __int64 v10; // rax
  const char *v11; // r9
  struct IUnknown *v13; // [rsp+20h] [rbp-18h] BYREF
  int v14; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = *(__int64 **)(a1 + 184);
  while ( 1 )
  {
    v6 = (__int64 *)*v6;
    if ( v6 == *(__int64 **)(a1 + 184) )
      break;
    if ( (unsigned int)SHIsSameObject((struct IUnknown *)v6[2], a2) )
    {
      *((_DWORD *)v6 + 6) = a3;
      return 0LL;
    }
  }
  v13 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
  try
  {
    v14 = a3;
    v8 = *(_QWORD *)(a1 + 184);
    v9 = std::_List_buy<ViewSizeConstraintsPair>::_Buynode<ViewSizeConstraintsPair>(
           v7,
           (_QWORD *)v8,
           *(_QWORD **)(v8 + 8),
           (__int64)&v13);
    v10 = *(_QWORD *)(a1 + 192);
    if ( v10 == 0x7FFFFFFFFFFFFFELL )
      std::_Xlength_error("list<T> too long");
    *(_QWORD *)(a1 + 192) = v10 + 1;
    *(_QWORD *)(v8 + 8) = v9;
    *(_QWORD *)v9[1] = v9;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x159,
                           (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
                           v11);
  }
  return 0LL;
}
