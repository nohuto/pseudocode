/*
 * XREFs of ?CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z @ 0x180355554
 * Callers:
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1803562C4 (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180011EE0 (SHBindToFolderIDListParentEx.c)
 *     SHCreateItemWithParent @ 0x1800122A0 (SHCreateItemWithParent.c)
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x180020B8C (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x180020BB0 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800216A4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHBindToObject @ 0x1800A4290 (SHBindToObject.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800A6860 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1802985C4 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFSIDLData::CreateHDrop(struct IDataObject *this, struct tagSTGMEDIUM *a2, int a3)
{
  int v3; // r13d
  struct IDataObject *v5; // rdi
  int v6; // ebx
  const struct _IDA *v7; // r14
  const void *v8; // rcx
  unsigned __int64 cidl; // rcx
  unsigned __int128 v10; // rax
  unsigned __int64 v11; // r12
  SIZE_T v12; // rax
  HBITMAP v13; // r15
  _WORD *v14; // r9
  UINT v15; // edx
  UINT v16; // edx
  const ITEMIDLIST *IDListPtr; // rax
  void *v18; // rbx
  int (__fastcall *v19)(void *, __int64, unsigned __int16 **); // rdi
  __int64 v20; // rdi
  __int64 v21; // rdi
  HBITMAP v22; // r13
  HBITMAP v23; // rax
  UINT v25; // [rsp+30h] [rbp-D0h]
  HGLOBAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  UINT v27; // [rsp+40h] [rbp-C0h]
  int v28; // [rsp+44h] [rbp-BCh]
  unsigned __int64 v29; // [rsp+48h] [rbp-B8h]
  SIZE_T dwBytes; // [rsp+50h] [rbp-B0h]
  struct IDataObject *v31; // [rsp+58h] [rbp-A8h]
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp-A0h] BYREF
  SIZE_T v33; // [rsp+68h] [rbp-98h]
  IShellFolder *psfRoot; // [rsp+70h] [rbp-90h] BYREF
  IShellFolder *psfParent; // [rsp+78h] [rbp-88h] BYREF
  void *ppvItem; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v37; // [rsp+88h] [rbp-78h] BYREF
  __int64 v38; // [rsp+90h] [rbp-70h]
  __int64 v39; // [rsp+98h] [rbp-68h]
  struct tagSTGMEDIUM v40; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR szLongPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszPath[264]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v3 = a3;
  v28 = a3;
  v5 = this;
  v31 = this;
  *(_OWORD *)&a2->tymed = 0LL;
  a2->pUnkForRelease = 0LL;
  v6 = SHGetItemArrayFromDataObj(this, &v40, (struct _IDA **)&psfRoot);
  if ( v6 >= 0 )
  {
    v7 = (const struct _IDA *)psfRoot;
    v6 = SHBindToObject(
           0LL,
           (LPCITEMIDLIST)((char *)psfRoot + HIDWORD(psfRoot->lpVtbl)),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&psfRoot);
    if ( v6 >= 0 )
    {
      dwBytes = 22LL;
      cidl = v7->cidl;
      v10 = v7->cidl * (unsigned __int128)0x104uLL;
      v11 = 260 * cidl;
      v29 = 260 * cidl;
      if ( is_mul_ok(cidl, 0x104uLL)
        && is_mul_ok(v11, (unsigned int)(DWORD2(v10) + 2))
        && (v12 = v11 * (unsigned int)(DWORD2(v10) + 2) + 22, v33 = v12, v12 >= 0x16) )
      {
        v6 = CTGlobalAllocPolicy::Alloc((void *)cidl, 64, v12, &hMem);
        if ( v6 >= 0 )
        {
          v13 = (HBITMAP)hMem;
          a2->hBitmap = (HBITMAP)hMem;
          v14 = v13 + 5;
          hMem = v13 + 5;
          *(_DWORD *)v13 = 20;
          *((_DWORD *)v13 + 4) = 1;
          v15 = 0;
          v25 = 0;
          if ( v7->cidl )
          {
            while ( 1 )
            {
              v27 = v15 + 1;
              if ( (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)((char *)v7 + *(&v7[1].cidl + v15)))
                && (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)((char *)v7 + v7->aoffset[0])) )
              {
                v6 = -2147221398;
                goto LABEL_32;
              }
              IDListPtr = (const ITEMIDLIST *)IDA_GetIDListPtr(v7, v16);
              v6 = SHBindToFolderIDListParentEx(
                     psfRoot,
                     IDListPtr,
                     0LL,
                     &GUID_000214e6_0000_0000_c000_000000000046,
                     (void **)&psfParent,
                     &pidl);
              if ( v6 < 0 )
                goto LABEL_32;
              ppvItem = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
              v6 = SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
              if ( v6 >= 0 )
              {
                v37 = 0LL;
                v38 = 0LL;
                v39 = 0LL;
                v18 = ppvItem;
                v19 = *(int (__fastcall **)(void *, __int64, unsigned __int16 **))(*(_QWORD *)ppvItem + 40LL);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
                v38 = -1LL;
                v39 = -1LL;
                if ( v19(v18, 2147844096LL, &v37) < 0 )
                  v6 = -2147467259;
                else
                  v6 = StringCchCopyW((char *)szLongPath, 260LL, (char *)v37);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
                v5 = v31;
              }
              ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
              if ( v6 < 0 )
                goto LABEL_32;
              if ( v3 )
              {
                if ( LOBYTE(v5[4].lpVtbl)
                  && ((int)StringCchCopyW((char *)pszPath, 260LL, (char *)szLongPath) < 0
                   || PathCchStripToRoot(pszPath, 0x104uLL) < 0
                   || GetDriveTypeW(pszPath) != 3) )
                {
                  v6 = -2147221404;
                  goto LABEL_32;
                }
                GetShortPathNameW(szLongPath, szLongPath, 0x104u);
              }
              v20 = -1LL;
              do
                ++v20;
              while ( szLongPath[v20] );
              v21 = v20 + 1;
              v14 = hMem;
              v22 = (HBITMAP)((char *)hMem + 2 * v21);
              if ( v22 > (HBITMAP)((char *)a2->hBitmap + v33) )
                break;
              StringCchCopyW((char *)hMem, v29, (char *)szLongPath);
              v14 = v22;
              hMem = v22;
              dwBytes += 2 * v21;
              v29 -= v21;
              v15 = v27;
              v25 = v27;
              if ( v27 >= v7->cidl )
                goto LABEL_33;
              v5 = v31;
              v3 = v28;
            }
            if ( v25 )
              goto LABEL_33;
            v6 = -2147024785;
LABEL_32:
            GlobalFree(a2->hBitmap);
            a2->hBitmap = 0LL;
          }
          else
          {
LABEL_33:
            *v14 = 0;
            v23 = (HBITMAP)GlobalReAlloc(v13, dwBytes, 2u);
            a2->hBitmap = v23;
            if ( !v23 )
              a2->hBitmap = v13;
            a2->tymed = 1;
          }
        }
      }
      else
      {
        v6 = -2147024362;
      }
      ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
    }
    ReleaseStgMediumHGLOBAL(v8, &v40);
  }
  return (unsigned int)v6;
}
