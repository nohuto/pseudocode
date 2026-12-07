/*
 * XREFs of ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ
 *     ?_ReadHeader@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z
 *     ?_ReadMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z
 *     ?_ReadOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z
 *     ?_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z
 *     ?Reset@CModifiedState@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDesktopWallpaper::Load(CFileSource ***this, struct IStream *a2)
{
  int Header; // ebx
  CFileSource **v5; // rbx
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
          Header = CDesktopWallpaper::_ReadMonitors((CModifiedState **)this - 3, a2, 0);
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
                      Header = CDesktopWallpaper::_ReadMonitors((CModifiedState **)this - 3, a2, 1);
                      if ( Header >= 0 )
                      {
                        Header = CDesktopWallpaper::_ReadImages((CDesktopWallpaper *)(this - 3), a2, 1);
                        if ( Header >= 0 )
                        {
                          Header = CDesktopWallpaper::_ReadSlideshow((CDesktopWallpaper *)(this - 3), a2, 1);
                          if ( Header >= 0 )
                          {
                            Header = CDesktopWallpaper::_CommitModifiedState((CDesktopWallpaper *)(this - 3));
                          }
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
