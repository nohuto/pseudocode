/*
 * XREFs of ?_OpenOrCreateResource@CSimpleItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18038A570
 * Callers:
 *     ?CreateResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803893D0 (-CreateResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?OpenResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x180389A50 (-OpenResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800851B0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18029800C (--$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     BindCtx_SetMode_3 @ 0x180388ED8 (BindCtx_SetMode_3.c)
 *     ?_IsZoneIdentifierResource@@YA_NPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x18038A524 (-_IsZoneIdentifierResource@@YA_NPEBUSHELL_ITEM_RESOURCE@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CSimpleItemResources::_OpenOrCreateResource(
        IBindCtx **this,
        const struct SHELL_ITEM_RESOURCE *a2,
        __int64 a3,
        const struct _GUID *a4,
        void **a5)
{
  int StreamOnHGlobal; // ebx
  unsigned __int8 v8; // r8
  const struct SHELL_ITEM_RESOURCE *v9; // r9
  int v10; // ebx
  IBindCtx *v11; // rdi
  HRESULT (__stdcall *RegisterObjectBound)(IBindCtx *, IUnknown *); // rbx
  void *v13; // rcx
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // r9
  size_t v16; // rdx
  HGLOBAL v17; // rdi
  HGLOBAL hGlobal; // [rsp+40h] [rbp-C0h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, const struct _GUID *, void **); // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v21[104]; // [rsp+50h] [rbp-B0h] BYREF

  *a5 = 0LL;
  StreamOnHGlobal = -2147467259;
  if ( IsEqualGUID(&a2->guidType, &IRT_DATA) )
  {
    v10 = 2 * v8 + 32;
    hGlobal = 0LL;
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&hGlobal);
    StreamOnHGlobal = BindCtx_SetMode_3(this[3], v10, (LPBC *)&hGlobal);
    if ( StreamOnHGlobal >= 0 )
    {
      v20 = 0LL;
      v11 = this[2];
      RegisterObjectBound = v11->lpVtbl->RegisterObjectBound;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
      StreamOnHGlobal = ((__int64 (__fastcall *)(IBindCtx *, HGLOBAL, const GUID *, GUID *, __int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **)))RegisterObjectBound)(
                          v11,
                          hGlobal,
                          &BHID_Storage,
                          &GUID_0000000c_0000_0000_c000_000000000046,
                          &v20);
      if ( StreamOnHGlobal >= 0 )
        StreamOnHGlobal = (**v20)(v20, a4, a5);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
    }
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&hGlobal);
  }
  else if ( !v8 && *((_DWORD *)this + 18) != -1 && _IsZoneIdentifierResource(v9) )
  {
    StreamOnHGlobal = StringCchPrintfW(v21, 100LL, L"[ZoneTransfer]\nZoneId=%lu\n", *((unsigned int *)this + 18));
    if ( StreamOnHGlobal >= 0 )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( v21[v14] );
      hGlobal = 0LL;
      if ( v14 + 1 < v14 )
      {
        return (unsigned int)-2147024362;
      }
      else
      {
        StreamOnHGlobal = _AllocArray<unsigned short,CTGlobalAllocPolicy>(v13, 0, v14 + 1, &hGlobal);
        if ( StreamOnHGlobal >= 0 )
        {
          v15 = v14;
          v16 = v14 + 1;
          v17 = hGlobal;
          StringCchCopyNExW((STRSAFE_LPWSTR)hGlobal, v16, (char *)v21, v15, 0LL, 0LL, 0x300u);
          hGlobal = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hGlobal);
          StreamOnHGlobal = CreateStreamOnHGlobal(v17, 1, (LPSTREAM *)&hGlobal);
          if ( StreamOnHGlobal < 0 )
            GlobalFree(v17);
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
  return (unsigned int)StreamOnHGlobal;
}
