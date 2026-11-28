/*
 * XREFs of ?_OpenOrCreateResource@CSimpleItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1803145AC
 * Callers:
 *     ?CreateResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803133F0 (-CreateResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?OpenResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x180313A80 (-OpenResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800AA980 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180255450 (--$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     BindCtx_SetMode_3 @ 0x180312F48 (BindCtx_SetMode_3.c)
 *     ?_IsZoneIdentifierResource@@YA_NPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x180314558 (-_IsZoneIdentifierResource@@YA_NPEBUSHELL_ITEM_RESOURCE@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CSimpleItemResources::_OpenOrCreateResource(
        CSimpleItemResources *this,
        const struct SHELL_ITEM_RESOURCE *a2,
        unsigned __int8 a3,
        const struct _GUID *a4,
        void **a5)
{
  int v6; // esi
  int StreamOnHGlobal; // ebx
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, HGLOBAL, const GUID *, GUID *, __int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **)); // rbx
  void *v12; // rcx
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // r9
  size_t v15; // rdx
  HGLOBAL v16; // rdi
  HGLOBAL hGlobal; // [rsp+40h] [rbp-C0h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, const struct _GUID *, void **); // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v20[104]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = a3;
  *a5 = 0LL;
  StreamOnHGlobal = -2147467259;
  v9 = *(_QWORD *)&a2->guidType.Data1 - IRT_DATA;
  if ( *(_QWORD *)&a2->guidType.Data1 == (_QWORD)IRT_DATA )
    v9 = *(_QWORD *)a2->guidType.Data4 - *((_QWORD *)&IRT_DATA + 1);
  if ( v9 )
  {
    if ( !a3 && *((_DWORD *)this + 18) != -1 && _IsZoneIdentifierResource(a2) )
    {
      StreamOnHGlobal = StringCchPrintfW(v20, 100LL, L"[ZoneTransfer]\nZoneId=%lu\n", *((unsigned int *)this + 18));
      if ( StreamOnHGlobal >= 0 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( v20[v13] );
        hGlobal = 0LL;
        if ( v13 + 1 < v13 )
        {
          return (unsigned int)-2147024362;
        }
        else
        {
          StreamOnHGlobal = _AllocArray<unsigned short,CTGlobalAllocPolicy>(v12, 0, v13 + 1, &hGlobal);
          if ( StreamOnHGlobal >= 0 )
          {
            v14 = v13;
            v15 = v13 + 1;
            v16 = hGlobal;
            StringCchCopyNExW((STRSAFE_LPWSTR)hGlobal, v15, (char *)v20, v14, 0LL, 0LL, 0x300u);
            hGlobal = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hGlobal);
            StreamOnHGlobal = CreateStreamOnHGlobal(v16, 1, (LPSTREAM *)&hGlobal);
            if ( StreamOnHGlobal < 0 )
              GlobalFree(v16);
            else
              StreamOnHGlobal = (**(__int64 (__fastcall ***)(HGLOBAL, const struct _GUID *, void **))hGlobal)(
                                  hGlobal,
                                  a4,
                                  a5);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hGlobal);
          }
        }
      }
    }
  }
  else
  {
    hGlobal = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&hGlobal);
    StreamOnHGlobal = BindCtx_SetMode_3(*((IBindCtx **)this + 3), 2 * v6 + 32, (LPBC *)&hGlobal);
    if ( StreamOnHGlobal >= 0 )
    {
      v19 = 0LL;
      v10 = *((_QWORD *)this + 2);
      v11 = *(__int64 (__fastcall **)(__int64, HGLOBAL, const GUID *, GUID *, __int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **)))(*(_QWORD *)v10 + 24LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
      StreamOnHGlobal = v11(v10, hGlobal, &BHID_Storage, &GUID_0000000c_0000_0000_c000_000000000046, &v19);
      if ( StreamOnHGlobal >= 0 )
        StreamOnHGlobal = (**v19)(v19, a4, a5);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&hGlobal);
  }
  return (unsigned int)StreamOnHGlobal;
}
