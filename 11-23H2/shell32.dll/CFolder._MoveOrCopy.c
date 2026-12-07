/*
 * XREFs of ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z
 * Callers:
 *     ?CopyHere@CFolder@@UEAAJUtagVARIANT@@0@Z
 *     ?MoveHere@CFolder@@UEAAJUtagVARIANT@@0@Z
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z
 *     ?GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     PathIsWild
 *     SHGetPathFromIDListEx
 */

__int64 __fastcall CFolder::_MoveOrCopy(CFolder *this, int a2, struct tagVARIANT *a3, struct tagVARIANT *a4)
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
  HLOCAL v19; // rdi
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
  __int64 v37; // [rsp+60h] [rbp-A0h] BYREF
  int v38; // [rsp+68h] [rbp-98h]
  HLOCAL v39; // [rsp+70h] [rbp-90h]
  WCHAR *v40; // [rsp+78h] [rbp-88h]
  __int128 v41; // [rsp+80h] [rbp-80h]
  __int64 v42; // [rsp+90h] [rbp-70h]
  WCHAR pszPath[264]; // [rsp+A0h] [rbp-60h] BYREF

  if ( *((_DWORD *)this + 6) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    if ( !dword_18082C22C )
    {
      dword_18082C22C = RegisterClipboardFormatW(L"FileOpFlags");
    }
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
    {
      uiVal = v34.uiVal;
    }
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
      v19 = hMem;
      UIObjectFromVariant = v18;
      if ( hMem )
      {
        UIObjectFromVariant = StringCchCopyW((char *)hMem, (unsigned int)v16, (char *)bstrVal);
        if ( UIObjectFromVariant >= 0 )
        {
          v21 = (const ITEMIDLIST *)*((_QWORD *)this + 16);
          v37 = *((_QWORD *)this + 18);
          v38 = a2;
          v42 = 0LL;
          v39 = v19;
          v40 = pszPath;
          v41 = 0LL;
          SHGetPathFromIDListEx(v21, pszPath, 0x104u, 2);
          v22 = lstrlenW(pszPath) + 1;
          if ( v22 >= 261 )
          {
            _report_rangecheckfailure();
          }
          pszPath[v22] = 0;
          v23 = STORAGE_SHFileOperation((__int64)&v37);
          if ( v23 )
          {
            UIObjectFromVariant = -2147024896;
            if ( v23 <= 0 )
            {
              UIObjectFromVariant = v23;
            }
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
              {
                GlobalFree(v31);
              }
            }
          }
          v32 = 5LL;
          if ( a2 != 1 )
          {
            v32 = 9LL;
          }
          UIObjectFromVariant = SHSimulateDrop((__int64)punk, (__int64)hMem, v32, 0LL, 0LL);
          (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
        }
        IUnknown_SetSite(punk, 0LL);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
    }
    return (unsigned int)UIObjectFromVariant >> 31;
  }
}
