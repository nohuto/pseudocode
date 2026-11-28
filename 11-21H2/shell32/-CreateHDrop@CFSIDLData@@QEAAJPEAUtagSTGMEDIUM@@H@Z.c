/*
 * XREFs of ?CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z @ 0x180301234
 * Callers:
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180301FA4 (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHBindToObject @ 0x18008BEC0 (SHBindToObject.c)
 *     SHCreateItemWithParent @ 0x18008C720 (SHCreateItemWithParent.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHBindToFolderIDListParentEx @ 0x1800CFD10 (SHBindToFolderIDListParentEx.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x1801FDA48 (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180255CF4 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18025A59C (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x18025AA18 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFSIDLData::CreateHDrop(struct IDataObject *this, struct tagSTGMEDIUM *a2, int a3)
{
  struct IDataObject *v4; // rdi
  int v5; // ebx
  const struct _IDA *v6; // r14
  const void *v7; // rcx
  SIZE_T v8; // r13
  unsigned __int64 cidl; // rcx
  unsigned __int128 v10; // rax
  unsigned __int64 v11; // r12
  SIZE_T v12; // rax
  HBITMAP v13; // r15
  _WORD *v14; // r9
  UINT v15; // edx
  _WORD *v16; // rcx
  _WORD *v17; // rax
  const ITEMIDLIST *IDListPtr; // rax
  void *v19; // rbx
  int (__fastcall *v20)(void *, __int64, unsigned __int16 **); // rdi
  __int64 v21; // rdi
  __int64 v22; // rdi
  __int64 v23; // r12
  HBITMAP v24; // r13
  HBITMAP v25; // rax
  UINT v27; // [rsp+30h] [rbp-D0h]
  HGLOBAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  int v29; // [rsp+40h] [rbp-C0h]
  UINT v30; // [rsp+44h] [rbp-BCh]
  unsigned __int64 v31; // [rsp+48h] [rbp-B8h]
  __int64 v32; // [rsp+50h] [rbp-B0h]
  struct IDataObject *v33; // [rsp+58h] [rbp-A8h]
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp-A0h] BYREF
  SIZE_T v35; // [rsp+68h] [rbp-98h]
  IShellFolder *psfRoot; // [rsp+70h] [rbp-90h] BYREF
  IShellFolder *psfParent; // [rsp+78h] [rbp-88h] BYREF
  void *ppvItem; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v39; // [rsp+88h] [rbp-78h] BYREF
  __int64 v40; // [rsp+90h] [rbp-70h]
  __int64 v41; // [rsp+98h] [rbp-68h]
  struct tagSTGMEDIUM v42; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR szLongPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszPath[264]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v29 = a3;
  v4 = this;
  v33 = this;
  *(_OWORD *)&a2->tymed = 0LL;
  a2->pUnkForRelease = 0LL;
  v5 = SHGetItemArrayFromDataObj(this, &v42, (struct _IDA **)&psfRoot);
  if ( v5 >= 0 )
  {
    v6 = (const struct _IDA *)psfRoot;
    v5 = SHBindToObject(
           0LL,
           (LPCITEMIDLIST)((char *)psfRoot + HIDWORD(psfRoot->lpVtbl)),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&psfRoot);
    if ( v5 >= 0 )
    {
      v8 = 22LL;
      v32 = 22LL;
      cidl = v6->cidl;
      v10 = v6->cidl * (unsigned __int128)0x104uLL;
      v11 = 260 * cidl;
      v31 = 260 * cidl;
      if ( is_mul_ok(cidl, 0x104uLL)
        && is_mul_ok(v11, (unsigned int)(DWORD2(v10) + 2))
        && (v12 = v11 * (unsigned int)(DWORD2(v10) + 2) + 22, v35 = v12, v12 >= 0x16) )
      {
        v5 = CTGlobalAllocPolicy::Alloc((void *)cidl, 64, v12, &hMem);
        if ( v5 >= 0 )
        {
          v13 = (HBITMAP)hMem;
          a2->hBitmap = (HBITMAP)hMem;
          v14 = v13 + 5;
          hMem = v13 + 5;
          *(_DWORD *)v13 = 20;
          *((_DWORD *)v13 + 4) = 1;
          v15 = 0;
          v27 = 0;
          if ( v6->cidl )
          {
            while ( 1 )
            {
              v30 = v15 + 1;
              v16 = (_WORD *)((char *)v6 + *(&v6[1].cidl + v15));
              if ( !v16 || !*v16 )
              {
                v17 = (_WORD *)((char *)v6 + v6->aoffset[0]);
                if ( !v17 || !*v17 )
                {
                  v5 = -2147221398;
                  goto LABEL_34;
                }
              }
              IDListPtr = (const ITEMIDLIST *)IDA_GetIDListPtr(v6, v15);
              v5 = SHBindToFolderIDListParentEx(
                     psfRoot,
                     IDListPtr,
                     0LL,
                     &GUID_000214e6_0000_0000_c000_000000000046,
                     (void **)&psfParent,
                     &pidl);
              if ( v5 < 0 )
                goto LABEL_34;
              ppvItem = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
              v5 = SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
              if ( v5 >= 0 )
              {
                v39 = 0LL;
                v40 = 0LL;
                v41 = 0LL;
                v19 = ppvItem;
                v20 = *(int (__fastcall **)(void *, __int64, unsigned __int16 **))(*(_QWORD *)ppvItem + 40LL);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
                v40 = -1LL;
                v41 = -1LL;
                if ( v20(v19, 2147844096LL, &v39) < 0 )
                  v5 = -2147467259;
                else
                  v5 = StringCchCopyW((char *)szLongPath, 260LL, (char *)v39);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
                v4 = v33;
              }
              ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
              if ( v5 < 0 )
                goto LABEL_34;
              if ( v29 )
              {
                if ( LOBYTE(v4[4].lpVtbl)
                  && ((int)StringCchCopyW((char *)pszPath, 260LL, (char *)szLongPath) < 0
                   || PathCchStripToRoot(pszPath, 0x104uLL) < 0
                   || GetDriveTypeW(pszPath) != 3) )
                {
                  v5 = -2147221404;
LABEL_34:
                  GlobalFree(a2->hBitmap);
                  a2->hBitmap = 0LL;
                  goto LABEL_40;
                }
                GetShortPathNameW(szLongPath, szLongPath, 0x104u);
              }
              v21 = -1LL;
              do
                ++v21;
              while ( szLongPath[v21] );
              v22 = v21 + 1;
              v23 = 2 * v22;
              v14 = hMem;
              v24 = (HBITMAP)((char *)hMem + 2 * v22);
              if ( v24 > (HBITMAP)((char *)a2->hBitmap + v35) )
                break;
              StringCchCopyW((char *)hMem, v31, (char *)szLongPath);
              v14 = v24;
              hMem = v24;
              v8 = v23 + v32;
              v32 += v23;
              v31 -= v22;
              v15 = v30;
              v27 = v30;
              if ( v30 >= v6->cidl )
                goto LABEL_36;
              v4 = v33;
            }
            if ( !v27 )
            {
              v5 = -2147024785;
              goto LABEL_34;
            }
            v8 = v32;
          }
LABEL_36:
          *v14 = 0;
          v25 = (HBITMAP)GlobalReAlloc(v13, v8, 2u);
          a2->hBitmap = v25;
          if ( !v25 )
            a2->hBitmap = v13;
          a2->tymed = 1;
        }
      }
      else
      {
        v5 = -2147024362;
      }
LABEL_40:
      ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
    }
    ReleaseStgMediumHGLOBAL(v7, &v42);
  }
  return (unsigned int)v5;
}
