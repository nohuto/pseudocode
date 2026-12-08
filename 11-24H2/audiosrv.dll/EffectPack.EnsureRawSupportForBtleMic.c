/*
 * XREFs of ?EnsureRawSupportForBtleMic@EffectPack@@AEAAJXZ
 * Callers:
 *     ?AddOsProcessingModeSupport@EffectPack@@AEAAJXZ
 * Callees:
 *     ??A?$span@H$0?0@gsl@@QEBAAEAH_K@Z
 *     ??A?$span@VCAudioSignalProcessingModeArray@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeArray@@_K@Z
 *     ??A?$span@VCAudioSignalProcessingModeMap@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeMap@@_K@Z
 *     ?Add@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?Add@?$CSimpleMap@U_GUID@@U1@V?$CSimpleMapEqualHelper@U_GUID@@U1@@ATL@@@ATL@@QEAAHAEBU_GUID@@0@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?Remove@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall EffectPack::EnsureRawSupportForBtleMic(EffectPack *this)
{
  __int64 v1; // rax
  const WCHAR *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  unsigned int v7; // ebx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // rdx
  struct _GUID *v15; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *((_QWORD *)this + 198);
  if ( *(_DWORD *)(v1 + 236) == 1 )
  {
    v3 = *(const WCHAR **)(v1 + 416);
    if ( v3 )
    {
      if ( CompareStringOrdinal(v3, -1, L"BTHLE", -1, 1) == 2 )
      {
        if ( !*(_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)this + 202, 0LL, v4, v5) )
        {
          v6 = 2521LL;
LABEL_6:
          v7 = -2147418113;
LABEL_7:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v6,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)v7);
          return v7;
        }
        v9 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, 0LL);
        if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                             v9,
                             &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) == -1 )
        {
          v10 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, 0LL);
          if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Remove(
                                v10,
                                &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
          {
            v6 = 2526LL;
            goto LABEL_6;
          }
          v13 = gsl::span<CAudioSignalProcessingModeMap,-1>::operator[]((unsigned __int64 *)this + 236, 0LL, v11, v12);
          if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                                v13,
                                v14,
                                &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
          {
            v7 = -2147024882;
            v6 = 2528LL;
            goto LABEL_7;
          }
          v15 = (struct _GUID *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                                  (unsigned __int64 *)this + 214,
                                  0LL);
          if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                                v15,
                                &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) )
          {
            v7 = -2147024882;
            v6 = 2530LL;
            goto LABEL_7;
          }
        }
      }
    }
  }
  return 0LL;
}
