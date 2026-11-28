/*
 * XREFs of ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x1805B4654
 * Callers:
 *     ?CopyHere@CFolder@@UEAAJUtagVARIANT@@0@Z @ 0x1805B3520 (-CopyHere@CFolder@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?MoveHere@CFolder@@UEAAJUtagVARIANT@@0@Z @ 0x1805B4010 (-MoveHere@CFolder@@UEAAJUtagVARIANT@@0@Z.c)
 * Callees:
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180003668 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     SHGetPathFromIDListEx @ 0x180029C00 (SHGetPathFromIDListEx.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180070AFC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180109848 (__report_rangecheckfailure.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     PathIsWild @ 0x1802854D0 (PathIsWild.c)
 *     ?GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1805B3948 (-GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?VariantToDWORD@@YAKUtagVARIANT@@@Z @ 0x1805B45A8 (-VariantToDWORD@@YAKUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CFolder::_MoveOrCopy(CFolder *this, UINT a2, struct tagVARIANT *a3, struct tagVARIANT *a4)
{
  IRecordInfo *pRecInfo; // xmm1_8
  unsigned __int16 v10; // r15
  VARTYPE vt; // ax
  LONGLONG llVal; // rax
  IRecordInfo *v13; // xmm1_8
  WCHAR *bstrVal; // rsi
  unsigned __int64 v15; // r15
  void *v16; // rcx
  int v17; // eax
  WCHAR *v18; // rdi
  int UIObjectFromVariant; // ebx
  const ITEMIDLIST *v20; // rcx
  unsigned __int64 v21; // rax
  int v22; // eax
  IRecordInfo *v23; // xmm1_8
  __int64 v24; // rdx
  const struct _GUID *v25; // r8
  __int64 v26; // r8
  struct tagVARIANT v28; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-A8h] BYREF
  struct _SHFILEOPSTRUCTW v31; // [rsp+60h] [rbp-A0h] BYREF
  int Src; // [rsp+98h] [rbp-68h] BYREF
  WCHAR pszPath[264]; // [rsp+A0h] [rbp-60h] BYREF

  if ( !*((_DWORD *)this + 6) )
  {
    if ( !dword_18075C4AC )
      dword_18075C4AC = RegisterClipboardFormatW(L"FileOpFlags");
    pRecInfo = a4->pRecInfo;
    *(_OWORD *)&v28.vt = *(_OWORD *)&a4->vt;
    v28.pRecInfo = pRecInfo;
    v10 = VariantToDWORD(&v28);
    vt = a3->vt;
    if ( a3->vt == 16396 )
    {
      llVal = a3->llVal;
      if ( !llVal )
        goto LABEL_19;
      v13 = *(IRecordInfo **)(llVal + 16);
      *(_OWORD *)&a3->vt = *(_OWORD *)llVal;
      a3->pRecInfo = v13;
      vt = a3->vt;
    }
    if ( vt == 8 )
    {
      bstrVal = a3->bstrVal;
      if ( (unsigned int)PathIsWild(bstrVal) )
      {
        v15 = (unsigned int)(lstrlenW(bstrVal) + 2);
        v17 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v16, 0x40u, v15, &hMem);
        v18 = (WCHAR *)hMem;
        UIObjectFromVariant = v17;
        if ( hMem )
        {
          UIObjectFromVariant = StringCchCopyW((char *)hMem, (unsigned int)v15, (char *)bstrVal);
          if ( UIObjectFromVariant >= 0 )
          {
            v20 = (const ITEMIDLIST *)*((_QWORD *)this + 16);
            v31.hwnd = (HWND)*((_QWORD *)this + 18);
            v31.wFunc = a2;
            v31.pFrom = v18;
            v31.pTo = pszPath;
            memset(&v31.fFlags, 0, 24);
            SHGetPathFromIDListEx(v20, pszPath, 0x104u, 2);
            v21 = lstrlenW(pszPath) + 1;
            if ( v21 >= 261 )
              _report_rangecheckfailure();
            pszPath[v21] = 0;
            v22 = STORAGE_SHFileOperation(&v31);
            if ( v22 )
            {
              UIObjectFromVariant = -2147024896;
              if ( v22 <= 0 )
                UIObjectFromVariant = v22;
            }
            else
            {
              UIObjectFromVariant = 0;
            }
          }
          LocalFree(v18);
        }
        return (unsigned int)UIObjectFromVariant >> 31;
      }
    }
LABEL_19:
    UIObjectFromVariant = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, IUnknown **))(**((_QWORD **)this + 13)
                                                                                         + 64LL))(
                            *((_QWORD *)this + 13),
                            *((_QWORD *)this + 18),
                            &GUID_00000122_0000_0000_c000_000000000046,
                            &punk);
    if ( UIObjectFromVariant >= 0 )
    {
      IUnknown_SetSite(punk, *((IUnknown **)this + 11));
      v23 = a3->pRecInfo;
      v24 = *((_QWORD *)this + 18);
      *(_OWORD *)&v28.vt = *(_OWORD *)&a3->vt;
      v28.pRecInfo = v23;
      UIObjectFromVariant = GetUIObjectFromVariant(&v28, v24, v25, &hMem);
      if ( UIObjectFromVariant >= 0 )
      {
        if ( v10 )
        {
          Src = v10;
          DataObj_SetBlob((struct IDataObject *)hMem, dword_18075C4AC, &Src, 4uLL);
        }
        v26 = 5LL;
        if ( a2 != 1 )
          v26 = 9LL;
        UIObjectFromVariant = SHSimulateDrop(punk, hMem, v26, 0LL, 0LL);
        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
      }
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    return (unsigned int)UIObjectFromVariant >> 31;
  }
  return (unsigned int)-2147024891;
}
