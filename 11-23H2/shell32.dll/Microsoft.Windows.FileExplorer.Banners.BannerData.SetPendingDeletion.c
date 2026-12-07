/*
 * XREFs of ?SetPendingDeletion@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAXXZ
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ
 *     CSimpleHashTable_unsigned_short_const___Microsoft::Windows::FileExplorer::Banners::BannerData___CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8266abdaba3d794dd5bf8f1671642e36___
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ?get@?$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::SetPendingDeletion(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this)
{
  const WCHAR *v1; // rdi
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = &pszStart;
  if ( *((_QWORD *)this + 4) )
  {
    v1 = (const WCHAR *)*((_QWORD *)this + 4);
  }
  v3 = (_DWORD *)wil::details::static_lazy<BannerLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_a16fd3360bf87acf34001323bee499c2_::_lambda_invoker_cdecl_)[1];
  if ( *v3 > 5u && tlgKeywordOn((__int64)v3, 0x200000000000LL) )
  {
    v6 = (__int64)v1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      v4,
      (unsigned __int8 *)dword_180761F00,
      0LL,
      v5,
      (const WCHAR **)&v6);
  }
  *((_BYTE *)this + 312) = 1;
}
