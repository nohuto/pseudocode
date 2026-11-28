/*
 * XREFs of ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x18018D2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180031778 (-StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x18018CCB8 (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV-$vector@.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x18018DCFC (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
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
  __int64 *v12; // rdi
  __int64 v13; // rdx
  CompactOverlayPositioner *v14; // rsi
  int v15; // eax
  __int64 *i; // rsi
  __int64 *j; // rbx
  __int64 v18; // [rsp+30h] [rbp-19h] BYREF
  int v19; // [rsp+38h] [rbp-11h] BYREF
  __int128 v20; // [rsp+40h] [rbp-9h] BYREF
  __int64 v21; // [rsp+50h] [rbp+7h]
  __int128 v22; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v23; // [rsp+68h] [rbp+1Fh]
  __int128 v24; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  if ( *((_BYTE *)this + 112) )
  {
    *((_BYTE *)this + 112) = 0;
    v24 = 0LL;
    v4 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(*(_QWORD *)a2 + 72LL))(a2, &v24);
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
    if ( __PAIR64__(HIDWORD(v24) - DWORD1(v24), DWORD2(v24) - (int)v24) != *(_QWORD *)((char *)this + 116) )
      goto LABEL_10;
    v4 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *, __int64 *))(*(_QWORD *)a2 + 112LL))(
           a2,
           &v19,
           &v18);
    if ( v4 < 0 )
    {
      v5 = 420LL;
      goto LABEL_4;
    }
    if ( v19 != *((_DWORD *)this + 31) )
    {
LABEL_10:
      v18 = 0LL;
      v7 = *((_QWORD *)this + 5);
      v8 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 64LL);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v18);
      v9 = v8(v7, 6LL, 0LL, &v18);
      v4 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1AD,
          (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)v9);
LABEL_26:
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v18);
        return (unsigned int)v4;
      }
      v20 = 0LL;
      v21 = 0LL;
      ViewSizeVectorFromObjectArray = CompactOverlayPositioner::GetViewSizeVectorFromObjectArray(
                                        v10,
                                        v18,
                                        (__int64 **)&v20);
      v4 = ViewSizeVectorFromObjectArray;
      v12 = (__int64 *)v20;
      if ( ViewSizeVectorFromObjectArray < 0 )
      {
        v13 = 432LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)ViewSizeVectorFromObjectArray);
LABEL_22:
        if ( v12 )
        {
          for ( i = v12; i != *((__int64 **)&v20 + 1); i += 2 )
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(i);
          operator delete(v12);
        }
        goto LABEL_26;
      }
      if ( (__int64)(*((_QWORD *)&v20 + 1) - v20) >> 4 )
      {
        v22 = 0LL;
        v23 = 0LL;
        v14 = (CompactOverlayPositioner *)((char *)this - 88);
        v15 = CompactOverlayPositioner::MoveViewsToMonitor(
                (_DWORD)v14,
                (_DWORD)a2,
                (unsigned int)&v20,
                (unsigned int)&v22,
                0,
                0);
        v4 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1B5,
            (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
            (const char *)(unsigned int)v15);
          goto LABEL_22;
        }
      }
      else
      {
        v14 = (CompactOverlayPositioner *)((char *)this - 88);
      }
      ViewSizeVectorFromObjectArray = CompactOverlayPositioner::StorePrimaryMonitorMetrics(v14, a2);
      v4 = ViewSizeVectorFromObjectArray;
      if ( ViewSizeVectorFromObjectArray < 0 )
      {
        v13 = 441LL;
        goto LABEL_21;
      }
      if ( v12 )
      {
        for ( j = v12; j != *((__int64 **)&v20 + 1); j += 2 )
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(j);
        operator delete(v12);
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v18);
    }
  }
  return 0LL;
}
