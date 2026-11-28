/*
 * XREFs of ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1800A5830
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800A47CC (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800053B0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18002F4E0 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180091910 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QE.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800A6390 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     WrapSinkAndAdviseItem @ 0x1800A83A8 (WrapSinkAndAdviseItem.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     _lambda_b50d477578c15dc35dde6900ecedaffb_::operator() @ 0x18012AC30 (_lambda_b50d477578c15dc35dde6900ecedaffb_--operator().c)
 *     _CxxThrowException_0 @ 0x1801690A0 (_CxxThrowException_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180274FE0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z @ 0x1805642A8 (-_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z.c)
 *     ?_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z @ 0x18056444C (-_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z.c)
 *     ?_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z @ 0x180564A40 (-_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::_GetDisplayInfo(CListViewHost *this, struct tagLVDISPINFOW *a2)
{
  signed int iItem; // edi
  int *piColFmt; // r14
  struct _DSA *v6; // rcx
  int v7; // r8d
  int Item; // r12d
  struct IItem **ItemPtr; // rax
  struct IItem **v10; // r15
  char *v11; // rdx
  __int64 v12; // rcx
  char *v13; // rdx
  int v14; // eax
  struct IItem *v15; // r15
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v17; // rax
  volatile signed __int32 *v18; // rdi
  int v19; // r15d
  int v20; // r12d
  UINT v21; // r13d
  int v22; // edi
  LONG v23; // r15d
  bool v24; // dl
  int v25; // eax
  int v26; // edi
  int v27; // edi
  ULONG v28; // r15d
  int v29; // r12d
  int v30; // edi
  LONG v31; // eax
  int v32; // eax
  int v33; // r15d
  int Checked; // eax
  int v35; // eax
  WPARAM iSubItem; // rdi
  HWND v37; // rax
  HWND v38; // r15
  unsigned __int64 cchTextMax; // r15
  WCHAR *pszText; // rdi
  __int64 v41; // rcx
  char *v42; // r8
  WCHAR v43; // ax
  WCHAR *v44; // rax
  PROPDESC_FORMAT_FLAGS v45; // r8d
  __int64 v46; // rcx
  UINT *p_cColumns; // rdi
  int v48; // eax
  const struct DiagnosticsInfo *cchText; // [rsp+20h] [rbp-E0h]
  _QWORD pExceptionObject[3]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v52[4]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v53[2]; // [rsp+68h] [rbp-98h] BYREF
  const char *v54; // [rsp+70h] [rbp-90h]
  const char *v55; // [rsp+78h] [rbp-88h]
  __int16 v56; // [rsp+80h] [rbp-80h]
  __int128 v57; // [rsp+94h] [rbp-6Ch]
  HDSA *v58; // [rsp+F0h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+F8h] [rbp-8h] BYREF
  struct IItem *v60; // [rsp+100h] [rbp+0h] BYREF
  LONG lDefault; // [rsp+108h] [rbp+8h] BYREF
  PROPDESC_FORMAT_FLAGS pdfFlags; // [rsp+10Ch] [rbp+Ch] BYREF
  unsigned int v63; // [rsp+110h] [rbp+10h] BYREF
  int v64; // [rsp+118h] [rbp+18h] BYREF
  ULONG pulRet; // [rsp+120h] [rbp+20h] BYREF
  int v66; // [rsp+124h] [rbp+24h] BYREF
  int v67; // [rsp+128h] [rbp+28h] BYREF
  PROPERTYKEY propkey; // [rsp+130h] [rbp+30h] BYREF
  PROPVARIANT propvarIn; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v70[4]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v71[4]; // [rsp+164h] [rbp+64h] BYREF
  _BYTE v72[4]; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v73[4]; // [rsp+16Ch] [rbp+6Ch] BYREF
  PROPVARIANT propvar; // [rsp+170h] [rbp+70h] BYREF
  PROPVARIANT pvar; // [rsp+188h] [rbp+88h] BYREF
  PROPVARIANT v76; // [rsp+1A0h] [rbp+A0h] BYREF
  LPARAM lParam[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v78; // [rsp+1D0h] [rbp+D0h]
  __int128 v79; // [rsp+1E0h] [rbp+E0h]
  __int128 v80; // [rsp+1F0h] [rbp+F0h]
  __int64 v81; // [rsp+200h] [rbp+100h]
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  if ( (a2->item.mask & 0x1020B) == 0 )
    return 0LL;
  iItem = a2->item.iItem;
  piColFmt = 0LL;
  v60 = 0LL;
  v6 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( v6 && (v7 = *((_DWORD *)this + 42), *(_DWORD *)v6) && iItem >= v7 && iItem <= v7 + *(_DWORD *)v6 - 1 )
  {
    Item = 0;
    ItemPtr = (struct IItem **)DSA_GetItemPtr(v6, iItem - v7);
    v10 = ItemPtr;
    if ( !*ItemPtr )
    {
      if ( CListViewHost::_GetItem(this, iItem, ItemPtr) < 0 )
        goto LABEL_125;
      v11 = (char *)this + 96;
      if ( !this )
        v11 = 0LL;
      Item = WrapSinkAndAdviseItem(*v10, v11, *((_QWORD *)this + 106), v10 + 1);
      if ( Item < 0 )
        goto LABEL_125;
    }
    if ( !*v10 )
      goto LABEL_21;
    v60 = *v10;
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)*v10 + 8LL))(*v10);
  }
  else
  {
    v12 = *((_QWORD *)this + 135);
    if ( v12 && *((_DWORD *)this + 274) == iItem )
    {
      v13 = (char *)this + 96;
      if ( !this )
        v13 = 0LL;
      if ( (int)WrapSinkAndAdviseItem(v12, v13, *((_QWORD *)this + 106), (char *)this + 1088) < 0 )
        goto LABEL_125;
      v60 = (struct IItem *)*((_QWORD *)this + 135);
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v60 + 8LL))(v60);
      goto LABEL_21;
    }
    Item = CListViewHost::_GetItem(this, iItem, &v60);
  }
  if ( Item < 0 )
    goto LABEL_125;
LABEL_21:
  if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v60 + 56LL))(v60) )
  {
    v14 = *((_DWORD *)this + 218);
    if ( (v14 & 0x400) != 0 )
    {
      *((_DWORD *)this + 218) = v14 | 0x800;
      goto LABEL_125;
    }
  }
  v15 = v60;
  v63 = 0;
  ProcessHeap = GetProcessHeap();
  v17 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 8u, 0x10uLL);
  v18 = v17;
  if ( !v17 )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)pExceptionObject;
  }
  pv = (LPVOID)v17;
  *(_QWORD *)v17 = &CListViewHost::CJustInTimeItemSink::`vftable';
  pdfFlags = PDFF_PREFIXNAME;
  *((_DWORD *)v17 + 2) = 1;
  v19 = (*(__int64 (__fastcall **)(struct IItem *, volatile signed __int32 *, unsigned int *))(*(_QWORD *)v15 + 96LL))(
          v15,
          v17,
          &v63);
  v20 = -1;
  if ( _InterlockedExchangeAdd(v18 + 2, 0xFFFFFFFF) == 1 )
  {
    *(_QWORD *)v18 = &CListViewHost::CJustInTimeItemSink::`vftable';
    operator delete((void *)v18, 0x10uLL);
  }
  if ( v19 < 0 )
    goto LABEL_125;
  if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 112) + 232LL))(*((_QWORD *)this + 112), &v66) >= 0 )
  {
    v57 = 0LL;
    v21 = a2->item.mask & 0x1020B;
    v22 = a2->item.iItem;
    a2->item.iImage = -1;
    if ( a2->item.iSubItem || (v21 & 2) == 0 )
      goto LABEL_46;
    if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v60 + 56LL))(v60) )
    {
      v21 &= ~2u;
      goto LABEL_46;
    }
    v64 = v22;
    v58 = (HDSA *)v60;
    v23 = -1;
    lDefault = -1;
    if ( (*((_BYTE *)this + 1016) & 0x20) != 0 && *((_BYTE *)this + 784) )
    {
      v52[0] = this;
      v52[1] = &v64;
      v52[2] = &v58;
      v52[3] = &lDefault;
      *(_QWORD *)v53 = retaddr;
      v54 = "shell\\shell32\\listviewhost.cpp";
      v55 = "GetImageIndexForItem";
      v56 = 1926;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
        1u,
        0);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&propvarIn, v24);
      v25 = lambda_b50d477578c15dc35dde6900ecedaffb_::operator()(v52);
      v26 = v25;
      if ( v25 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v25,
          (int)&propvarIn,
          (struct wil::ThreadErrorContext *)0x7E506B,
          (unsigned int)v53,
          cchText);
      if ( *(_QWORD *)&propvarIn.vt )
        *(_DWORD *)(*(_QWORD *)&propvarIn.vt + 16LL) = propvarIn.hVal.HighPart;
      if ( v26 < 0 )
      {
        if ( v26 != -2147024875 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x792,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v26,
            (int)cchText);
          a2->item.iImage = -1;
LABEL_46:
          if ( (v21 & 8) != 0 )
          {
            if ( (a2->item.stateMask & 0xF00) != 0 )
            {
              v58 = (HDSA *)v60;
              v27 = 98304;
              if ( !*((_QWORD *)this + 105) )
                v27 = 229376;
              v28 = 0;
              if ( (*(int (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, _BYTE *))(*(_QWORD *)v60 + 24LL))(
                     v60,
                     0LL,
                     &PKEY_SFGAOFlags,
                     &pvar,
                     v71) >= 0 )
              {
                if ( PropVariantToUInt32(&pvar, &pulRet) >= 0 )
                  v28 = pulRet & v27;
                PropVariantClear(&pvar);
              }
              v21 |= 8u;
              v29 = HIDWORD(v57) | 0xF00;
              v30 = 0;
              if ( (v28 & 0x10000) == 0 || (*((_BYTE *)this + 816) & 1) == 0 )
              {
                if ( *((_QWORD *)this + 105) )
                {
                  if ( (*((int (__fastcall **)(HDSA *, _QWORD, void *, PROPVARIANT *, _BYTE *))*v58 + 3))(
                         v58,
                         0LL,
                         &PKEY_OverlayIndex,
                         &v76,
                         v72) >= 0 )
                  {
                    v31 = PropVariantToInt32WithDefault(&v76, -4370);
                    if ( v31 != -4370 )
                      v30 = v31 << 8;
                    PropVariantClear(&v76);
                  }
                }
                else if ( (v28 & 0x10000) != 0 )
                {
                  v30 = 512;
                }
                else if ( (v28 & 0x20000) != 0 )
                {
                  v30 = 256;
                }
              }
              if ( (v28 & 0x8000) != 0 )
              {
                v29 |= 4u;
                v30 |= 4u;
              }
            }
            else
            {
              v29 = HIDWORD(v57);
              v30 = DWORD2(v57);
            }
            v32 = *((_DWORD *)this + 254);
            if ( (v32 & 0x8000000) == 0
              && ((v32 & 0x40000) != 0 || (v32 & 0x4000000) != 0)
              && (a2->item.stateMask & 0xF000) != 0 )
            {
              v58 = (HDSA *)*((_QWORD *)this + 110);
              v33 = 1;
              Checked = CSelectionManager::_FindChecked((CSelectionManager *)v58, v60);
              if ( Checked != -1 )
                v33 = *((_DWORD *)DSA_GetItemPtr(v58[3], Checked) + 2);
              if ( (*((_DWORD *)this + 254) & 0x40000) != 0 && v33 == 3 )
                v33 = 2;
              v29 |= 0xF000u;
              v30 |= v33 << 12;
            }
            BYTE1(a2->item.stateMask) = 0;
            a2->item.stateMask |= v29;
            a2->item.state |= v30;
            v20 = -1;
          }
          if ( (v21 & 1) != 0 )
          {
            if ( a2->item.cchTextMax )
              *a2->item.pszText = 0;
            v35 = *((_DWORD *)this + 218);
            if ( (v35 & 0x400) != 0 && a2->item.iSubItem && v66 == 4 )
            {
              *((_DWORD *)this + 218) = v35 | 0x800;
            }
            else
            {
              iSubItem = a2->item.iSubItem;
              if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 112) + 232LL))(
                     *((_QWORD *)this + 112),
                     &v67) >= 0 )
              {
                if ( v67 == 4 )
                {
                  pdfFlags = PDFF_DEFAULT;
                }
                else
                {
                  v37 = (HWND)SendMessageW(*((HWND *)this + 107), 0x101Fu, 0LL, 0LL);
                  v38 = v37;
                  if ( v37 )
                  {
                    if ( (int)iSubItem < (int)SendMessageW(v37, 0x1200u, 0LL, 0LL) )
                    {
                      *(_OWORD *)lParam = 0LL;
                      v78 = 0LL;
                      v79 = 0LL;
                      v80 = 0LL;
                      v81 = 0LL;
                      LODWORD(lParam[0]) = 128;
                      if ( SendMessageW(v38, 0x120Bu, iSubItem, (LPARAM)lParam) )
                        v20 = HIDWORD(v79);
                    }
                  }
                  LODWORD(iSubItem) = v20;
                }
                if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, PROPERTYKEY *))(**((_QWORD **)this + 129) + 208LL))(
                       *((_QWORD *)this + 129),
                       (unsigned int)pdfFlags,
                       (unsigned int)iSubItem,
                       &propkey) >= 0 )
                {
                  (*(void (__fastcall **)(struct IItem *, _QWORD, PROPERTYKEY *, PROPVARIANT *, _BYTE *))(*(_QWORD *)v60 + 24LL))(
                    v60,
                    0LL,
                    &propkey,
                    &propvar,
                    v73);
                  cchTextMax = a2->item.cchTextMax;
                  pszText = a2->item.pszText;
                  if ( propvar.vt )
                  {
                    if ( *(_QWORD *)&propkey.fmtid.Data1 == *(_QWORD *)&PSGUID_FOLDER_COLUMNID.Data1
                      && *(_QWORD *)propkey.fmtid.Data4 == *(_QWORD *)PSGUID_FOLDER_COLUMNID.Data4 )
                    {
                      PropVariantToString(&propvar, a2->item.pszText, cchTextMax);
                    }
                    else
                    {
                      v45 = PDFF_DEFAULT;
                      pdfFlags = PDFF_DEFAULT;
                      v46 = *((_QWORD *)this + 129);
                      if ( v46 )
                      {
                        (*(void (__fastcall **)(__int64, PROPERTYKEY *, PROPDESC_FORMAT_FLAGS *))(*(_QWORD *)v46 + 256LL))(
                          v46,
                          &propkey,
                          &pdfFlags);
                        v45 = pdfFlags;
                      }
                      PSFormatForDisplay(&propkey, &propvar, v45, pszText, cchTextMax);
                    }
                  }
                  else
                  {
                    v41 = a2->item.cchTextMax;
                    if ( (_DWORD)cchTextMax )
                    {
                      if ( cchTextMax <= 0x7FFFFFFF )
                      {
                        v42 = (char *)((char *)&pszStart - (char *)pszText);
                        do
                        {
                          if ( !(2147483646 - cchTextMax + v41) )
                            break;
                          v43 = *(WCHAR *)((char *)pszText + (_QWORD)v42);
                          if ( !v43 )
                            break;
                          *pszText++ = v43;
                          --v41;
                        }
                        while ( v41 );
                        v44 = pszText - 1;
                        if ( v41 )
                          v44 = pszText;
                        *v44 = 0;
                      }
                      else
                      {
                        *pszText = 0;
                      }
                    }
                  }
                  PropVariantClear(&propvar);
                }
              }
            }
          }
          if ( (v21 & 0x200) != 0 && !a2->item.iSubItem )
          {
            p_cColumns = &a2->item.cColumns;
            if ( (*((_DWORD *)this + 218) & 0x400) != 0 )
            {
              *p_cColumns = 0;
              a2->item.puColumns = 0LL;
              *((_DWORD *)this + 218) |= 0x800u;
            }
            else if ( CListViewHost::_GetTilePropsForItem(this, v60, (unsigned __int16 **)&pv) < 0 )
            {
              *p_cColumns = 0;
              a2->item.puColumns = 0LL;
            }
            else
            {
              v48 = 20;
              if ( (*((_DWORD *)this + 254) & 0x2000000) == 0 )
                v48 = 2;
              *p_cColumns = v48;
              if ( (v21 & 0x10000) != 0 )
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
          goto LABEL_124;
        }
LABEL_44:
        a2->item.iImage = v23;
        goto LABEL_46;
      }
    }
    else
    {
      lDefault = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
      if ( (*((int (__fastcall **)(HDSA *, __int64, void *, PROPVARIANT *, _BYTE *))*v58 + 3))(
             v58,
             1LL,
             &PKEY_ImageIndex,
             &propvarIn,
             v70) >= 0 )
      {
        lDefault = PropVariantToInt32WithDefault(&propvarIn, lDefault);
        PropVariantClear(&propvarIn);
      }
    }
    v23 = lDefault;
    goto LABEL_44;
  }
LABEL_124:
  (*(void (__fastcall **)(struct IItem *, _QWORD))(*(_QWORD *)v60 + 104LL))(v60, v63);
LABEL_125:
  if ( v60 )
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v60 + 16LL))(v60);
  return 0LL;
}
