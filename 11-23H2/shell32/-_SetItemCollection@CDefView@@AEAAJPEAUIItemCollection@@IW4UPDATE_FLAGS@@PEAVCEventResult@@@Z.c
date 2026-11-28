/*
 * XREFs of ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800B02C4
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800AE4C4 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ILIsEqual @ 0x180012A20 (ILIsEqual.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18009A4F0 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800A3224 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x1800A9130 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800A94A0 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ @ 0x1800A9BB4 (-_IsCollectionProvider@CDefView@@AEAAHXZ.c)
 *     ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x1800AF99C (-_GetCommonDialogViewFlags@CDefView@@AEAAKXZ.c)
 *     ?_GetMaxItemCount@CDefView@@AEAAIXZ @ 0x1800B06E0 (-_GetMaxItemCount@CDefView@@AEAAIXZ.c)
 *     ?_EnsureCollectionSink@CDefView@@AEAAJXZ @ 0x1800B075C (-_EnsureCollectionSink@CDefView@@AEAAJXZ.c)
 *     ?_UpdateCollectionPriority@CDefView@@AEAAXXZ @ 0x1800B0CEC (-_UpdateCollectionPriority@CDefView@@AEAAXXZ.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x1800D1A10 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     GetGalleryPidl_0 @ 0x18011B72C (GetGalleryPidl_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18025ECD8 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetVisibleSlotCount@CDefView@@AEAAHXZ @ 0x18037E850 (-_GetVisibleSlotCount@CDefView@@AEAAHXZ.c)
 *     McTemplateU0zppqq_EtwEventWriteTransfer @ 0x180385EE4 (McTemplateU0zppqq_EtwEventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_SetItemCollection(__int64 a1, IUnknown *a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v7; // esi
  int v8; // ebx
  int v9; // eax
  int v10; // ecx
  int v11; // r8d
  struct IUnknown **v12; // r12
  __int64 v13; // rbx
  void (__fastcall *v14)(__int64, _QWORD); // r14
  unsigned int VisibleSlotCount; // eax
  __int64 v16; // rcx
  int v17; // r14d
  unsigned int v18; // ebx
  HWND v19; // rcx
  const ITEMIDLIST *GalleryPidl_0; // rax
  void *v22; // [rsp+40h] [rbp-30h] BYREF
  __int64 v23; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v24; // [rsp+50h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-18h] BYREF
  int v26; // [rsp+60h] [rbp-10h] BYREF

  CDefView::_ReleaseCurrentCollection((CDefView *)a1);
  v7 = CDefView::_EnsureCollectionSink((CDefView *)a1);
  if ( v7 < 0 )
    goto LABEL_40;
  v8 = *(_DWORD *)(a1 + 1316);
  *(_DWORD *)(a1 + 1316) = 1;
  IUnknown_SetSite(a2, (IUnknown *)a1);
  *(_DWORD *)(a1 + 1316) = v8;
  v9 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))a2->lpVtbl[4].Release)(
         a2,
         *(_QWORD *)(a1 + 1288),
         a1 + 1296);
  v7 = v9;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zppqq_EtwEventWriteTransfer(
      v10,
      (unsigned int)&Shell32_AdviseCollection_Start,
      v11,
      (_DWORD)a2,
      *(_QWORD *)(a1 + 1288),
      *(_DWORD *)(a1 + 1296),
      v9);
  if ( v7 < 0 )
  {
    IUnknown_SetSite(a2, 0LL);
LABEL_40:
    CDefView::_ReleaseCurrentCollection((CDefView *)a1);
    return (unsigned int)v7;
  }
  v12 = (struct IUnknown **)(a1 + 1280);
  IUnknown_Set((IUnknown **)(a1 + 1280), a2);
  CDefView::_UpdateCollectionPriority((CDefView *)a1);
  v23 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))(*v12)->lpVtbl->QueryInterface)(
         *v12,
         &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
         &v23) >= 0 )
  {
    if ( *(_QWORD *)(a1 + 912)
      || *(_QWORD *)(a1 + 624) && (CDefView::_GetCommonDialogViewFlags((CDefView *)a1) & 0x10) == 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 24LL))(v23, (a1 + 336) & -(__int64)(a1 != 0));
    }
    if ( (IViewSettings_GetFolderFlags(*(struct IViewSettings **)(a1 + 1352)) & 0x80000) != 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 120LL))(v23, 1LL);
    v13 = v23;
    v14 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 128LL);
    if ( (*(_DWORD *)(a1 + 864) & 0x2000000) != 0 )
      VisibleSlotCount = CDefView::_GetVisibleSlotCount((CDefView *)a1);
    else
      VisibleSlotCount = CDefView::_GetMaxItemCount((CDefView *)a1);
    v14(v13, VisibleSlotCount);
  }
  if ( (*(_DWORD *)(a1 + 864) & 0x10000000) != 0
    && (int)IUnknown_QueryObject(*v12, &OID_ImageManager, &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471, &v22) >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v22 + 176LL))(v22, 1LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
  }
  if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 1024) + 24LL))(
         *(_QWORD *)(a1 + 1024),
         1LL,
         &v26) >= 0
    && v26 )
  {
    IUnknown_SetIDList(*v12, *(const struct _ITEMIDLIST_ABSOLUTE **)(a1 + 784));
  }
  if ( !(unsigned int)CDefView::_IsCollectionProvider((CDefView *)a1) )
  {
    *(_QWORD *)(a1 + 960) = a5;
    v16 = *(_QWORD *)(a1 + 1264);
    if ( v16 )
    {
      v17 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v16 + 96LL))(v16, *v12);
      v7 = v17;
      if ( v17 >= 0 )
      {
        if ( *(_BYTE *)(a1 + 1344) )
        {
          *(_BYTE *)(a1 + 1344) = 0;
          CDefView::_FireEvent((CDefView *)a1, 200, 0LL);
        }
        if ( a5 )
        {
          v18 = -1;
          ppvOut = 0LL;
          if ( IUnknown_QueryService(
                 *(IUnknown **)(a1 + 144),
                 &IID_IBrowserSettings,
                 &GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad,
                 &ppvOut) < 0
            || (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v24) < 0
            || (v18 = v24, v7 = v17, v24) )
          {
            SHProcessMessagesUntilEvent(v19, *(void **)(a5 + 8), v18);
            v7 = *(_DWORD *)(a5 + 16);
            if ( v7 == -2147217661 )
            {
              GalleryPidl_0 = (const ITEMIDLIST *)GetGalleryPidl_0();
              if ( ILIsEqual(*(LPCITEMIDLIST *)(a1 + 784), GalleryPidl_0) )
              {
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v23);
                return 0LL;
              }
            }
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
        }
      }
    }
    else
    {
      v7 = -2147467259;
    }
    *(_QWORD *)(a1 + 960) = 0LL;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v23);
  if ( v7 < 0 )
    goto LABEL_40;
  return (unsigned int)v7;
}
