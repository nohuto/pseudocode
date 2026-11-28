/*
 * XREFs of ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x180369B90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180011698 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ILIsEqual @ 0x180012A20 (ILIsEqual.c)
 *     FilterOnAttributes @ 0x18002F0A4 (FilterOnAttributes.c)
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 *     ?_GetItemArray@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800A0E64 (-_GetItemArray@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x1800AF854 (-_GetEnumFlags@CDefView@@AEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyUnOwned@UIChildId@@@@@@QEAAJPEAUIChildId@@PEAH@Z @ 0x1801B1712 (-AppendPtr@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyUnOwned@UIChildId@@@@@@QEAAJPEAUIChildId@.c)
 *     ?CreateIDListArrayFromChildIdArray@@YAJPEBV?$CDPA@UIChildId@@V?$CTContainer_PolicyUnOwned@UIChildId@@@@@@PEAPEAPEFBU_ITEMID_CHILD@@PEAI@Z @ 0x180369E08 (-CreateIDListArrayFromChildIdArray@@YAJPEBV-$CDPA@UIChildId@@V-$CTContainer_PolicyUnOwned@UIChil.c)
 *     ?_Attributes@CDefView@@AEAAKPEAUIItem@@K@Z @ 0x180379C80 (-_Attributes@CDefView@@AEAAKPEAUIItem@@K@Z.c)
 *     ?_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z @ 0x18037A728 (-_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::CreateEnumIDListFromContents(
        LPCITEMIDLIST *this,
        const ITEMIDLIST *a2,
        int a3,
        struct IEnumIDList **a4)
{
  int ItemArray; // ebx
  const struct _GUID *v8; // r8
  int v9; // edx
  unsigned int v10; // edi
  CDefView *v11; // rcx
  unsigned int v12; // r8d
  int v13; // eax
  struct _DPA *v14; // rcx
  HDPA hdpa; // [rsp+30h] [rbp-30h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-28h] BYREF
  struct IItem *v18; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+48h] [rbp-18h] BYREF
  void *v20; // [rsp+50h] [rbp-10h] BYREF

  *a4 = 0LL;
  ItemArray = -2147467259;
  if ( ILIsEqual(a2, this[82]) && (a3 & (unsigned int)CDefView::_GetEnumFlags((CDefView *)(this - 16))) == a3 )
  {
    v20 = 0LL;
    ItemArray = CDefView::_GetItemArray((CDefView *)(this - 16), 0, v8, &v20);
    if ( ItemArray >= 0 )
    {
      ItemArray = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v20 + 24LL))(v20, &v19);
      if ( ItemArray >= 0 )
      {
        hdpa = 0LL;
        v9 = 1;
        if ( v19 )
          v9 = v19;
        if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, v9) )
        {
          v10 = 0;
          while ( v10 < v19 )
          {
            v18 = 0LL;
            ItemArray = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v20 + 32LL))(
                          v20,
                          v10,
                          &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                          &v18);
            if ( ItemArray >= 0 )
            {
              v13 = CDefView::_Attributes(v11, v18, v12);
              if ( (unsigned int)FilterOnAttributes(v13, a3, 0) )
              {
                ItemArray = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, HLOCAL *))(*(_QWORD *)v18 + 72LL))(
                              v18,
                              &unk_180775330,
                              &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
                              &hMem);
                if ( ItemArray >= 0 )
                {
                  ItemArray = CDPA_Base<IChildId,CTContainer_PolicyUnOwned<IChildId>>::AppendPtr(&hdpa, hMem);
                  if ( ItemArray >= 0 )
                    (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 8LL))(hMem);
                  (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
                }
              }
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v18);
            ++v10;
            if ( ItemArray < 0 )
              goto LABEL_21;
          }
          ItemArray = CreateIDListArrayFromChildIdArray(&hdpa, &hMem, &v18);
          if ( ItemArray >= 0 )
          {
            ItemArray = _CreateIEnumIDListOnIDLists((const struct _ITEMID_CHILD *const *)hMem, (unsigned int)v18, 0, a4);
            LocalFree(hMem);
          }
        }
        else
        {
          ItemArray = -2147024882;
        }
LABEL_21:
        v14 = hdpa;
        if ( hdpa )
        {
          DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
          v14 = 0LL;
        }
        if ( v14 )
        {
          DPA_DestroyCallback(
            v14,
            (PFNDAENUMCALLBACK)CDPA_Base<IChildId,CTContainer_PolicyUnOwned<IChildId>>::_StandardDestroyCB,
            0LL);
          DPA_Destroy(0LL);
        }
      }
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v20);
  }
  return (unsigned int)ItemArray;
}
