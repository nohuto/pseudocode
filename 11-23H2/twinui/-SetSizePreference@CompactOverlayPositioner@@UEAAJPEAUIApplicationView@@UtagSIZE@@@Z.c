/*
 * XREFs of ?SetSizePreference@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x1801AF500
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002309C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18009B5D8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Buynode@UViewSizePair@@@?$_List_buy@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAPEAU?$_List_node@UViewSizePair@@PEAX@1@PEAU21@0$$QEAUViewSizePair@@@Z @ 0x1801AAD38 (--$_Buynode@UViewSizePair@@@-$_List_buy@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@Q.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::SetSizePreference(
        CompactOverlayPositioner *this,
        struct IUnknown *a2,
        struct tagSIZE a3)
{
  __int64 *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rbx
  _QWORD *v9; // rdx
  __int64 v10; // rax
  const char *v11; // r9
  __int64 v13[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = (__int64 *)*((_QWORD *)this + 10);
  while ( 1 )
  {
    v6 = (__int64 *)*v6;
    if ( v6 == *((__int64 **)this + 10) )
      break;
    if ( (unsigned int)SHIsSameObject((struct IUnknown *)v6[2], a2) )
    {
      v6[3] = (__int64)a3;
      return 0LL;
    }
  }
  v13[0] = (__int64)a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v13);
  try
  {
    v13[1] = (__int64)a3;
    v8 = *((_QWORD *)this + 10);
    v9 = std::_List_buy<ViewSizePair>::_Buynode<ViewSizePair>(v7, (_QWORD *)v8, *(_QWORD **)(v8 + 8), v13);
    v10 = *((_QWORD *)this + 11);
    if ( v10 == 0x7FFFFFFFFFFFFFELL )
      std::_Xlength_error("list<T> too long");
    *((_QWORD *)this + 11) = v10 + 1;
    *(_QWORD *)(v8 + 8) = v9;
    *(_QWORD *)v9[1] = v9;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v13);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x141,
                           (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
                           v11);
  }
  return 0LL;
}
