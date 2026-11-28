/*
 * XREFs of ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800B637C
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800B7E58 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18003B7B8 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18005EA68 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ @ 0x180060540 (-_IsCollectionProvider@CDefView@@AEAAHXZ.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x1800617AC (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180061DDC (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800A721C (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?_GetMaxItemCount@CDefView@@AEAAIXZ @ 0x1800B6724 (-_GetMaxItemCount@CDefView@@AEAAIXZ.c)
 *     ?_UpdateCollectionPriority@CDefView@@AEAAXXZ @ 0x1800B67A0 (-_UpdateCollectionPriority@CDefView@@AEAAXXZ.c)
 *     ?_EnsureCollectionSink@CDefView@@AEAAJXZ @ 0x1800B6874 (-_EnsureCollectionSink@CDefView@@AEAAJXZ.c)
 *     ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x1800B7244 (-_GetCommonDialogViewFlags@CDefView@@AEAAKXZ.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180108B54 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetVisibleSlotCount@CDefView@@AEAAHXZ @ 0x18023D2B8 (-_GetVisibleSlotCount@CDefView@@AEAAHXZ.c)
 *     McTemplateU0zppqq_EtwEventWriteTransfer @ 0x1802467B4 (McTemplateU0zppqq_EtwEventWriteTransfer.c)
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
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  int v19; // r14d
  unsigned int v21; // ebx
  HWND v22; // rcx
  char CommonDialogViewFlags; // al
  void *v24; // [rsp+40h] [rbp-30h] BYREF
  __int64 v25; // [rsp+48h] [rbp-28h] BYREF
  int v26; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v27; // [rsp+54h] [rbp-1Ch] BYREF
  void *ppvOut; // [rsp+58h] [rbp-18h] BYREF

  CDefView::_ReleaseCurrentCollection((CDefView *)a1);
  v7 = CDefView::_EnsureCollectionSink((CDefView *)a1);
  if ( v7 < 0 )
    goto LABEL_41;
  v8 = *(_DWORD *)(a1 + 1292);
  *(_DWORD *)(a1 + 1292) = 1;
  IUnknown_SetSite(a2, (IUnknown *)a1);
  *(_DWORD *)(a1 + 1292) = v8;
  v9 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))a2->lpVtbl[4].Release)(
         a2,
         *(_QWORD *)(a1 + 1264),
         a1 + 1272);
  v7 = v9;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zppqq_EtwEventWriteTransfer(
      v10,
      (unsigned int)&Shell32_AdviseCollection_Start,
      v11,
      (_DWORD)a2,
      *(_QWORD *)(a1 + 1264),
      *(_DWORD *)(a1 + 1272),
      v9);
  if ( v7 < 0 )
  {
    IUnknown_SetSite(a2, 0LL);
LABEL_41:
    CDefView::_ReleaseCurrentCollection((CDefView *)a1);
    return (unsigned int)v7;
  }
  v12 = (struct IUnknown **)(a1 + 1256);
  IUnknown_Set((IUnknown **)(a1 + 1256), a2);
  CDefView::_UpdateCollectionPriority((CDefView *)a1);
  v25 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))(*v12)->lpVtbl->QueryInterface)(
         *v12,
         &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
         &v25) >= 0 )
  {
    if ( *(_QWORD *)(a1 + 856)
      || *(_QWORD *)(a1 + 568)
      && (CommonDialogViewFlags = CDefView::_GetCommonDialogViewFlags((CDefView *)a1),
          (CommonDialogViewFlags & 0x10) == 0) )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 24LL))(v25, (a1 + 336) & -(__int64)(a1 != 0));
    }
    if ( (IViewSettings_GetFolderFlags(*(struct IViewSettings **)(a1 + 1328)) & 0x80000) != 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 120LL))(v25, 1LL);
    v13 = v25;
    v14 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 128LL);
    if ( (*(_DWORD *)(a1 + 808) & 0x2000000) != 0 )
      VisibleSlotCount = CDefView::_GetVisibleSlotCount((CDefView *)a1);
    else
      VisibleSlotCount = CDefView::_GetMaxItemCount((CDefView *)a1);
    v14(v13, VisibleSlotCount);
  }
  if ( (*(_DWORD *)(a1 + 808) & 0x10000000) != 0
    && (int)IUnknown_QueryObject(*v12, &OID_ImageManager, &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471, &v24) >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v24 + 176LL))(v24, 1LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
  }
  if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 968) + 24LL))(
         *(_QWORD *)(a1 + 968),
         1LL,
         &v26) >= 0
    && v26 )
  {
    IUnknown_SetIDList(*v12, *(const struct _ITEMIDLIST_ABSOLUTE **)(a1 + 728));
  }
  if ( !(unsigned int)CDefView::_IsCollectionProvider((CDefView *)a1, v16, v17) )
  {
    *(_QWORD *)(a1 + 904) = a5;
    v18 = *(_QWORD *)(a1 + 1240);
    if ( v18 )
    {
      v19 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v18 + 96LL))(v18, *v12);
      v7 = v19;
      if ( v19 >= 0 )
      {
        if ( *(_BYTE *)(a1 + 1320) )
        {
          *(_BYTE *)(a1 + 1320) = 0;
          CDefView::_FireEvent((CDefView *)a1, 200, 0LL);
        }
        if ( a5 )
        {
          v21 = -1;
          ppvOut = 0LL;
          if ( IUnknown_QueryService(
                 *(IUnknown **)(a1 + 144),
                 &IID_IBrowserSettings,
                 &GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad,
                 &ppvOut) < 0
            || (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v27) < 0
            || (v21 = v27, v7 = v19, v27) )
          {
            SHProcessMessagesUntilEvent(v22, *(void **)(a5 + 8), v21);
            v7 = *(_DWORD *)(a5 + 16);
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
        }
      }
    }
    else
    {
      v7 = -2147467259;
    }
    *(_QWORD *)(a1 + 904) = 0LL;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v25);
  if ( v7 < 0 )
    goto LABEL_41;
  return (unsigned int)v7;
}
