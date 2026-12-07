/*
 * XREFs of ?IsAPOModeSupported@EffectPack@@QEAAHW4FXEnablementConsideration@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callers:
 *     ?AddSpatialAudioProcessingSupportForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?DeriveAudioProcessingModeConfiguration@@YAJKHHPEAUEndpointCharacteristicsDescriptor@@W4SYSTEM_AUDIO_STREAM_TYPE@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIProcessSubmixProxy@@HHPEBUtWAVEFORMATEX@@PEAU_GUID@@6666@Z
 *     ?GetAECInsertionPolicy@EffectPolicy@@SAJPEAVEffectPack@@PEAUIPropertyStore@@PEAVSystemEffectDescriptor@@U_GUID@@PEAW4INBOX_AEC_INSERTION_POLICY@@AEAU_AEC_POLICY_RESULTS@@@Z
 *     ?GetModeEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?IsProcessingModeSupportedOnHostConnector@CPolicyConfig@@QEAAHPEBGU_GUID@@@Z
 *     _lambda_21bb52552dca50bd40a51d823a555e21_::operator()
 * Callees:
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Resolve@SystemEffectChainDescriptor@@IEAAJPEAVSystemEffectDescriptor@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall EffectPack::IsAPOModeSupported(_QWORD *a1, __int64 a2, __int128 *a3, __int64 a4)
{
  int v4; // r15d
  __int64 v6; // rdi
  unsigned int v7; // ebx
  BOOL v8; // esi
  __int64 v9; // rcx
  int v10; // r14d
  __int64 v11; // r9
  __int64 j; // rdx
  __int64 v13; // r10
  int v14; // ecx
  __int64 v15; // r10
  __int64 m; // r8
  __int64 v17; // r11
  int n; // eax
  _QWORD *v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  int ii; // eax
  _QWORD *v23; // rdx
  __int64 v24; // rcx
  bool v25; // zf
  int i; // eax
  _QWORD *v28; // rdx
  __int64 v29; // rcx
  int k; // eax
  _QWORD *v31; // r8
  __int64 v32; // rcx
  _QWORD *v33; // r14
  __int64 v34; // rax
  std::_Ref_count_base *v35; // r14
  __int128 v36; // [rsp+20h] [rbp-40h]
  __int128 v37; // [rsp+20h] [rbp-40h]
  __int128 v38; // [rsp+30h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF

  v4 = a4;
  if ( (unsigned __int64)(int)a4 >= a1[182] )
  {
LABEL_75:
    _o_terminate(a1, a2, a3, a4);
    __debugbreak();
    JUMPOUT(0x180034AF7LL);
  }
  v6 = a1[183] + 96LL * (int)a4;
  v7 = 0;
  if ( (_DWORD)a2 != 1 )
  {
    v8 = 1;
    v9 = *(_QWORD *)(a1[198] + 80LL);
    if ( v9 )
    {
      memset(&pvar, 0, sizeof(pvar));
      if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v9 + 40LL))(
             v9,
             &PKEY_AudioEndpoint_Disable_SysFx,
             &pvar) >= 0
        && pvar.vt == 19 )
      {
        v8 = pvar.lVal == 0;
      }
      PropVariantClear(&pvar);
      if ( !v8 && v4 != 3 )
      {
        v37 = *a3;
        for ( i = 0; i < *(_DWORD *)(v6 + 8); ++i )
        {
          v28 = (_QWORD *)(*(_QWORD *)v6 + 16LL * i);
          v29 = *v28 - v37;
          if ( *v28 == (_QWORD)v37 )
          {
            v29 = v28[1] - *((_QWORD *)&v37 + 1);
          }
          if ( !v29 )
          {
            goto LABEL_49;
          }
        }
        i = -1;
LABEL_49:
        LOBYTE(v7) = i != -1;
        return v7;
      }
    }
  }
  v38 = *a3;
  v36 = *a3;
  if ( !*(_BYTE *)(v6 + 52) )
  {
    goto LABEL_15;
  }
  v10 = 0;
  v11 = 0LL;
  for ( j = 0LL; ; j += 16LL )
  {
    if ( v11 >= *(int *)(v6 + 40) )
    {
      goto LABEL_15;
    }
    if ( j < 0 || v10 >= *(_DWORD *)(v6 + 40) )
    {
      ATL::_AtlRaiseException(0xC000008C);
      __debugbreak();
    }
    v13 = *(_QWORD *)(j + *(_QWORD *)(v6 + 32));
    if ( *(_BYTE *)(v13 + 20) )
    {
      for ( k = 0; ; ++k )
      {
        if ( k >= *(_DWORD *)(v13 + 8) )
        {
          goto LABEL_14;
        }
        v31 = (_QWORD *)(*(_QWORD *)v13 + 16LL * k);
        v32 = *v31 - v36;
        if ( *v31 == (_QWORD)v36 )
        {
          v32 = v31[1] - *((_QWORD *)&v36 + 1);
        }
        if ( !v32 )
        {
          break;
        }
      }
      if ( k != -1 )
      {
        break;
      }
    }
LABEL_14:
    ++v10;
    ++v11;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(v6 + 56));
  if ( v10 < 0 || v10 >= *(_DWORD *)(v6 + 40) )
  {
LABEL_74:
    ATL::_AtlRaiseException(0xC000008C);
    goto LABEL_75;
  }
  v33 = (_QWORD *)(*(_QWORD *)(v6 + 32) + 16LL * v10);
  v34 = v33[1];
  if ( v34 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v34 + 8));
  }
  *(_QWORD *)&pvar.vt = *v33;
  v35 = (std::_Ref_count_base *)v33[1];
  pvar.hVal.QuadPart = (LONGLONG)v35;
  if ( (int)SystemEffectChainDescriptor::Resolve(
              *(SystemEffectChainDescriptor **)&pvar.vt,
              (struct SystemEffectDescriptor *)v6) >= 0 )
  {
    if ( v35 )
    {
      std::_Ref_count_base::_Decref(v35);
    }
    if ( v6 != -56 )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)(v6 + 56));
    }
LABEL_15:
    v14 = 0;
    v15 = 0LL;
    for ( m = 0LL; ; m += 16LL )
    {
      if ( v15 >= *(int *)(v6 + 40) )
      {
        goto LABEL_27;
      }
      if ( m < 0 || v14 >= *(_DWORD *)(v6 + 40) )
      {
        ATL::_AtlRaiseException(0xC000008C);
        __debugbreak();
      }
      v17 = *(_QWORD *)(m + *(_QWORD *)(v6 + 32));
      for ( n = 0; ; ++n )
      {
        if ( n >= *(_DWORD *)(v17 + 8) )
        {
          goto LABEL_40;
        }
        v19 = (_QWORD *)(*(_QWORD *)v17 + 16LL * n);
        v20 = *v19 - v36;
        if ( *v19 == (_QWORD)v36 )
        {
          v20 = v19[1] - *((_QWORD *)&v36 + 1);
        }
        if ( !v20 )
        {
          break;
        }
      }
      if ( n != -1 )
      {
        break;
      }
LABEL_40:
      ++v14;
      ++v15;
    }
    if ( v14 == -1 )
    {
      goto LABEL_27;
    }
    if ( v14 >= 0 && v14 < *(_DWORD *)(v6 + 40) )
    {
      v25 = *(_QWORD *)(*(_QWORD *)(v6 + 32) + 16LL * v14) == 0LL;
LABEL_37:
      if ( !v25 )
      {
        return 1;
      }
      return v7;
    }
    ATL::_AtlRaiseException(0xC000008C);
    goto LABEL_74;
  }
  if ( v35 )
  {
    std::_Ref_count_base::_Decref(v35);
  }
  if ( v6 != -56 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(v6 + 56));
  }
LABEL_27:
  v21 = *(_QWORD *)(v6 + 16);
  if ( v21 )
  {
    for ( ii = 0; ii < *(_DWORD *)(v21 + 8); ++ii )
    {
      v23 = (_QWORD *)(*(_QWORD *)v21 + 16LL * ii);
      v24 = *v23 - v38;
      if ( *v23 == (_QWORD)v38 )
      {
        v24 = v23[1] - *((_QWORD *)&v38 + 1);
      }
      if ( !v24 )
      {
        v25 = ii == -1;
        goto LABEL_37;
      }
    }
  }
  return v7;
}
