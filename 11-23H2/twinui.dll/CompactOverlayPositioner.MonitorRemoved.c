/*
 * XREFs of ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ
 *     ??1?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@QEAA@XZ
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayPositioner::MonitorRemoved(
        CompactOverlayPositioner *this,
        struct IImmersiveMonitor *a2,
        struct IImmersiveMonitor *a3)
{
  CompactOverlayPositioner *v6; // r15
  int CompactOverlayWindowPositions; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, __int64, struct IImmersiveMonitor *, __int64 *); // rbx
  int v11; // eax
  __int64 v12; // rcx
  int ViewSizeVectorFromObjectArray; // eax
  __int64 *v14; // rsi
  __int64 v15; // rbx
  int v16; // eax
  int v17; // edi
  int v19; // eax
  unsigned int v20; // r14d
  __int64 *j; // rdi
  __int64 *i; // rdi
  __int128 v23; // [rsp+30h] [rbp-30h] BYREF
  __int64 v24; // [rsp+40h] [rbp-20h]
  __int128 v25; // [rsp+48h] [rbp-18h] BYREF
  __int64 v26; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v28; // [rsp+80h] [rbp+20h] BYREF

  *((_BYTE *)this + 112) = a3 == 0LL;
  if ( !a3 )
  {
    return 0LL;
  }
  v25 = 0LL;
  v26 = 0LL;
  v6 = (CompactOverlayPositioner *)((char *)this - 88);
  CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(
                                    (__int64)this - 88,
                                    (__int64)a3,
                                    0LL,
                                    (__int64 *)&v25);
  v8 = CompactOverlayWindowPositions;
  if ( CompactOverlayWindowPositions < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      380LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)CompactOverlayWindowPositions);
LABEL_12:
    std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>((__int64 *)&v25);
    return v8;
  }
  v28 = 0LL;
  v9 = *((_QWORD *)this + 5);
  v10 = *(__int64 (__fastcall **)(__int64, __int64, struct IImmersiveMonitor *, __int64 *))(*(_QWORD *)v9 + 64LL);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v28);
  v11 = v10(v9, 6LL, a2, &v28);
  v8 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      384LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v11);
LABEL_6:
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v28);
    goto LABEL_12;
  }
  v23 = 0LL;
  v24 = 0LL;
  ViewSizeVectorFromObjectArray = CompactOverlayPositioner::GetViewSizeVectorFromObjectArray(v12, v28, (__int64 *)&v23);
  v8 = ViewSizeVectorFromObjectArray;
  if ( ViewSizeVectorFromObjectArray < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      387LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)ViewSizeVectorFromObjectArray);
    std::vector<ViewSizePair>::~vector<ViewSizePair>((__int64 *)&v23);
    goto LABEL_6;
  }
  v14 = (__int64 *)*((_QWORD *)&v23 + 1);
  v15 = v23;
  if ( (__int64)(*((_QWORD *)&v23 + 1) - v23) >> 4 )
  {
    v16 = CompactOverlayPositioner::MoveViewsToMonitor((__int64)v6, a3, &v23, (__int64 *)&v25, 0, 0);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        393LL,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v16);
      std::vector<ViewSizePair>::~vector<ViewSizePair>((__int64 *)&v23);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v28);
      v8 = v17;
      goto LABEL_12;
    }
  }
  v19 = CompactOverlayPositioner::StorePrimaryMonitorMetrics(v6, a3);
  v20 = v19;
  if ( v19 >= 0 )
  {
    if ( v15 )
    {
      for ( i = (__int64 *)v15; i != v14; i += 2 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(i);
      }
      operator delete(v15);
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v28);
    if ( (_QWORD)v25 )
    {
      operator delete(v25);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    397LL,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v19);
  if ( v15 )
  {
    for ( j = (__int64 *)v15; j != v14; j += 2 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(j);
    }
    operator delete(v15);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v28);
  if ( (_QWORD)v25 )
  {
    operator delete(v25);
  }
  return v20;
}
