/*
 * XREFs of ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1801AE010
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A600 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18008FC5C (-StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ @ 0x1801AB5AC (--1-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x1801ADA78 (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV-$vector@.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x1801AEAEC (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayPositioner::MonitorAdded(CompactOverlayPositioner *this, struct IImmersiveMonitor *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64, _QWORD, __int64 *); // rbx
  int v9; // eax
  __int64 v10; // rcx
  int ViewSizeVectorFromObjectArray; // eax
  __int64 *v12; // rbx
  CompactOverlayPositioner *v13; // rsi
  int v14; // eax
  int v15; // edi
  int v16; // eax
  int v17; // esi
  __int64 *i; // rdi
  __int64 *j; // rdi
  __int64 v20; // [rsp+30h] [rbp-19h] BYREF
  int v21; // [rsp+38h] [rbp-11h] BYREF
  __int128 v22; // [rsp+40h] [rbp-9h] BYREF
  __int64 v23; // [rsp+50h] [rbp+7h]
  __int128 v24; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+68h] [rbp+1Fh]
  __int128 v26; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  if ( *((_BYTE *)this + 112) )
  {
    *((_BYTE *)this + 112) = 0;
    v26 = 0LL;
    v4 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(*(_QWORD *)a2 + 72LL))(a2, &v26);
    if ( v4 < 0 )
    {
      v5 = 411LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
    if ( __PAIR64__(HIDWORD(v26) - DWORD1(v26), DWORD2(v26) - (int)v26) != *(_QWORD *)((char *)this + 116) )
      goto LABEL_10;
    v4 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *, __int64 *))(*(_QWORD *)a2 + 112LL))(
           a2,
           &v21,
           &v20);
    if ( v4 < 0 )
    {
      v5 = 420LL;
      goto LABEL_4;
    }
    if ( v21 != *((_DWORD *)this + 31) )
    {
LABEL_10:
      v20 = 0LL;
      v7 = *((_QWORD *)this + 5);
      v8 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 64LL);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v20);
      v9 = v8(v7, 6LL, 0LL, &v20);
      v4 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1AD,
          (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)v9);
LABEL_25:
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v20);
        return (unsigned int)v4;
      }
      v22 = 0LL;
      v23 = 0LL;
      ViewSizeVectorFromObjectArray = CompactOverlayPositioner::GetViewSizeVectorFromObjectArray(
                                        v10,
                                        v20,
                                        (__int64 **)&v22);
      v4 = ViewSizeVectorFromObjectArray;
      if ( ViewSizeVectorFromObjectArray < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B0,
          (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)ViewSizeVectorFromObjectArray);
        std::vector<ViewSizePair>::~vector<ViewSizePair>((__int64)&v22);
        goto LABEL_25;
      }
      v12 = (__int64 *)v22;
      if ( (__int64)(*((_QWORD *)&v22 + 1) - v22) >> 4 )
      {
        v24 = 0LL;
        v25 = 0LL;
        v13 = (CompactOverlayPositioner *)((char *)this - 88);
        v14 = CompactOverlayPositioner::MoveViewsToMonitor(
                (_DWORD)v13,
                (_DWORD)a2,
                (unsigned int)&v22,
                (unsigned int)&v24,
                0,
                0);
        v15 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1B5,
            (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
            (const char *)(unsigned int)v14);
          std::vector<ViewSizePair>::~vector<ViewSizePair>((__int64)&v22);
          v4 = v15;
          goto LABEL_25;
        }
      }
      else
      {
        v13 = (CompactOverlayPositioner *)((char *)this - 88);
      }
      v16 = CompactOverlayPositioner::StorePrimaryMonitorMetrics(v13, a2);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B9,
          (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)v16);
        if ( v12 )
        {
          for ( i = v12; i != *((__int64 **)&v22 + 1); i += 2 )
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(i);
          operator delete(v12);
        }
        v4 = v17;
        goto LABEL_25;
      }
      if ( v12 )
      {
        for ( j = v12; j != *((__int64 **)&v22 + 1); j += 2 )
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(j);
        operator delete(v12);
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v20);
    }
  }
  return 0LL;
}
