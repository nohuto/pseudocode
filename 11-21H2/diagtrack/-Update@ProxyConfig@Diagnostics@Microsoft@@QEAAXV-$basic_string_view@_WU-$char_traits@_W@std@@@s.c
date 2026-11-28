/*
 * XREFs of ?Update@ProxyConfig@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@J@Z @ 0x18015A4C0
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180151770 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18019A8F8 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@@Z @ 0x180005090 (--$Write@U-$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800B1C10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

int __fastcall Microsoft::Diagnostics::ProxyConfig::Update(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rax
  unsigned int v7; // r8d
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int8 *v11; // rdx
  _QWORD *v12; // rcx
  int v13; // r11d
  unsigned int v14; // r8d
  __int16 v15; // ax
  unsigned __int16 *v17; // [rsp+30h] [rbp-18h] BYREF
  __int16 v18; // [rsp+38h] [rbp-10h]
  int v19; // [rsp+60h] [rbp+18h] BYREF

  std::_Mutex_base::lock((std::_Mutex_base *)a1);
  v6 = *(_QWORD *)(a2 + 8);
  if ( a3 >= 0 )
  {
    if ( v6 )
      *(_DWORD *)(a1 + 152) = 0;
    else
      *(_DWORD *)(a1 + 156) = 0;
    return _Mtx_unlock((_Mtx_t)a1);
  }
  if ( v6 )
  {
    v12 = (_QWORD *)(a1 + 120);
    if ( *(_QWORD *)(a1 + 144) >= 8uLL )
      v12 = (_QWORD *)*v12;
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(
           (__int64)v12,
           *(_QWORD *)(a1 + 136),
           *(unsigned __int16 **)a2,
           _mm_srli_si128(*(__m128i *)a2, 8).m128i_i64[0]) )
    {
      v14 = *(_DWORD *)(a1 + 152) + 1;
      *(_DWORD *)(a1 + 152) = v14;
      if ( v14 >= 3 )
      {
        *(_DWORD *)(a1 + 156) = v13;
        if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 4608LL) )
        {
          v11 = (unsigned __int8 *)&unk_18039BE1F;
          goto LABEL_17;
        }
      }
    }
  }
  else
  {
    v7 = *(_DWORD *)(a1 + 156) + 1;
    *(_DWORD *)(a1 + 156) = v7;
    if ( v7 >= 3 )
    {
      *(_DWORD *)(a1 + 152) = 0;
      if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 4608LL) )
      {
        v11 = (unsigned __int8 *)&unk_18039BE85;
LABEL_17:
        v17 = *(unsigned __int16 **)a2;
        v15 = *(_WORD *)(a2 + 8);
        v19 = v9;
        v18 = 2 * v15;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary>(
          v8,
          v11,
          v9,
          v10,
          (__int64)&v19,
          (__int64 *)&v17);
      }
    }
  }
  return _Mtx_unlock((_Mtx_t)a1);
}
