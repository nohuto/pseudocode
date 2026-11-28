/*
 * XREFs of ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x1806619C4
 * Callers:
 *     ?CopyHere@CFolder@@UEAAJUtagVARIANT@@0@Z @ 0x1806607D0 (-CopyHere@CFolder@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?MoveHere@CFolder@@UEAAJUtagVARIANT@@0@Z @ 0x180661340 (-MoveHere@CFolder@@UEAAJUtagVARIANT@@0@Z.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x18000FA50 (SHGetPathFromIDListEx.c)
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18005977C (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180087D44 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800EF2C8 (__report_rangecheckfailure.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     PathIsWild @ 0x1801A5C80 (PathIsWild.c)
 *     ?GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180660BFC (-GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolder::_MoveOrCopy(CFolder *this, UINT a2, struct tagVARIANT *a3, struct tagVARIANT *a4)
{
  IRecordInfo *pRecInfo; // xmm0_8
  unsigned __int16 uiVal; // si
  VARTYPE vt; // cx
  IRecordInfo *v12; // xmm1_8
  LONGLONG llVal; // rax
  IRecordInfo *v14; // xmm1_8
  WCHAR *bstrVal; // r14
  unsigned __int64 v16; // rsi
  __int64 v17; // rcx
  int v18; // eax
  WCHAR *v19; // rdi
  int UIObjectFromVariant; // ebx
  const ITEMIDLIST *v21; // rcx
  unsigned __int64 v22; // rax
  int v23; // eax
  IRecordInfo *v24; // xmm1_8
  __int64 v25; // rdx
  const struct _GUID *v26; // r8
  struct IDataObject *v27; // r14
  int v28; // edi
  __int16 v29; // si
  _DWORD *v30; // rax
  void *v31; // rbx
  __int64 v32; // r8
  struct tagVARIANT v34; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-A8h] BYREF
  struct _SHFILEOPSTRUCTW v37; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+A0h] [rbp-60h] BYREF

  if ( *((_DWORD *)this + 6) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    if ( !dword_18082C22C )
      dword_18082C22C = RegisterClipboardFormatW(L"FileOpFlags");
    pRecInfo = a4->pRecInfo;
    uiVal = 0;
    vt = _mm_cvtsi128_si32(*(__m128i *)&a4->vt);
    *(_OWORD *)&v34.vt = *(_OWORD *)&a4->vt;
    v34.pRecInfo = pRecInfo;
    if ( vt == 16396 && v34.llVal )
    {
      v12 = *(IRecordInfo **)(v34.llVal + 16);
      *(_OWORD *)&v34.vt = *(_OWORD *)v34.llVal;
      vt = v34.vt;
      v34.pRecInfo = v12;
    }
    if ( (unsigned int)vt - 2 <= 1 )
      uiVal = v34.uiVal;
    if ( a3->vt == 16396 )
    {
      llVal = a3->llVal;
      if ( llVal )
      {
        v14 = *(IRecordInfo **)(llVal + 16);
        *(_OWORD *)&a3->vt = *(_OWORD *)llVal;
        a3->pRecInfo = v14;
      }
    }
    if ( a3->vt == 8 && (bstrVal = a3->bstrVal, (unsigned int)PathIsWild(bstrVal)) )
    {
      v16 = (unsigned int)(lstrlenW(bstrVal) + 2);
      v18 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v17, 64, v16, &hMem);
      v19 = (WCHAR *)hMem;
      UIObjectFromVariant = v18;
      if ( hMem )
      {
        UIObjectFromVariant = StringCchCopyW((char *)hMem, (unsigned int)v16, (char *)bstrVal);
        if ( UIObjectFromVariant >= 0 )
        {
          v21 = (const ITEMIDLIST *)*((_QWORD *)this + 16);
          v37.hwnd = (HWND)*((_QWORD *)this + 18);
          v37.wFunc = a2;
          v37.pFrom = v19;
          v37.pTo = pszPath;
          memset(&v37.fFlags, 0, 24);
          SHGetPathFromIDListEx(v21, pszPath, 0x104u, 2);
          v22 = lstrlenW(pszPath) + 1;
          if ( v22 >= 261 )
            _report_rangecheckfailure();
          pszPath[v22] = 0;
          v23 = STORAGE_SHFileOperation(&v37);
          if ( v23 )
          {
            UIObjectFromVariant = -2147024896;
            if ( v23 <= 0 )
              UIObjectFromVariant = v23;
          }
          else
          {
            UIObjectFromVariant = 0;
          }
        }
        LocalFree(v19);
      }
    }
    else
    {
      UIObjectFromVariant = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, IUnknown **))(**((_QWORD **)this + 13)
                                                                                           + 64LL))(
                              *((_QWORD *)this + 13),
                              *((_QWORD *)this + 18),
                              &GUID_00000122_0000_0000_c000_000000000046,
                              &punk);
      if ( UIObjectFromVariant >= 0 )
      {
        IUnknown_SetSite(punk, *((IUnknown **)this + 11));
        v24 = a3->pRecInfo;
        v25 = *((_QWORD *)this + 18);
        *(_OWORD *)&v34.vt = *(_OWORD *)&a3->vt;
        v34.pRecInfo = v24;
        UIObjectFromVariant = GetUIObjectFromVariant(&v34, v25, v26, &hMem);
        if ( UIObjectFromVariant >= 0 )
        {
          if ( uiVal )
          {
            v27 = (struct IDataObject *)hMem;
            v28 = uiVal;
            v29 = dword_18082C22C;
            v30 = GlobalAlloc(0x40u, 4uLL);
            v31 = v30;
            if ( v30 )
            {
              *v30 = v28;
              if ( (int)DataObj_SetGlobalWithIndex(v27, v29, v30) < 0 )
                GlobalFree(v31);
            }
          }
          v32 = 5LL;
          if ( a2 != 1 )
            v32 = 9LL;
          UIObjectFromVariant = SHSimulateDrop(punk, hMem, v32, 0LL, 0LL);
          (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
        }
        IUnknown_SetSite(punk, 0LL);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
    }
    return (unsigned int)UIObjectFromVariant >> 31;
  }
}
