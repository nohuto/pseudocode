/*
 * XREFs of ?_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18050E928
 * Callers:
 *     ?Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x18050E220 (-Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CacheItemOnShellItem@@YAJPEAUIUnknown@@PEAUIItem@@@Z @ 0x1803DFC8C (-CacheItemOnShellItem@@YAJPEAUIUnknown@@PEAUIItem@@@Z.c)
 *     ?_ClearCachedItemsOnShellItems@@YAXPEAUIUnknown@@@Z @ 0x18050E6D0 (-_ClearCachedItemsOnShellItems@@YAXPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::_GetDevirtualizedSelection(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT Instance; // ebx
  unsigned int v6; // edi
  struct IUnknown *ppv; // [rsp+30h] [rbp-30h] BYREF
  struct IUnknown *v9; // [rsp+38h] [rbp-28h] BYREF
  struct IItem *v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( *((_DWORD *)this + 22) && *((_QWORD *)this + 15) )
  {
    ppv = 0LL;
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_ShellItemArrayAsCollection,
                 0LL,
                 &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 (void **)&ppv);
    if ( Instance >= 0 )
    {
      v6 = 0;
      while ( v6 < *((_DWORD *)this + 22) )
      {
        v9 = 0LL;
        Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IUnknown **))(**((_QWORD **)this + 15) + 64LL))(
                     *((_QWORD *)this + 15),
                     v6,
                     &v9);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(struct IUnknown *, struct IUnknown *))ppv->lpVtbl[1].Release)(ppv, v9);
          if ( Instance >= 0 )
          {
            v11 = 0LL;
            if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 15))(
                   *((_QWORD *)this + 15),
                   &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                   &v11) >= 0 )
            {
              v10 = 0LL;
              if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v11 + 32LL))(
                     v11,
                     v6,
                     &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                     &v10) >= 0 )
                CacheItemOnShellItem(v9, (IUnknown *)v10);
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
          }
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v9);
        ++v6;
        if ( Instance < 0 )
          goto LABEL_16;
      }
      Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))ppv->lpVtbl->QueryInterface)(
                   ppv,
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   a3);
      if ( Instance >= 0 )
        goto LABEL_17;
LABEL_16:
      _ClearCachedItemsOnShellItems(ppv);
    }
LABEL_17:
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&ppv);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)Instance;
}
