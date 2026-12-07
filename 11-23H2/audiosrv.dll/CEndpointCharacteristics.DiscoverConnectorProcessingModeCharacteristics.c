/*
 * XREFs of ?DiscoverConnectorProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@IPEATKSDATAFORMAT@@PEAUPacketSizeConstraints@@_N_JAEAV?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@PEAVCUnsupportedConnectorFormats@@@Z
 * Callers:
 *     ?DiscoverProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJXZ
 * Callees:
 *     ??$_Emplace_reallocate@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@QEAAPEAV?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@1@QEAV21@$$QEAV21@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_GCConnectorProcessingModeCharacteristics@@QEAAPEAXI@Z
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ??A?$span@VCAudioSignalProcessingModeArray@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeArray@@_K@Z
 *     ?_Tidy@?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@AEAAXXZ
 *     ?GetConnectorProcessingModeCharacteristicsFromDriver@CEndpointCharacteristics@@AEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUPacketSizeConstraints@@_N_JAEAV?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@@Z
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     CEndpointCharacteristics::ForEachCandidateFormatForMode__lambda_5789e60fd85b99cd3c89d9f341e01d71___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEndpointCharacteristics::DiscoverConnectorProcessingModeCharacteristics(
        CEndpointCharacteristics *this,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a2,
        unsigned int a3,
        unsigned int *a4,
        __int64 a5,
        unsigned __int8 a6,
        __int64 a7,
        _QWORD *a8,
        char a9)
{
  _QWORD *v12; // r15
  int v13; // edi
  int i; // esi
  __int64 v15; // rax
  GUID *v16; // rax
  CConnectorProcessingModeCharacteristics *v17; // rax
  CConnectorProcessingModeCharacteristics *v18; // rcx
  __int64 v19; // rdx
  _DWORD *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // [rsp+38h] [rbp-8F0h]
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v26; // [rsp+40h] [rbp-8E8h] BYREF
  CConnectorProcessingModeCharacteristics *v27; // [rsp+48h] [rbp-8E0h] BYREF
  int cchMax[4]; // [rsp+50h] [rbp-8D8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-8C8h] BYREF
  __int64 v30; // [rsp+68h] [rbp-8C0h] BYREF
  __int128 v31; // [rsp+70h] [rbp-8B8h] BYREF
  __int64 v32; // [rsp+80h] [rbp-8A8h]
  LPOLESTR lpsz; // [rsp+88h] [rbp-8A0h] BYREF
  __int64 v34[8]; // [rsp+90h] [rbp-898h] BYREF
  GUID rguid; // [rsp+D0h] [rbp-858h] BYREF
  wchar_t pszDest[1024]; // [rsp+E0h] [rbp-848h] BYREF

  v26 = a2;
  v30 = a5;
  v12 = a8;
  v13 = 0;
  v31 = 0LL;
  v32 = 0LL;
  for ( i = 0; ; ++i )
  {
    if ( i >= *(_DWORD *)(gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 24, a2)
                        + 8) )
    {
      std::vector<std::unique_ptr<CConnectorProcessingModeCharacteristics>>::operator=(v12, &v31);
      goto LABEL_15;
    }
    v15 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 24, v26);
    v16 = (GUID *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](v15, i);
    rguid = *v16;
    *(GUID *)cchMax = *v16;
    if ( (unsigned int)CEndpointCharacteristics::GetConnectorProcessingModeCharacteristicsFromDriver(
                         (__int64)this,
                         (__int128 *)cchMax,
                         v26,
                         v30,
                         a6,
                         a7,
                         (__int64 **)&v31) )
    {
      break;
    }
LABEL_13:
    a2 = v26;
  }
  v17 = (CConnectorProcessingModeCharacteristics *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  *(_QWORD *)cchMax = v17;
  if ( v17 )
  {
    *(GUID *)v17 = rguid;
    *((_QWORD *)v17 + 2) = 0LL;
    *((_QWORD *)v17 + 3) = 0LL;
    *((_QWORD *)v17 + 4) = 0LL;
    *((_QWORD *)v17 + 5) = 0LL;
    *((_QWORD *)v17 + 6) = 0LL;
    *((_QWORD *)v17 + 7) = 0LL;
  }
  else
  {
    v17 = 0LL;
  }
  v27 = v17;
  if ( !v17 )
  {
    v13 = -2147024882;
    goto LABEL_15;
  }
  v34[0] = (__int64)&v27;
  v34[1] = (__int64)&a6;
  v34[2] = (__int64)this;
  v34[3] = (__int64)&v26;
  v34[4] = (__int64)&rguid;
  v34[5] = (__int64)&v30;
  v34[6] = (__int64)&a7;
  v34[7] = (__int64)&a9;
  *(GUID *)cchMax = rguid;
  v13 = CEndpointCharacteristics::ForEachCandidateFormatForMode__lambda_5789e60fd85b99cd3c89d9f341e01d71___(
          this,
          v26,
          a3,
          a4,
          (struct _GUID *)cchMax,
          (CConnectorProcessingModeCharacteristics ***)v34);
  if ( v13 >= 0 )
  {
    v18 = v27;
    if ( *((_QWORD *)v27 + 3) - *((_QWORD *)v27 + 2) < 8uLL )
    {
      pv = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, LPVOID *))(**((_QWORD **)this + 5) + 40LL))(*((_QWORD *)this + 5), &pv) >= 0 )
      {
        *(_QWORD *)cchMax = 0LL;
        LODWORD(v25) = v26;
        if ( (int)StringCchPrintfExW(
                    pszDest,
                    0x400uLL,
                    &lpsz,
                    (unsigned __int64 *)cchMax,
                    0,
                    L"[%s], connector [%d] has no supported formats for mode - ",
                    pv,
                    v25) >= 0 )
        {
          StringFromGUID2(&rguid, lpsz, cchMax[0]);
          v21 = (_DWORD *)*((_QWORD *)this + 1036);
          if ( *v21 > 2u )
          {
            if ( tlgKeywordOn((__int64)v21, 16LL) )
            {
              *(_QWORD *)cchMax = pszDest;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                v22,
                (unsigned __int8 *)dword_180196210,
                v23,
                v24,
                (const WCHAR **)cchMax);
            }
          }
        }
      }
      CoTaskMemFree(pv);
      *((_DWORD *)this + 59) = 1;
      v18 = v27;
    }
    v19 = *((_QWORD *)&v31 + 1);
    if ( *((_QWORD *)&v31 + 1) == v32 )
    {
      std::vector<std::unique_ptr<CConnectorProcessingModeCharacteristics>>::_Emplace_reallocate<std::unique_ptr<CConnectorProcessingModeCharacteristics>>(
        (__int64 **)&v31,
        *((__int64 **)&v31 + 1),
        (__int64 *)&v27);
    }
    else
    {
      v27 = 0LL;
      **((_QWORD **)&v31 + 1) = v18;
      *((_QWORD *)&v31 + 1) = v19 + 8;
    }
    if ( v27 )
    {
      CConnectorProcessingModeCharacteristics::`scalar deleting destructor'(v27);
    }
    goto LABEL_13;
  }
  if ( v27 )
  {
    CConnectorProcessingModeCharacteristics::`scalar deleting destructor'(v27);
  }
LABEL_15:
  std::vector<std::unique_ptr<CConnectorProcessingModeCharacteristics>>::_Tidy((__int64)&v31);
  return (unsigned int)v13;
}
