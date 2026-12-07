/*
 * XREFs of ?DiscoverConnectorProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@IPEATKSDATAFORMAT@@PEAUPacketSizeConstraints@@_N_JAEAV?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@PEAVCUnsupportedConnectorFormats@@@Z
 * Callers:
 *     ?DiscoverProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJXZ
 * Callees:
 *     ??$_Emplace_back_with_unused_capacity@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@AEAAAEAV?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@1@$$QEAV21@@Z
 *     ??$_Emplace_reallocate@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@AEAAPEAV?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@1@QEAV21@$$QEAV21@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??1?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@QEAA@XZ
 *     ??1CConnectorProcessingModeCharacteristics@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?_Tidy@?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@AEAAXXZ
 *     ?GetConnectorProcessingModeCharacteristicsFromDriver@CEndpointCharacteristics@@AEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUPacketSizeConstraints@@_N_JAEAV?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@@Z
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CEndpointCharacteristics::ForEachCandidateFormatForMode__lambda_5789e60fd85b99cd3c89d9f341e01d71___
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall CEndpointCharacteristics::DiscoverConnectorProcessingModeCharacteristics(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        union KSDATAFORMAT *a4,
        __int64 a5,
        unsigned __int8 a6,
        __int64 a7,
        _QWORD *a8,
        char a9)
{
  unsigned int v10; // r12d
  __int64 v12; // r9
  _QWORD *v13; // r15
  int v14; // esi
  int i; // r14d
  __int64 v16; // r10
  GUID *v17; // rax
  OLECHAR *v18; // rax
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rcx
  CConnectorProcessingModeCharacteristics *v22; // rdi
  __int64 v24; // [rsp+38h] [rbp-8F0h]
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v25; // [rsp+40h] [rbp-8E8h] BYREF
  CConnectorProcessingModeCharacteristics *v26; // [rsp+48h] [rbp-8E0h] BYREF
  LPOLESTR lpsz[2]; // [rsp+50h] [rbp-8D8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-8C8h] BYREF
  int cchMax[2]; // [rsp+68h] [rbp-8C0h] BYREF
  __int64 v30; // [rsp+70h] [rbp-8B8h] BYREF
  __int128 v31; // [rsp+78h] [rbp-8B0h] BYREF
  __int64 v32; // [rsp+88h] [rbp-8A0h]
  __int128 v33; // [rsp+90h] [rbp-898h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-888h]
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 *v35; // [rsp+A8h] [rbp-880h]
  GUID *p_rguid; // [rsp+B0h] [rbp-878h]
  __int64 *v37; // [rsp+B8h] [rbp-870h]
  __int64 *v38; // [rsp+C0h] [rbp-868h]
  char *v39; // [rsp+C8h] [rbp-860h]
  GUID rguid; // [rsp+D0h] [rbp-858h] BYREF
  wchar_t pszDest[1024]; // [rsp+E0h] [rbp-848h] BYREF

  v10 = a3;
  v25 = (int)a2;
  v12 = a5;
  v30 = a5;
  v13 = a8;
  v14 = 0;
  v31 = 0LL;
  v32 = 0LL;
  for ( i = 0; ; ++i )
  {
    if ( (unsigned __int64)(int)a2 >= *(_QWORD *)(a1 + 216) )
    {
      _o_terminate((int)a2, a2, a3, v12);
      __debugbreak();
      __debugbreak();
      JUMPOUT(0x180027B45LL);
    }
    v16 = *(_QWORD *)(a1 + 224);
    if ( i >= *(_DWORD *)(v16 + 16LL * (int)a2 + 8) )
    {
      break;
    }
    if ( i < 0 )
    {
      ATL::_AtlRaiseException(0xC000008C);
      __debugbreak();
    }
    v17 = (GUID *)(*(_QWORD *)(v16 + 16LL * (int)a2) + 16LL * i);
    rguid = *v17;
    *(GUID *)lpsz = *v17;
    if ( (unsigned int)CEndpointCharacteristics::GetConnectorProcessingModeCharacteristicsFromDriver(
                         a1,
                         lpsz,
                         a2,
                         v12,
                         a6,
                         a7,
                         (__int64 **)&v31) )
    {
      v18 = (OLECHAR *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      lpsz[0] = v18;
      if ( v18 )
      {
        *(GUID *)v18 = rguid;
        *((_QWORD *)v18 + 2) = 0LL;
        *((_QWORD *)v18 + 3) = 0LL;
        *((_QWORD *)v18 + 4) = 0LL;
        *((_QWORD *)v18 + 5) = 0LL;
        *((_QWORD *)v18 + 6) = 0LL;
        *((_QWORD *)v18 + 7) = 0LL;
      }
      else
      {
        v18 = 0LL;
      }
      v26 = (CConnectorProcessingModeCharacteristics *)v18;
      if ( !v18 )
      {
        v14 = -2147024882;
LABEL_26:
        std::unique_ptr<CConnectorProcessingModeCharacteristics>::~unique_ptr<CConnectorProcessingModeCharacteristics>(&v26);
        goto LABEL_29;
      }
      *(_QWORD *)&v33 = &v26;
      *((_QWORD *)&v33 + 1) = &a6;
      v34 = a1;
      v35 = &v25;
      p_rguid = &rguid;
      v37 = &v30;
      v38 = &a7;
      v39 = &a9;
      *(GUID *)lpsz = rguid;
      v14 = CEndpointCharacteristics::ForEachCandidateFormatForMode__lambda_5789e60fd85b99cd3c89d9f341e01d71___(
              (struct IPropertyStore **)a1,
              v25,
              v10,
              a4,
              (struct _GUID *)lpsz,
              &v33);
      if ( v14 < 0 )
      {
        goto LABEL_26;
      }
      if ( *((_QWORD *)v26 + 3) == *((_QWORD *)v26 + 2) )
      {
        pv = 0LL;
        if ( (*(int (__fastcall **)(_QWORD, LPVOID *))(**(_QWORD **)(a1 + 40) + 40LL))(*(_QWORD *)(a1 + 40), &pv) >= 0 )
        {
          lpsz[0] = 0LL;
          *(_QWORD *)cchMax = 0LL;
          LODWORD(v24) = v25;
          if ( (int)StringCchPrintfExW(
                      pszDest,
                      0x400uLL,
                      lpsz,
                      (unsigned __int64 *)cchMax,
                      0,
                      L"[%s], connector [%d] has no supported formats for mode - ",
                      pv,
                      v24) >= 0 )
          {
            StringFromGUID2(&rguid, lpsz[0], cchMax[0]);
            v21 = *(_QWORD *)(a1 + 8288);
            if ( *(_DWORD *)v21 > 2u
              && (*(_BYTE *)(v21 + 16) & 0x10) != 0
              && (*(_QWORD *)(v21 + 24) & 0x10LL) == *(_QWORD *)(v21 + 24) )
            {
              lpsz[0] = pszDest;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                v21,
                byte_1801A90A9,
                v19,
                v20,
                (const WCHAR **)lpsz);
            }
          }
        }
        CoTaskMemFree(pv);
        *(_DWORD *)(a1 + 260) = 1;
      }
      if ( *((_QWORD *)&v31 + 1) == v32 )
      {
        std::vector<std::unique_ptr<CConnectorProcessingModeCharacteristics>>::_Emplace_reallocate<std::unique_ptr<CConnectorProcessingModeCharacteristics>>(
          (__int64 **)&v31,
          *((__int64 **)&v31 + 1),
          (__int64 *)&v26);
      }
      else
      {
        std::vector<std::unique_ptr<CConnectorProcessingModeCharacteristics>>::_Emplace_back_with_unused_capacity<std::unique_ptr<CConnectorProcessingModeCharacteristics>>(
          (__int64)&v31,
          (__int64 *)&v26);
      }
      v22 = v26;
      if ( v26 )
      {
        CConnectorProcessingModeCharacteristics::~CConnectorProcessingModeCharacteristics(v26);
        operator delete(v22, (const struct std::nothrow_t *)0x40);
      }
    }
    a2 = (unsigned int)v25;
    v12 = v30;
  }
  std::vector<std::unique_ptr<CConnectorProcessingModeCharacteristics>>::operator=(v13, &v31);
LABEL_29:
  std::vector<std::unique_ptr<CConnectorProcessingModeCharacteristics>>::_Tidy((__int64)&v31);
  return (unsigned int)v14;
}
