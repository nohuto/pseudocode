/*
 * XREFs of ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1800A8DB0
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800A7CD0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18000F9BC (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180042990 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     WrapSinkAndAdviseItem @ 0x180092068 (WrapSinkAndAdviseItem.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800A9910 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800AB660 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     _lambda_b36c2aaaaf55ab37c5dd808843c2c3ca_::operator() @ 0x180129D54 (_lambda_b36c2aaaaf55ab37c5dd808843c2c3ca_--operator().c)
 *     _CxxThrowException_0 @ 0x180168BB0 (_CxxThrowException_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180275030 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z @ 0x180564B88 (-_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z.c)
 *     ?_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z @ 0x180564D2C (-_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z.c)
 *     ?_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z @ 0x180565320 (-_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z.c)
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
  __int64 *v10; // r15
  struct IItemEventSink *v11; // rdx
  __int64 v12; // rcx
  struct IItemEventSink *v13; // rdx
  int v14; // eax
  struct IItem *v15; // r15
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v17; // rax
  volatile signed __int32 *v18; // rdi
  int v19; // r15d
  int v20; // r12d
  UINT v21; // r13d
  int v22; // edi
  __int64 v23; // rdx
  LONG v24; // r15d
  bool v25; // dl
  int v26; // eax
  int v27; // edi
  int v28; // edi
  ULONG v29; // r15d
  int v30; // r12d
  int v31; // edi
  LONG v32; // eax
  int v33; // eax
  int v34; // r15d
  int Checked; // eax
  int v36; // eax
  WPARAM iSubItem; // rdi
  HWND v38; // rax
  HWND v39; // r15
  unsigned __int64 cchTextMax; // r15
  WCHAR *pszText; // rdi
  __int64 v42; // rcx
  char *v43; // r8
  WCHAR v44; // ax
  WCHAR *v45; // rax
  PROPDESC_FORMAT_FLAGS v46; // r8d
  __int64 v47; // rcx
  UINT *p_cColumns; // rdi
  int v49; // eax
  const struct DiagnosticsInfo *cchText; // [rsp+20h] [rbp-E0h]
  _QWORD pExceptionObject[3]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v53[4]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v54[2]; // [rsp+68h] [rbp-98h] BYREF
  const char *v55; // [rsp+70h] [rbp-90h]
  const char *v56; // [rsp+78h] [rbp-88h]
  __int16 v57; // [rsp+80h] [rbp-80h]
  __int128 v58; // [rsp+94h] [rbp-6Ch]
  HDSA *v59; // [rsp+F0h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+F8h] [rbp-8h] BYREF
  struct IItem *v61; // [rsp+100h] [rbp+0h] BYREF
  LONG lDefault; // [rsp+108h] [rbp+8h] BYREF
  PROPDESC_FORMAT_FLAGS pdfFlags; // [rsp+10Ch] [rbp+Ch] BYREF
  unsigned int v64; // [rsp+110h] [rbp+10h] BYREF
  int v65; // [rsp+118h] [rbp+18h] BYREF
  ULONG pulRet; // [rsp+120h] [rbp+20h] BYREF
  int v67; // [rsp+124h] [rbp+24h] BYREF
  int v68; // [rsp+128h] [rbp+28h] BYREF
  PROPERTYKEY propkey; // [rsp+130h] [rbp+30h] BYREF
  PROPVARIANT propvarIn; // [rsp+148h] [rbp+48h] BYREF
  char v71[4]; // [rsp+160h] [rbp+60h] BYREF
  char v72[4]; // [rsp+164h] [rbp+64h] BYREF
  char v73[4]; // [rsp+168h] [rbp+68h] BYREF
  char v74[4]; // [rsp+16Ch] [rbp+6Ch] BYREF
  PROPVARIANT propvar; // [rsp+170h] [rbp+70h] BYREF
  PROPVARIANT pvar; // [rsp+188h] [rbp+88h] BYREF
  PROPVARIANT v77; // [rsp+1A0h] [rbp+A0h] BYREF
  LPARAM lParam[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v79; // [rsp+1D0h] [rbp+D0h]
  __int128 v80; // [rsp+1E0h] [rbp+E0h]
  __int128 v81; // [rsp+1F0h] [rbp+F0h]
  __int64 v82; // [rsp+200h] [rbp+100h]
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  if ( (a2->item.mask & 0x1020B) == 0 )
    return 0LL;
  iItem = a2->item.iItem;
  piColFmt = 0LL;
  v61 = 0LL;
  v6 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( v6 && (v7 = *((_DWORD *)this + 42), *(_DWORD *)v6) && iItem >= v7 && iItem <= v7 + *(_DWORD *)v6 - 1 )
  {
    Item = 0;
    ItemPtr = (struct IItem **)DSA_GetItemPtr(v6, iItem - v7);
    v10 = (__int64 *)ItemPtr;
    if ( !*ItemPtr )
    {
      if ( CListViewHost::_GetItem(this, iItem, ItemPtr) < 0 )
        goto LABEL_125;
      v11 = (CListViewHost *)((char *)this + 96);
      if ( !this )
        v11 = 0LL;
      Item = WrapSinkAndAdviseItem(*v10, v11, *((HWND *)this + 106), (_DWORD *)v10 + 2);
      if ( Item < 0 )
        goto LABEL_125;
    }
    if ( !*v10 )
      goto LABEL_21;
    v61 = (struct IItem *)*v10;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v10 + 8LL))(*v10);
  }
  else
  {
    v12 = *((_QWORD *)this + 135);
    if ( v12 && *((_DWORD *)this + 274) == iItem )
    {
      v13 = (CListViewHost *)((char *)this + 96);
      if ( !this )
        v13 = 0LL;
      if ( (int)WrapSinkAndAdviseItem(v12, v13, *((HWND *)this + 106), (_DWORD *)this + 272) < 0 )
        goto LABEL_125;
      v61 = (struct IItem *)*((_QWORD *)this + 135);
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v61 + 8LL))(v61);
      goto LABEL_21;
    }
    Item = CListViewHost::_GetItem(this, iItem, &v61);
  }
  if ( Item < 0 )
    goto LABEL_125;
LABEL_21:
  if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v61 + 56LL))(v61) )
  {
    v14 = *((_DWORD *)this + 218);
    if ( (v14 & 0x400) != 0 )
    {
      *((_DWORD *)this + 218) = v14 | 0x800;
      goto LABEL_125;
    }
  }
  v15 = v61;
  v64 = 0;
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
          &v64);
  v20 = -1;
  if ( _InterlockedExchangeAdd(v18 + 2, 0xFFFFFFFF) == 1 )
  {
    *(_QWORD *)v18 = &CListViewHost::CJustInTimeItemSink::`vftable';
    operator delete((void *)v18, 0x10uLL);
  }
  if ( v19 < 0 )
    goto LABEL_125;
  if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 112) + 232LL))(*((_QWORD *)this + 112), &v67) >= 0 )
  {
    v58 = 0LL;
    v21 = a2->item.mask & 0x1020B;
    v22 = a2->item.iItem;
    a2->item.iImage = -1;
    if ( a2->item.iSubItem || (v21 & 2) == 0 )
      goto LABEL_46;
    if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v61 + 56LL))(v61) )
    {
      v21 &= ~2u;
      goto LABEL_46;
    }
    v65 = v22;
    v59 = (HDSA *)v61;
    v24 = -1;
    lDefault = -1;
    if ( (*((_BYTE *)this + 1016) & 0x20) != 0 && *((_BYTE *)this + 784) )
    {
      v53[0] = this;
      v53[1] = &v65;
      v53[2] = &v59;
      v53[3] = &lDefault;
      *(_QWORD *)v54 = retaddr;
      v55 = "shell\\shell32\\listviewhost.cpp";
      v56 = "GetImageIndexForItem";
      v57 = 1938;
      LOBYTE(v23) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
        v23,
        0LL);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&propvarIn, v25);
      v26 = lambda_b36c2aaaaf55ab37c5dd808843c2c3ca_::operator()(v53);
      v27 = v26;
      if ( v26 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v26,
          (int)&propvarIn,
          (struct wil::ThreadErrorContext *)0x7E506B,
          (unsigned int)v54,
          cchText);
      if ( *(_QWORD *)&propvarIn.vt )
        *(_DWORD *)(*(_QWORD *)&propvarIn.vt + 16LL) = propvarIn.hVal.HighPart;
      if ( v27 < 0 )
      {
        if ( v27 != -2147024875 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x79E,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v27,
            (int)cchText);
          a2->item.iImage = -1;
LABEL_46:
          if ( (v21 & 8) != 0 )
          {
            if ( (a2->item.stateMask & 0xF00) != 0 )
            {
              v59 = (HDSA *)v61;
              v28 = 98304;
              if ( !*((_QWORD *)this + 105) )
                v28 = 229376;
              v29 = 0;
              if ( (*(int (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, char *))(*(_QWORD *)v61 + 24LL))(
                     v61,
                     0LL,
                     &PKEY_SFGAOFlags,
                     &pvar,
                     v72) >= 0 )
              {
                if ( PropVariantToUInt32(&pvar, &pulRet) >= 0 )
                  v29 = pulRet & v28;
                PropVariantClear(&pvar);
              }
              v21 |= 8u;
              v30 = HIDWORD(v58) | 0xF00;
              v31 = 0;
              if ( (v29 & 0x10000) == 0 || (*((_BYTE *)this + 816) & 1) == 0 )
              {
                if ( *((_QWORD *)this + 105) )
                {
                  if ( (*((int (__fastcall **)(HDSA *, _QWORD, void *, PROPVARIANT *, char *))*v59 + 3))(
                         v59,
                         0LL,
                         &PKEY_OverlayIndex,
                         &v77,
                         v73) >= 0 )
                  {
                    v32 = PropVariantToInt32WithDefault(&v77, -4370);
                    if ( v32 != -4370 )
                      v31 = v32 << 8;
                    PropVariantClear(&v77);
                  }
                }
                else if ( (v29 & 0x10000) != 0 )
                {
                  v31 = 512;
                }
                else if ( (v29 & 0x20000) != 0 )
                {
                  v31 = 256;
                }
              }
              if ( (v29 & 0x8000) != 0 )
              {
                v30 |= 4u;
                v31 |= 4u;
              }
            }
            else
            {
              v30 = HIDWORD(v58);
              v31 = DWORD2(v58);
            }
            v33 = *((_DWORD *)this + 254);
            if ( (v33 & 0x8000000) == 0
              && ((v33 & 0x40000) != 0 || (v33 & 0x4000000) != 0)
              && (a2->item.stateMask & 0xF000) != 0 )
            {
              v59 = (HDSA *)*((_QWORD *)this + 110);
              v34 = 1;
              Checked = CSelectionManager::_FindChecked((CSelectionManager *)v59, v61);
              if ( Checked != -1 )
                v34 = *((_DWORD *)DSA_GetItemPtr(v59[3], Checked) + 2);
              if ( (*((_DWORD *)this + 254) & 0x40000) != 0 && v34 == 3 )
                v34 = 2;
              v30 |= 0xF000u;
              v31 |= v34 << 12;
            }
            BYTE1(a2->item.stateMask) = 0;
            a2->item.stateMask |= v30;
            a2->item.state |= v31;
            v20 = -1;
          }
          if ( (v21 & 1) != 0 )
          {
            if ( a2->item.cchTextMax )
              *a2->item.pszText = 0;
            v36 = *((_DWORD *)this + 218);
            if ( (v36 & 0x400) != 0 && a2->item.iSubItem && v67 == 4 )
            {
              *((_DWORD *)this + 218) = v36 | 0x800;
            }
            else
            {
              iSubItem = a2->item.iSubItem;
              if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 112) + 232LL))(
                     *((_QWORD *)this + 112),
                     &v68) >= 0 )
              {
                if ( v68 == 4 )
                {
                  pdfFlags = PDFF_DEFAULT;
                }
                else
                {
                  v38 = (HWND)SendMessageW(*((HWND *)this + 107), 0x101Fu, 0LL, 0LL);
                  v39 = v38;
                  if ( v38 )
                  {
                    if ( (int)iSubItem < (int)SendMessageW(v38, 0x1200u, 0LL, 0LL) )
                    {
                      *(_OWORD *)lParam = 0LL;
                      v79 = 0LL;
                      v80 = 0LL;
                      v81 = 0LL;
                      v82 = 0LL;
                      LODWORD(lParam[0]) = 128;
                      if ( SendMessageW(v39, 0x120Bu, iSubItem, (LPARAM)lParam) )
                        v20 = HIDWORD(v80);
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
                  (*(void (__fastcall **)(struct IItem *, _QWORD, PROPERTYKEY *, PROPVARIANT *, char *))(*(_QWORD *)v61 + 24LL))(
                    v61,
                    0LL,
                    &propkey,
                    &propvar,
                    v74);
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
                      v46 = PDFF_DEFAULT;
                      pdfFlags = PDFF_DEFAULT;
                      v47 = *((_QWORD *)this + 129);
                      if ( v47 )
                      {
                        (*(void (__fastcall **)(__int64, PROPERTYKEY *, PROPDESC_FORMAT_FLAGS *))(*(_QWORD *)v47 + 256LL))(
                          v47,
                          &propkey,
                          &pdfFlags);
                        v46 = pdfFlags;
                      }
                      PSFormatForDisplay(&propkey, &propvar, v46, pszText, cchTextMax);
                    }
                  }
                  else
                  {
                    v42 = a2->item.cchTextMax;
                    if ( (_DWORD)cchTextMax )
                    {
                      if ( cchTextMax <= 0x7FFFFFFF )
                      {
                        v43 = (char *)((char *)&pszStart - (char *)pszText);
                        do
                        {
                          if ( !(2147483646 - cchTextMax + v42) )
                            break;
                          v44 = *(WCHAR *)((char *)pszText + (_QWORD)v43);
                          if ( !v44 )
                            break;
                          *pszText++ = v44;
                          --v42;
                        }
                        while ( v42 );
                        v45 = pszText - 1;
                        if ( v42 )
                          v45 = pszText;
                        *v45 = 0;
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
            else if ( CListViewHost::_GetTilePropsForItem(this, v61, (unsigned __int16 **)&pv) < 0 )
            {
              *p_cColumns = 0;
              a2->item.puColumns = 0LL;
            }
            else
            {
              v49 = 20;
              if ( (*((_DWORD *)this + 254) & 0x2000000) == 0 )
                v49 = 2;
              *p_cColumns = v49;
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
        a2->item.iImage = v24;
        goto LABEL_46;
      }
    }
    else
    {
      lDefault = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
      if ( (*((int (__fastcall **)(HDSA *, __int64, void *, PROPVARIANT *, char *))*v59 + 3))(
             v59,
             1LL,
             &PKEY_ImageIndex,
             &propvarIn,
             v71) >= 0 )
      {
        lDefault = PropVariantToInt32WithDefault(&propvarIn, lDefault);
        PropVariantClear(&propvarIn);
      }
    }
    v24 = lDefault;
    goto LABEL_44;
  }
LABEL_124:
  (*(void (__fastcall **)(struct IItem *, _QWORD))(*(_QWORD *)v61 + 104LL))(v61, v64);
LABEL_125:
  if ( v61 )
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v61 + 16LL))(v61);
  return 0LL;
}
