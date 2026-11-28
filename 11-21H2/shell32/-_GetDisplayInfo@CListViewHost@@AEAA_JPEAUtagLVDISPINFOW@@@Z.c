/*
 * XREFs of ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180063B70
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x180063900 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800646C0 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     WrapSinkAndAdviseItem @ 0x180066E48 (WrapSinkAndAdviseItem.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180092E8C (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D95E8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800DC004 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QE.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     _lambda_81941c0b7bd3064adb656d9ba898d5e2_::operator() @ 0x18011FCE4 (_lambda_81941c0b7bd3064adb656d9ba898d5e2_--operator().c)
 *     _CxxThrowException_0 @ 0x1801346F3 (_CxxThrowException_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1802149C0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z @ 0x1804AF994 (-_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z.c)
 *     ?_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z @ 0x1804AFB38 (-_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z.c)
 *     ?_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z @ 0x1804B0190 (-_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::_GetDisplayInfo(CListViewHost *this, struct tagLVDISPINFOW *a2)
{
  signed int iItem; // edi
  int *piColFmt; // r14
  struct _DSA *v6; // rcx
  int v7; // r8d
  struct IItem **ItemPtr; // r15
  struct IItem *v9; // rax
  char *v10; // rdx
  __int64 v11; // rcx
  char *v12; // rdx
  int v13; // eax
  struct IItem *v14; // r15
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v16; // rax
  volatile signed __int32 *v17; // rdi
  int v18; // r15d
  int v19; // r13d
  UINT v20; // r12d
  int v21; // edi
  __int64 v22; // rdx
  LONG v23; // r15d
  int v24; // eax
  int v25; // edi
  int v26; // edi
  ULONG v27; // r15d
  int v28; // r13d
  int v29; // edi
  LONG v30; // eax
  int v31; // eax
  int v32; // r15d
  int Checked; // eax
  int v34; // eax
  WPARAM iSubItem; // rdi
  HWND v36; // rax
  HWND v37; // r15
  __int64 cchTextMax; // r15
  WCHAR *pszText; // rdi
  __int64 v40; // rcx
  char *v41; // r8
  WCHAR v42; // ax
  WCHAR *v43; // rax
  PROPDESC_FORMAT_FLAGS v44; // r8d
  __int64 v45; // rcx
  UINT *p_cColumns; // rdi
  int v47; // eax
  const struct DiagnosticsInfo *cchText; // [rsp+20h] [rbp-E0h]
  _QWORD pExceptionObject[3]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v51[4]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v52[2]; // [rsp+68h] [rbp-98h] BYREF
  const char *v53; // [rsp+70h] [rbp-90h]
  const char *v54; // [rsp+78h] [rbp-88h]
  __int16 v55; // [rsp+80h] [rbp-80h]
  __int128 v56; // [rsp+94h] [rbp-6Ch]
  HDSA *v57; // [rsp+F0h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+F8h] [rbp-8h] BYREF
  struct IItem *v59; // [rsp+100h] [rbp+0h] BYREF
  LONG lDefault; // [rsp+108h] [rbp+8h] BYREF
  PROPDESC_FORMAT_FLAGS pdfFlags; // [rsp+10Ch] [rbp+Ch] BYREF
  unsigned int v62; // [rsp+110h] [rbp+10h] BYREF
  int v63; // [rsp+118h] [rbp+18h] BYREF
  ULONG pulRet; // [rsp+120h] [rbp+20h] BYREF
  int v65; // [rsp+124h] [rbp+24h] BYREF
  int v66; // [rsp+128h] [rbp+28h] BYREF
  PROPERTYKEY propkey; // [rsp+130h] [rbp+30h] BYREF
  PROPVARIANT propvarIn; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v69[4]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v70[4]; // [rsp+164h] [rbp+64h] BYREF
  _BYTE v71[4]; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v72[4]; // [rsp+16Ch] [rbp+6Ch] BYREF
  PROPVARIANT propvar; // [rsp+170h] [rbp+70h] BYREF
  PROPVARIANT pvar; // [rsp+188h] [rbp+88h] BYREF
  PROPVARIANT v75; // [rsp+1A0h] [rbp+A0h] BYREF
  LPARAM lParam[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v77; // [rsp+1D0h] [rbp+D0h]
  __int128 v78; // [rsp+1E0h] [rbp+E0h]
  __int128 v79; // [rsp+1F0h] [rbp+F0h]
  __int64 v80; // [rsp+200h] [rbp+100h]
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  if ( (a2->item.mask & 0x1020B) == 0 )
    return 0LL;
  iItem = a2->item.iItem;
  piColFmt = 0LL;
  v59 = 0LL;
  v6 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( v6 && (v7 = *((_DWORD *)this + 42), *(_DWORD *)v6) && iItem >= v7 && iItem <= v7 + *(_DWORD *)v6 - 1 )
  {
    ItemPtr = (struct IItem **)DSA_GetItemPtr(v6, iItem - v7);
    v9 = *ItemPtr;
    if ( *ItemPtr )
      goto LABEL_12;
    if ( CListViewHost::_GetItem(this, iItem, ItemPtr) < 0 )
      goto LABEL_124;
    v10 = (char *)this + 96;
    if ( !this )
      v10 = 0LL;
    if ( (int)WrapSinkAndAdviseItem(*ItemPtr, v10, *((_QWORD *)this + 106), ItemPtr + 1) < 0 )
      goto LABEL_124;
    v9 = *ItemPtr;
    if ( *ItemPtr )
    {
LABEL_12:
      v59 = v9;
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)*ItemPtr + 8LL))(*ItemPtr);
    }
  }
  else
  {
    v11 = *((_QWORD *)this + 135);
    if ( v11 && *((_DWORD *)this + 274) == iItem )
    {
      v12 = (char *)this + 96;
      if ( !this )
        v12 = 0LL;
      if ( (int)WrapSinkAndAdviseItem(v11, v12, *((_QWORD *)this + 106), (char *)this + 1088) < 0 )
        goto LABEL_124;
      v59 = (struct IItem *)*((_QWORD *)this + 135);
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v59 + 8LL))(v59);
    }
    else if ( CListViewHost::_GetItem(this, iItem, &v59) < 0 )
    {
      goto LABEL_124;
    }
  }
  if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v59 + 56LL))(v59) )
  {
    v13 = *((_DWORD *)this + 218);
    if ( (v13 & 0x400) != 0 )
    {
      *((_DWORD *)this + 218) = v13 | 0x800;
      goto LABEL_124;
    }
  }
  v14 = v59;
  v62 = 0;
  ProcessHeap = GetProcessHeap();
  v16 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 8u, 0x10uLL);
  v17 = v16;
  if ( !v16 )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)pExceptionObject;
  }
  pv = (LPVOID)v16;
  *(_QWORD *)v16 = &CListViewHost::CJustInTimeItemSink::`vftable';
  pdfFlags = PDFF_PREFIXNAME;
  *((_DWORD *)v16 + 2) = 1;
  v18 = (*(__int64 (__fastcall **)(struct IItem *, volatile signed __int32 *, unsigned int *))(*(_QWORD *)v14 + 96LL))(
          v14,
          v16,
          &v62);
  v19 = -1;
  if ( _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
  {
    *(_QWORD *)v17 = &CListViewHost::CJustInTimeItemSink::`vftable';
    operator delete((void *)v17, 0x10uLL);
  }
  if ( v18 < 0 )
    goto LABEL_124;
  if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 112) + 232LL))(*((_QWORD *)this + 112), &v65) >= 0 )
  {
    v56 = 0LL;
    v20 = a2->item.mask & 0x1020B;
    v21 = a2->item.iItem;
    a2->item.iImage = -1;
    if ( a2->item.iSubItem || (v20 & 2) == 0 )
      goto LABEL_45;
    if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v59 + 56LL))(v59) )
    {
      v20 &= ~2u;
      goto LABEL_45;
    }
    v63 = v21;
    v57 = (HDSA *)v59;
    v23 = -1;
    lDefault = -1;
    if ( (*((_BYTE *)this + 1016) & 0x20) != 0 && *((_BYTE *)this + 784) )
    {
      v51[0] = this;
      v51[1] = &v63;
      v51[2] = &v57;
      v51[3] = &lDefault;
      *(_QWORD *)v52 = retaddr;
      v53 = "shell\\shell32\\listviewhost.cpp";
      v54 = "GetImageIndexForItem";
      v55 = 1814;
      LOBYTE(v22) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
        v22,
        0LL);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&propvarIn);
      v24 = lambda_81941c0b7bd3064adb656d9ba898d5e2_::operator()(v51);
      v25 = v24;
      if ( v24 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v24,
          (int)&propvarIn,
          (struct wil::ThreadErrorContext *)0x7E506B,
          (unsigned int)v52,
          cchText);
      if ( *(_QWORD *)&propvarIn.vt )
        *(_DWORD *)(*(_QWORD *)&propvarIn.vt + 16LL) = propvarIn.hVal.HighPart;
      if ( v25 < 0 )
      {
        if ( v25 != -2147024875 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x722,
            (int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v25);
          a2->item.iImage = -1;
LABEL_45:
          if ( (v20 & 8) != 0 )
          {
            if ( (a2->item.stateMask & 0xF00) != 0 )
            {
              v57 = (HDSA *)v59;
              v26 = 98304;
              if ( !*((_QWORD *)this + 105) )
                v26 = 229376;
              v27 = 0;
              if ( (*(int (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, _BYTE *))(*(_QWORD *)v59 + 24LL))(
                     v59,
                     0LL,
                     &PKEY_SFGAOFlags,
                     &pvar,
                     v70) >= 0 )
              {
                if ( PropVariantToUInt32(&pvar, &pulRet) >= 0 )
                  v27 = pulRet & v26;
                PropVariantClear(&pvar);
              }
              v20 |= 8u;
              v28 = HIDWORD(v56) | 0xF00;
              v29 = 0;
              if ( (v27 & 0x10000) == 0 || (*((_BYTE *)this + 816) & 1) == 0 )
              {
                if ( *((_QWORD *)this + 105) )
                {
                  if ( (*((int (__fastcall **)(HDSA *, _QWORD, void *, PROPVARIANT *, _BYTE *))*v57 + 3))(
                         v57,
                         0LL,
                         &PKEY_OverlayIndex,
                         &v75,
                         v71) >= 0 )
                  {
                    v30 = PropVariantToInt32WithDefault(&v75, -4370);
                    if ( v30 != -4370 )
                      v29 = v30 << 8;
                    PropVariantClear(&v75);
                  }
                }
                else if ( (v27 & 0x10000) != 0 )
                {
                  v29 = 512;
                }
                else if ( (v27 & 0x20000) != 0 )
                {
                  v29 = 256;
                }
              }
              if ( (v27 & 0x8000) != 0 )
              {
                v28 |= 4u;
                v29 |= 4u;
              }
            }
            else
            {
              v28 = HIDWORD(v56);
              v29 = DWORD2(v56);
            }
            v31 = *((_DWORD *)this + 254);
            if ( (v31 & 0x8000000) == 0
              && ((v31 & 0x40000) != 0 || (v31 & 0x4000000) != 0)
              && (a2->item.stateMask & 0xF000) != 0 )
            {
              v57 = (HDSA *)*((_QWORD *)this + 110);
              v32 = 1;
              Checked = CSelectionManager::_FindChecked((CSelectionManager *)v57, v59);
              if ( Checked != -1 )
                v32 = *((_DWORD *)DSA_GetItemPtr(v57[3], Checked) + 2);
              if ( (*((_DWORD *)this + 254) & 0x40000) != 0 && v32 == 3 )
                v32 = 2;
              v28 |= 0xF000u;
              v29 |= v32 << 12;
            }
            BYTE1(a2->item.stateMask) = 0;
            a2->item.stateMask |= v28;
            a2->item.state |= v29;
            v19 = -1;
          }
          if ( (v20 & 1) != 0 )
          {
            if ( a2->item.cchTextMax )
              *a2->item.pszText = 0;
            v34 = *((_DWORD *)this + 218);
            if ( (v34 & 0x400) != 0 && a2->item.iSubItem && v65 == 4 )
            {
              *((_DWORD *)this + 218) = v34 | 0x800;
            }
            else
            {
              iSubItem = a2->item.iSubItem;
              if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 112) + 232LL))(
                     *((_QWORD *)this + 112),
                     &v66) >= 0 )
              {
                if ( v66 == 4 )
                {
                  pdfFlags = PDFF_DEFAULT;
                }
                else
                {
                  v36 = (HWND)SendMessageW(*((HWND *)this + 107), 0x101Fu, 0LL, 0LL);
                  v37 = v36;
                  if ( v36 )
                  {
                    if ( (int)iSubItem < (int)SendMessageW(v36, 0x1200u, 0LL, 0LL) )
                    {
                      *(_OWORD *)lParam = 0LL;
                      v77 = 0LL;
                      v78 = 0LL;
                      v79 = 0LL;
                      v80 = 0LL;
                      LODWORD(lParam[0]) = 128;
                      if ( SendMessageW(v37, 0x120Bu, iSubItem, (LPARAM)lParam) )
                        v19 = HIDWORD(v78);
                    }
                  }
                  LODWORD(iSubItem) = v19;
                }
                if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, PROPERTYKEY *))(**((_QWORD **)this + 129) + 208LL))(
                       *((_QWORD *)this + 129),
                       (unsigned int)pdfFlags,
                       (unsigned int)iSubItem,
                       &propkey) >= 0 )
                {
                  (*(void (__fastcall **)(struct IItem *, _QWORD, PROPERTYKEY *, PROPVARIANT *, _BYTE *))(*(_QWORD *)v59 + 24LL))(
                    v59,
                    0LL,
                    &propkey,
                    &propvar,
                    v72);
                  cchTextMax = a2->item.cchTextMax;
                  pszText = a2->item.pszText;
                  if ( propvar.vt )
                  {
                    if ( *(_QWORD *)&propkey.fmtid.Data1 == PSGUID_FOLDER_COLUMNID
                      && *(_QWORD *)propkey.fmtid.Data4 == 0x2319B0B80447F794LL )
                    {
                      PropVariantToString(&propvar, pszText, cchTextMax);
                    }
                    else
                    {
                      v44 = PDFF_DEFAULT;
                      pdfFlags = PDFF_DEFAULT;
                      v45 = *((_QWORD *)this + 129);
                      if ( v45 )
                      {
                        (*(void (__fastcall **)(__int64, PROPERTYKEY *, PROPDESC_FORMAT_FLAGS *))(*(_QWORD *)v45 + 256LL))(
                          v45,
                          &propkey,
                          &pdfFlags);
                        v44 = pdfFlags;
                      }
                      PSFormatForDisplay(&propkey, &propvar, v44, pszText, cchTextMax);
                    }
                  }
                  else
                  {
                    v40 = a2->item.cchTextMax;
                    if ( (unsigned __int64)(cchTextMax - 1) > 0x7FFFFFFE )
                    {
                      if ( (_DWORD)cchTextMax )
                        *pszText = 0;
                    }
                    else
                    {
                      v41 = (char *)((char *)&pszStart - (char *)pszText);
                      do
                      {
                        if ( !(2147483646 - cchTextMax + v40) )
                          break;
                        v42 = *(WCHAR *)((char *)pszText + (_QWORD)v41);
                        if ( !v42 )
                          break;
                        *pszText++ = v42;
                        --v40;
                      }
                      while ( v40 );
                      v43 = pszText - 1;
                      if ( v40 )
                        v43 = pszText;
                      *v43 = 0;
                    }
                  }
                  PropVariantClear(&propvar);
                }
              }
            }
          }
          if ( (v20 & 0x200) != 0 && !a2->item.iSubItem )
          {
            p_cColumns = &a2->item.cColumns;
            if ( (*((_DWORD *)this + 218) & 0x400) != 0 )
            {
              *p_cColumns = 0;
              a2->item.puColumns = 0LL;
              *((_DWORD *)this + 218) |= 0x800u;
            }
            else if ( CListViewHost::_GetTilePropsForItem(this, v59, (unsigned __int16 **)&pv) < 0 )
            {
              *p_cColumns = 0;
              a2->item.puColumns = 0LL;
            }
            else
            {
              v47 = 20;
              if ( (*((_DWORD *)this + 254) & 0x2000000) == 0 )
                v47 = 2;
              *p_cColumns = v47;
              if ( (v20 & 0x10000) != 0 )
                piColFmt = a2->item.piColFmt;
              CListViewHost::_FillColumnsFromPropString(
                this,
                (const unsigned __int16 *)pv,
                a2->item.puColumns,
                piColFmt,
                &a2->item.cColumns);
              CoTaskMemFree(pv);
            }
          }
          goto LABEL_123;
        }
LABEL_43:
        a2->item.iImage = v23;
        goto LABEL_45;
      }
    }
    else
    {
      lDefault = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
      if ( (*((int (__fastcall **)(HDSA *, __int64, void *, PROPVARIANT *, _BYTE *))*v57 + 3))(
             v57,
             1LL,
             &PKEY_ImageIndex,
             &propvarIn,
             v69) >= 0 )
      {
        lDefault = PropVariantToInt32WithDefault(&propvarIn, lDefault);
        PropVariantClear(&propvarIn);
      }
    }
    v23 = lDefault;
    goto LABEL_43;
  }
LABEL_123:
  (*(void (__fastcall **)(struct IItem *, _QWORD))(*(_QWORD *)v59 + 104LL))(v59, v62);
LABEL_124:
  if ( v59 )
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v59 + 16LL))(v59);
  return 0LL;
}
