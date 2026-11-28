/*
 * XREFs of ??1CFSTransfer@@EEAA@XZ @ 0x1805484A0
 * Callers:
 *     ??_ECFSTransfer@@EEAAPEAXI@Z @ 0x1805488E0 (--_ECFSTransfer@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIRecycleBinManager@@@@YAXPEAPEAUIRecycleBinManager@@@Z @ 0x180008010 (--$SafeRelease@UIRecycleBinManager@@@@YAXPEAPEAUIRecycleBinManager@@@Z.c)
 *     ??$SafeRelease@UIPropertyChangeArray@@@@YAXPEAPEAUIPropertyChangeArray@@@Z @ 0x180041384 (--$SafeRelease@UIPropertyChangeArray@@@@YAXPEAPEAUIPropertyChangeArray@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DDFF4 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FD5A8 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180547B10 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBV-$basic_string@GU-$char_t_ea_180547B10.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x18054F554 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     SHFlushPrivateProfile @ 0x180554608 (SHFlushPrivateProfile.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFSTransfer::~CFSTransfer(CFSTransfer *this)
{
  const WCHAR *v2; // rcx
  DWORD FileAttributesW; // eax
  __int64 v4; // rcx
  __int64 v5; // rcx
  char *v6; // rcx
  char *v7; // rcx

  *(_QWORD *)this = &CFSTransfer::`vftable'{for `ITransferDestination'};
  *((_QWORD *)this + 1) = &CFSTransfer::`vftable'{for `ITransferSource2'};
  *((_QWORD *)this + 2) = &CFSTransfer::`vftable'{for `ITransferAdviseSink'};
  *((_QWORD *)this + 3) = &CFSTransfer::`vftable'{for `ITransferHelper'};
  *((_QWORD *)this + 4) = &CFSTransfer::`vftable'{for `IEnterpriseTransferDestination'};
  *((_QWORD *)this + 5) = &CFSTransfer::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 6) = &CFSTransfer::`vftable'{for `IFileOperationContextConsumer'};
  *((_QWORD *)this + 7) = &CFSTransfer::`vftable'{for `ISetFileChangeSourceInfo'};
  v2 = (const WCHAR *)*((_QWORD *)this + 35);
  if ( v2 )
  {
    FileAttributesW = GetFileAttributesW(v2);
    if ( FileAttributesW != -1 )
      SetFileAttributesW(*((LPCWSTR *)this + 35), FileAttributesW | 1);
    CoTaskMemFree(*((LPVOID *)this + 35));
  }
  if ( *((_QWORD *)this + 36) )
  {
    SHFlushPrivateProfile();
    CoTaskMemFree(*((LPVOID *)this + 36));
  }
  CFSTransfer::_ClearTransferInfo(this);
  SafeRelease<IPropertyChangeArray>((__int64 *)this + 104);
  SafeRelease<IRecycleBinManager>((__int64 *)this + 105);
  v4 = *((_QWORD *)this + 106);
  *((_QWORD *)this + 106) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  CoTaskMemFree(*((LPVOID *)this + 25));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 24) + 16LL))(*((_QWORD *)this + 24));
  std::_Deallocate<16,0>(
    *((void **)this + 113),
    (*((_QWORD *)this + 114) - *((_QWORD *)this + 113)) & 0xFFFFFFFFFFFFFFF8uLL);
  *((_QWORD *)this + 113) = 0LL;
  *((_QWORD *)this + 114) = 0LL;
  *((_QWORD *)this + 115) = 0LL;
  std::_List_node<std::pair<std::wstring const,int>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<std::wstring const,int>,void *>>>(
    v5,
    *((_QWORD ***)this + 111));
  std::_Deallocate<16,0>(*((void **)this + 111), 0x38uLL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)this + 31);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)this + 20);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)this + 19);
  v6 = (char *)*((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  v7 = (char *)*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 10);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 9);
}
