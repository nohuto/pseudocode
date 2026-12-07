/*
 * XREFs of ??1CFSTransfer@@EEAA@XZ
 * Callers:
 *     ??_ECFSTransfer@@EEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??$SafeRelease@UIPropertyChangeArray@@@@YAXPEAPEAUIPropertyChangeArray@@@Z
 *     ??$SafeRelease@UIRecycleBinManager@@@@YAXPEAPEAUIRecycleBinManager@@@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     SHFlushPrivateProfile
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFSTransfer::~CFSTransfer(CFSTransfer *this)
{
  const WCHAR *v2; // rcx
  DWORD FileAttributesW; // eax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  char *v7; // rcx
  char *v8; // rcx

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
    {
      SetFileAttributesW(*((LPCWSTR *)this + 35), FileAttributesW | 1);
    }
    CoTaskMemFree(*((LPVOID *)this + 35));
  }
  v4 = *((_QWORD *)this + 36);
  if ( v4 )
  {
    SHFlushPrivateProfile(v4);
    CoTaskMemFree(*((LPVOID *)this + 36));
  }
  CFSTransfer::_ClearTransferInfo(this);
  SafeRelease<IPropertyChangeArray>((__int64 *)this + 104);
  SafeRelease<IRecycleBinManager>((__int64 *)this + 105);
  v5 = *((_QWORD *)this + 106);
  *((_QWORD *)this + 106) = 0LL;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  CoTaskMemFree(*((LPVOID *)this + 25));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 24) + 16LL))(*((_QWORD *)this + 24));
  std::_Deallocate<16,0>(
    *((void **)this + 113),
    (*((_QWORD *)this + 114) - *((_QWORD *)this + 113)) & 0xFFFFFFFFFFFFFFF8uLL);
  *((_QWORD *)this + 113) = 0LL;
  *((_QWORD *)this + 114) = 0LL;
  *((_QWORD *)this + 115) = 0LL;
  std::_List_node<std::pair<std::wstring const,int>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<std::wstring const,int>,void *>>>(
    v6,
    *((_QWORD ***)this + 111));
  std::_Deallocate<16,0>(*((void **)this + 111), 0x38uLL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)this + 31);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)this + 20);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)this + 19);
  v7 = (char *)*((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v7);
  }
  v8 = (char *)*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v8);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 10);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 9);
}
