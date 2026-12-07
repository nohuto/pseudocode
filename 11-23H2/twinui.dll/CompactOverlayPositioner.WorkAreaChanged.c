/*
 * XREFs of ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CompactOverlayPositioner::WorkAreaChanged(CompactOverlayPositioner *this)
{
  _QWORD *v2; // rbx
  __int64 v4; // rsi
  __int64 (__fastcall *v5)(__int64, struct IImmersiveMonitor **); // rdi
  int v6; // eax
  wil::details::in1diag3 *v7; // rcx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  int v11; // eax
  int CompactOverlayWindowPositions; // eax
  __int64 v13; // rsi
  __int64 *i; // rdi
  struct IImmersiveMonitor *v15; // [rsp+30h] [rbp-B8h] BYREF
  struct tagPOINT v16; // [rsp+38h] [rbp-B0h] BYREF
  struct tagPOINT v17; // [rsp+40h] [rbp-A8h] BYREF
  _QWORD *v18; // [rsp+48h] [rbp-A0h]
  __int64 v19; // [rsp+50h] [rbp-98h] BYREF
  LONG v20; // [rsp+58h] [rbp-90h]
  LONG v21; // [rsp+5Ch] [rbp-8Ch]
  __int128 v22; // [rsp+60h] [rbp-88h] BYREF
  __int64 v23; // [rsp+70h] [rbp-78h]
  CompactOverlayPositioner *v24; // [rsp+78h] [rbp-70h]
  _QWORD *v25; // [rsp+80h] [rbp-68h]
  __int128 v26; // [rsp+88h] [rbp-60h] BYREF
  __int64 v27; // [rsp+98h] [rbp-50h]
  tagRECT Rect; // [rsp+A0h] [rbp-48h] BYREF
  __int128 v29; // [rsp+B0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v24 = this;
  v25 = (_QWORD *)*((_QWORD *)this + 8);
  v18 = (_QWORD *)*v25;
  v2 = v18;
  if ( v18 != v25 )
  {
    v15 = 0LL;
    v4 = v18[2];
    v5 = *(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor **))(*(_QWORD *)v4 + 80LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v15);
    v6 = v5(v4, &v15);
    v7 = retaddr;
    if ( v6 >= 0 )
    {
      v29 = 0LL;
      v10 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(*(_QWORD *)v15 + 72LL))(v15, &v29);
      v7 = retaddr;
      if ( v10 >= 0 )
      {
        Rect = 0LL;
        v11 = -GetWindowRect((HWND)v2[3], &Rect);
        v8 = v11 == 0 ? 0x80004005 : 0;
        v7 = retaddr;
        if ( v11 )
        {
          v16.x = Rect.left;
          v16.y = Rect.top;
          if ( !Geometry::CRect::Contains((Geometry::CRect *)&v29, &v16)
            || (v17 = *(struct tagPOINT *)&Rect.right, !Geometry::CRect::Contains((Geometry::CRect *)&v29, &v17)) )
          {
            v26 = 0LL;
            v27 = 0LL;
            CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(
                                              (__int64)this - 88,
                                              (__int64)v15,
                                              (struct IUnknown *)v2[2],
                                              (__int64 *)&v26);
            if ( CompactOverlayWindowPositions >= 0 )
            {
              v22 = 0LL;
              v23 = 0LL;
              v19 = v2[2];
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v19);
              v20 = Rect.right - Rect.left;
              v21 = Rect.bottom - Rect.top;
              std::vector<ViewSizePair>::push_back((__int64 *)&v22, &v19);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
              CompactOverlayPositioner::MoveViewsToMonitor((__int64)this - 88, v15, &v22, (__int64 *)&v26, 0, 0);
              v13 = v22;
              if ( (_QWORD)v22 )
              {
                for ( i = (__int64 *)v22; i != *((__int64 **)&v22 + 1); i += 2 )
                {
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(i);
                }
                operator delete(v13);
              }
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                560LL,
                (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
                (const char *)(unsigned int)CompactOverlayWindowPositions);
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
      v9,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)v8);
    goto LABEL_19;
  }
  return 0LL;
}
