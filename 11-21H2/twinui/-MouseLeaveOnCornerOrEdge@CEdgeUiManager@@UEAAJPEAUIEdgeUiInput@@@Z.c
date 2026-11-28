/*
 * XREFs of ?MouseLeaveOnCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x1801FD200
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$FindEx@VCEdgeUiInputFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QEBAJAEBVCEdgeUiInputFinder@@AEBV?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1801FB674 (--$FindEx@VCEdgeUiInputFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@V-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEdgeUiManager::MouseLeaveOnCornerOrEdge(CEdgeUiManager *this, struct IUnknown *a2)
{
  __int64 v3; // rdx
  int v4; // edi
  HWND v5; // rbp
  tagPOINT *v6; // rbx
  __int64 x; // r14
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  tagPOINT Point; // [rsp+58h] [rbp+10h] BYREF

  v9 = (__int64)a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v9);
  v4 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IEdgeUiInput>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>>::FindEx<CEdgeUiInputFinder>(
         (_QWORD *)this + 46,
         v3,
         (struct IUnknown **)&v9,
         &Point);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v9);
  if ( v4 >= 0 )
  {
    GetPhysicalCursorPos(&Point);
    v5 = WindowFromPhysicalPoint(Point);
    v9 = 0x300000002LL;
    v6 = (tagPOINT *)&v9;
    while ( 1 )
    {
      x = v6->x;
      if ( v5 == (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + x + 26) + 24LL))(*((_QWORD *)this
                                                                                                 + x
                                                                                                 + 26)) )
        break;
      v6 = (tagPOINT *)((char *)v6 + 4);
      if ( v6 == &Point )
        return (unsigned int)v4;
    }
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + x + 26) + 80LL))(
                           *((_QWORD *)this + x + 26),
                           0LL);
  }
  return (unsigned int)v4;
}
