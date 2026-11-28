/*
 * XREFs of ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x1804B62F0
 * Callers:
 *     ?SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z @ 0x1804B522C (-SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@.c)
 *     ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z @ 0x1804B8B90 (-s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z.c)
 * Callees:
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180003668 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800728D0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     PathComparePaths @ 0x1800B9900 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     FreeIDListArrayFull @ 0x18020CE38 (FreeIDListArrayFull.c)
 *     SHCreateLinksEx @ 0x180276250 (SHCreateLinksEx.c)
 *     ?DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z @ 0x18029C55C (-DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z.c)
 *     ?PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x1804B4D64 (-PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagP.c)
 *     ?_GetTargetName@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@KPEAGI@Z @ 0x1804B7448 (-_GetTargetName@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@KPEAGI@Z.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x1804B76A0 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x1804B7A04 (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 */

__int64 __fastcall CFSDropTargetHelper::_Drop(CFSDropTargetHelper *this, __int64 a2, unsigned int a3)
{
  int TargetName; // edi
  unsigned int v5; // ecx
  const struct _ITEMIDLIST_ABSOLUTE **v6; // r14
  unsigned __int64 HIDACount; // r15
  void *v8; // rcx
  BOOL v9; // r12d
  __int64 i; // rdi
  int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // edi
  struct IFolderView2 *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  struct IDataObject *v17; // rcx
  struct IDataObject *v18; // rcx
  unsigned int v20; // [rsp+28h] [rbp-E0h]
  STGMEDIUM v21; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+58h] [rbp-B0h]
  _QWORD v23[2]; // [rsp+60h] [rbp-A8h] BYREF
  int v24; // [rsp+70h] [rbp-98h]
  int v25; // [rsp+74h] [rbp-94h]
  __int64 v26; // [rsp+78h] [rbp-90h]
  void *Src; // [rsp+80h] [rbp-88h] BYREF
  WCHAR String1[264]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR String2[264]; // [rsp+298h] [rbp+190h] BYREF

  TargetName = _GetTargetName(
                 *(const struct _ITEMIDLIST_ABSOLUTE **)this,
                 *((struct IShellFolder **)this + 10),
                 a3,
                 String1,
                 v20);
  if ( TargetName < 0 )
    goto LABEL_36;
  STORAGE_SHCreateDirectory(0LL, String1);
  v5 = *((_DWORD *)this + 4);
  if ( !v5 )
    goto LABEL_34;
  if ( v5 <= 2 )
  {
    if ( *((_DWORD *)this + 6) )
    {
      CFSDropTargetHelper::_MoveCopyHIDA(this);
    }
    else
    {
      v16 = *((_QWORD *)this + 8);
      v23[1] = 0LL;
      v25 = -1;
      v22 = 0LL;
      LOWORD(v23[0]) = 15;
      *(_OWORD *)&v21.hBitmap = 0LL;
      v24 = 1;
      LODWORD(v26) = 1;
      TargetName = (*(__int64 (__fastcall **)(__int64, _QWORD *, HBITMAP *))(*(_QWORD *)v16 + 24LL))(
                     v16,
                     v23,
                     &v21.hBitmap);
      if ( TargetName < 0 )
        goto LABEL_36;
      CFSDropTargetHelper::_MoveCopyHDROP(this, (HDROP)v21.pUnkForRelease);
      ReleaseStgMedium((LPSTGMEDIUM)&v21.hBitmap);
    }
    goto LABEL_34;
  }
  if ( v5 != 3 )
    goto LABEL_34;
  v6 = 0LL;
  LODWORD(HIDACount) = 0;
  Src = 0LL;
  if ( *((_DWORD *)this + 5) )
  {
    HIDACount = (unsigned int)DataObj_GetHIDACount(*((struct IDataObject **)this + 8));
    if ( is_mul_ok(HIDACount, 8uLL) )
    {
      CTCoAllocPolicy::Alloc(v8, 1, 8 * HIDACount, &Src);
      v6 = (const struct _ITEMIDLIST_ABSOLUTE **)Src;
    }
  }
  v9 = *((_DWORD *)this + 11) && (*((_BYTE *)this + 48) & 4) == 0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v11 = 0;
    if ( (unsigned int)i >= 6 )
      break;
    if ( (int)SHGetFolderPathEx(*(&off_18062FEA0 + i), 0x4000LL, 0LL, String2, 260) >= 0
      && (PathComparePaths(String2, String1) & 0xA) != 0 )
    {
      v11 = 1;
      break;
    }
  }
  v12 = *((_QWORD *)this + 9);
  v13 = v9 | 8;
  if ( !v11 )
    v13 = v9;
  if ( v12 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 312LL))(v12, 0LL);
  TargetName = SHCreateLinksEx(
                 *((HWND *)this + 1),
                 0LL,
                 (char *)String1,
                 *((struct IDataObject **)this + 8),
                 v13,
                 (__int64)v6,
                 HIDACount);
  if ( v6 )
  {
    v14 = (struct IFolderView2 *)*((_QWORD *)this + 9);
    if ( v14 )
      PositionItemsFull(
        v14,
        v6,
        HIDACount,
        *((struct IDataObject **)this + 8),
        (const struct tagPOINT *)(((unsigned __int64)this + 36) & -(__int64)(*((_DWORD *)this + 8) != 0)));
    FreeIDListArrayFull((LPVOID *)v6, HIDACount);
  }
  v15 = *((_QWORD *)this + 9);
  if ( v15 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 312LL))(v15, 1LL);
  if ( TargetName >= 0 )
  {
LABEL_34:
    if ( *((_DWORD *)this + 13) )
    {
      v17 = (struct IDataObject *)*((_QWORD *)this + 8);
      LODWORD(Src) = *((_DWORD *)this + 13);
      DataObj_SetBlob(v17, (unsigned __int16)word_180755630, &Src, 4uLL);
      v18 = (struct IDataObject *)*((_QWORD *)this + 8);
      LODWORD(Src) = *((_DWORD *)this + 13);
      DataObj_SetBlob(v18, (unsigned __int16)word_18075561E, &Src, 4uLL);
    }
  }
LABEL_36:
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  return (unsigned int)TargetName;
}
