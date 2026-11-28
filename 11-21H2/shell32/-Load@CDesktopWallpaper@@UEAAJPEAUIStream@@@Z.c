/*
 * XREFs of ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x18055AE90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x18055B1F4 (-Reset@CModifiedState@@QEAAXXZ.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x18055C7B0 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x18055C930 (-_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?_ReadHeader@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x18055CB50 (-_ReadHeader@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x18055CBE4 (-_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 *     ?_ReadMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x18055CE40 (-_ReadMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 *     ?_ReadOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x18055CF7C (-_ReadOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 *     ?_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x18055D030 (-_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::Load(CModifiedState **this, struct IStream *a2)
{
  int Header; // ebx
  CModifiedState *v5; // rbx
  __int64 v7; // [rsp+38h] [rbp-30h] BYREF

  Header = -2147467261;
  if ( a2 )
  {
    Header = CDesktopWallpaper::_ReadHeader((CDesktopWallpaper *)this, a2);
    if ( Header >= 0 )
    {
      v7 = 0LL;
      Header = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *))a2->lpVtbl->Seek)(
                 a2,
                 0LL,
                 1LL,
                 &v7);
      if ( Header >= 0 )
      {
        Header = CDesktopWallpaper::_ReadOptions((CDesktopWallpaper *)(this - 3), a2, 0);
        if ( Header >= 0 )
        {
          Header = CDesktopWallpaper::_ReadMonitors((CDesktopWallpaper *)(this - 3), a2, 0);
          if ( Header >= 0 )
          {
            Header = CDesktopWallpaper::_ReadImages((CDesktopWallpaper *)(this - 3), a2, 0);
            if ( Header >= 0 )
            {
              Header = CDesktopWallpaper::_ReadSlideshow((CDesktopWallpaper *)(this - 3), a2, 0);
              if ( Header >= 0 )
              {
                Header = -2147467261;
                if ( CDesktopWallpaper::_EnsureModifiedState((CDesktopWallpaper *)(this - 3)) )
                {
                  v5 = this[130];
                  CModifiedState::Reset(v5);
                  *(_DWORD *)v5 |= 0x8000u;
                  Header = ((__int64 (__fastcall *)(struct IStream *, _QWORD, _QWORD, _QWORD))a2->lpVtbl->Seek)(
                             a2,
                             (unsigned int)v7,
                             0LL,
                             0LL);
                  if ( Header >= 0 )
                  {
                    Header = CDesktopWallpaper::_ReadOptions((CDesktopWallpaper *)(this - 3), a2, 1);
                    if ( Header >= 0 )
                    {
                      Header = CDesktopWallpaper::_ReadMonitors((CDesktopWallpaper *)(this - 3), a2, 1);
                      if ( Header >= 0 )
                      {
                        Header = CDesktopWallpaper::_ReadImages((CDesktopWallpaper *)(this - 3), a2, 1);
                        if ( Header >= 0 )
                        {
                          Header = CDesktopWallpaper::_ReadSlideshow((CDesktopWallpaper *)(this - 3), a2, 1);
                          if ( Header >= 0 )
                            Header = CDesktopWallpaper::_CommitModifiedState((CDesktopWallpaper *)(this - 3));
                        }
                      }
                    }
                  }
                  *(_DWORD *)this[130] &= ~0x8000u;
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)Header;
}
