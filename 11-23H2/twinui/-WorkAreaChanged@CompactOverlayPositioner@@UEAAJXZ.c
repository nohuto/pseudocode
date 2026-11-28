/*
 * XREFs of ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ @ 0x180013950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x180101C5A (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x1801ACBBC (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x1801AE57C (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x1801B026C (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePa.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CompactOverlayPositioner::WorkAreaChanged(CompactOverlayPositioner *this)
{
  _QWORD *v2; // rbx
  __int64 v4; // rsi
  __int64 (__fastcall *v5)(__int64, __int64 *); // rdi
  int v6; // eax
  wil::details::in1diag3 *v7; // rcx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  int v11; // eax
  int CompactOverlayWindowPositions; // eax
  void *v13; // rsi
  __int64 *i; // rdi
  int v15; // [rsp+20h] [rbp-C8h]
  __int64 v16; // [rsp+30h] [rbp-B8h] BYREF
  struct tagPOINT v17; // [rsp+38h] [rbp-B0h] BYREF
  struct tagPOINT v18; // [rsp+40h] [rbp-A8h] BYREF
  _QWORD *v19; // [rsp+48h] [rbp-A0h]
  __int64 v20; // [rsp+50h] [rbp-98h] BYREF
  LONG v21; // [rsp+58h] [rbp-90h]
  LONG v22; // [rsp+5Ch] [rbp-8Ch]
  __int128 v23; // [rsp+60h] [rbp-88h] BYREF
  __int64 v24; // [rsp+70h] [rbp-78h]
  CompactOverlayPositioner *v25; // [rsp+78h] [rbp-70h]
  _QWORD *v26; // [rsp+80h] [rbp-68h]
  __int128 v27; // [rsp+88h] [rbp-60h] BYREF
  __int64 v28; // [rsp+98h] [rbp-50h]
  tagRECT Rect; // [rsp+A0h] [rbp-48h] BYREF
  __int128 v30; // [rsp+B0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v25 = this;
  v26 = (_QWORD *)*((_QWORD *)this + 8);
  v19 = (_QWORD *)*v26;
  v2 = v19;
  if ( v19 != v26 )
  {
    v16 = 0LL;
    v4 = v19[2];
    v5 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 80LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v16);
    v6 = v5(v4, &v16);
    v7 = retaddr;
    if ( v6 >= 0 )
    {
      v30 = 0LL;
      v10 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v16 + 72LL))(v16, &v30);
      v7 = retaddr;
      if ( v10 >= 0 )
      {
        Rect = 0LL;
        v11 = -GetWindowRect((HWND)v2[3], &Rect);
        v8 = v11 == 0 ? 0x80004005 : 0;
        v7 = retaddr;
        if ( v11 )
        {
          v17.x = Rect.left;
          v17.y = Rect.top;
          if ( !Geometry::CRect::Contains((Geometry::CRect *)&v30, &v17)
            || (v18 = *(struct tagPOINT *)&Rect.right, !Geometry::CRect::Contains((Geometry::CRect *)&v30, &v18)) )
          {
            v27 = 0LL;
            v28 = 0LL;
            CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(
                                              (char *)this - 88,
                                              v16,
                                              v2[2],
                                              &v27);
            if ( CompactOverlayWindowPositions >= 0 )
            {
              v23 = 0LL;
              v24 = 0LL;
              v20 = v2[2];
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v20);
              v21 = Rect.right - Rect.left;
              v22 = Rect.bottom - Rect.top;
              std::vector<ViewSizePair>::push_back(&v23, &v20);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
              CompactOverlayPositioner::MoveViewsToMonitor(
                (_DWORD)this - 88,
                v16,
                (unsigned int)&v23,
                (unsigned int)&v27,
                0,
                0);
              v13 = (void *)v23;
              if ( (_QWORD)v23 )
              {
                for ( i = (__int64 *)v23; i != *((__int64 **)&v23 + 1); i += 2 )
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(i);
                operator delete(v13);
              }
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x230,
                (unsigned int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
                (const char *)(unsigned int)CompactOverlayWindowPositions,
                v15);
            }
            JUMPOUT(0x1801338D4LL);
          }
LABEL_19:
          JUMPOUT(0x1801338EELL);
        }
        v9 = 555LL;
      }
      else
      {
        v8 = (unsigned int)v10;
        v9 = 552LL;
      }
    }
    else
    {
      v8 = (unsigned int)v6;
      v9 = 549LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v7,
      (void *)v9,
      (unsigned int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)v8,
      v15);
    goto LABEL_19;
  }
  return 0LL;
}
