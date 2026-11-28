/*
 * XREFs of ??$MakeAndInitialize@VCExtensionList@@V1@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@V?$function@$$A6A_NPEBG@Z@wistd@@@Details@WRL@Microsoft@@YAJPEAPEAVCExtensionList@@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z @ 0x1802159A8
 * Callers:
 *     ?GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV?$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExtensionList@@@Z @ 0x180218EE0 (-GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV-$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExt.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180027CD8 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??1?$MakeAllocator@VCExtensionStateManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180214434 (--1-$MakeAllocator@VCExtensionStateManager@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CExtensionList@@QEAA@XZ @ 0x180216660 (--0CExtensionList@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@QEAAXPEAVCExtensionList@@@Z @ 0x180217184 (-Attach@-$ComPtr@VCExtensionList@@@WRL@Microsoft@@QEAAXPEAVCExtensionList@@@Z.c)
 *     ?InitializeWithAppIdFilter@CExtensionList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z @ 0x18021AA98 (-InitializeWithAppIdFilter@CExtensionList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIExtensionListIt.c)
 *     ?InternalRelease@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ @ 0x18021B020 (-InternalRelease@-$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CExtensionList,CExtensionList,CCoSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>> &,wistd::function<bool (unsigned short const *)>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  void *v6; // rax
  int v7; // edi
  CExtensionList *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rbx
  volatile int *v11; // rdx
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF
  void *v14; // [rsp+48h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v6;
  if ( v6 )
  {
    v8 = CExtensionList::CExtensionList((CExtensionList *)v6);
    v13 = 0LL;
    Microsoft::WRL::ComPtr<CExtensionList>::Attach(&v13, v8);
    v14 = 0LL;
    v9 = a3;
    v10 = v13;
    v7 = CExtensionList::InitializeWithAppIdFilter(v13, a2, v9);
    if ( v7 >= 0 )
    {
      if ( v10 )
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v10 + 28), v11);
      *a1 = v10;
      Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease(&v13);
      v7 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease(&v13);
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CExtensionStateManager>::~MakeAllocator<CExtensionStateManager>(&v14);
  return (unsigned int)v7;
}
