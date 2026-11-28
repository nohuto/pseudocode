/*
 * XREFs of ?CreateFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x1803552F4
 * Callers:
 *     ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180356214 (-GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DD78 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?HasFolder@CFSIDLData@@AEAAJPEAPEAUIShellItemArray@@PEA_N@Z @ 0x180356688 (-HasFolder@CFSIDLData@@AEAAJPEAPEAUIShellItemArray@@PEA_N@Z.c)
 *     ?IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18035681C (-IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CFSIDLData::CreateFileGroupDescriptor(CFSIDLData *this, struct tagSTGMEDIUM *a2)
{
  int HasFolder; // ebx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  struct IShellItem *v7; // rdi
  unsigned int v8; // r14d
  struct IShellItemArray *v9; // rbx
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rsi
  __int64 v11; // rsi
  HBITMAP v12; // rax
  bool v14; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v15; // [rsp+24h] [rbp-DCh] BYREF
  struct IShellItemArray *v16; // [rsp+28h] [rbp-D8h] BYREF
  struct IShellItem *v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct _WIN32_FIND_DATAW v18; // [rsp+40h] [rbp-C0h] BYREF

  *(_OWORD *)&a2->tymed = 0LL;
  a2->pUnkForRelease = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v16);
  HasFolder = CFSIDLData::HasFolder(this, &v16, &v14);
  if ( HasFolder >= 0 )
  {
    if ( v14 )
    {
      HasFolder = -2147024846;
    }
    else
    {
      HasFolder = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))v16->lpVtbl->GetCount)(v16, &v15);
      if ( HasFolder >= 0 )
      {
        HasFolder = -2147418113;
        if ( v15 )
        {
          v5 = v15 - 1LL;
          v6 = 592 * v5;
          if ( is_mul_ok(v5, 0x250uLL) && v6 + 596 >= v6 )
          {
            v7 = (struct IShellItem *)GlobalAlloc(0x40u, v6 + 596);
            v17[1] = v7;
            if ( v7 )
            {
              HasFolder = 0;
              LODWORD(v7->lpVtbl) = v15;
              v8 = 0;
              while ( v8 < v15 )
              {
                v17[0] = 0LL;
                v9 = v16;
                GetItemAt = v16->lpVtbl->GetItemAt;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v17);
                HasFolder = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))GetItemAt)(
                              v9,
                              v8,
                              v17);
                if ( HasFolder >= 0 )
                {
                  HasFolder = IShellItem_GetFindData(v17[0], &v18);
                  if ( HasFolder >= 0 )
                  {
                    v11 = 74LL * v8;
                    HasFolder = StringCchCopyW((char *)&v7[v11 + 9].lpVtbl + 4, 260LL, (char *)v18.cFileName);
                    if ( HasFolder >= 0 )
                    {
                      HIDWORD(v7[v11].lpVtbl) = -2147483540;
                      LODWORD(v7[v11 + 5].lpVtbl) = v18.dwFileAttributes;
                      *(struct IShellItemVtbl **)((char *)&v7[v11 + 5].lpVtbl + 4) = (struct IShellItemVtbl *)v18.ftCreationTime;
                      *(struct IShellItemVtbl **)((char *)&v7[v11 + 7].lpVtbl + 4) = (struct IShellItemVtbl *)v18.ftLastWriteTime;
                      LODWORD(v7[v11 + 9].lpVtbl) = v18.nFileSizeLow;
                      HIDWORD(v7[v11 + 8].lpVtbl) = v18.nFileSizeHigh;
                    }
                  }
                }
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v17);
                ++v8;
                if ( HasFolder < 0 )
                  goto LABEL_18;
              }
              a2->tymed = 1;
              v12 = (HBITMAP)v7;
              v7 = 0LL;
              a2->hBitmap = v12;
            }
            else
            {
              HasFolder = -2147024882;
            }
LABEL_18:
            GlobalFree(v7);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v16);
  return (unsigned int)HasFolder;
}
