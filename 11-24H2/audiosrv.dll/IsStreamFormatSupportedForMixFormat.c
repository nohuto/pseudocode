/*
 * XREFs of ?IsStreamFormatSupportedForMixFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@3PEAPEAU4@@Z
 * Callers:
 *     ?DeriveConnectorFormatFromStreamFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUtWAVEFORMATEX@@U_GUID@@33HPEAPEAU3@@Z
 *     ?DeriveOffloadConnectorFormatFromStreamFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@PEAUtWAVEFORMATEX@@U_GUID@@22KPEAPEAU2@@Z
 *     AudioServerGetMixFormat
 *     AudioServerIsFormatSupported
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??A?$CSimpleArray@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@V?$CSimpleArrayEqualHelper@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@@ATL@@@ATL@@QEAAAEAV?$shared_ptr@VSystemEffectChainDescriptor@@@std@@H@Z
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AreEnhancementsEnabled@CEndpointCharacteristics@@QEAAHXZ
 *     ?ConvertPCMWfxToIEEEFloat@@YAXPEAUtWAVEFORMATEX@@@Z
 *     ?EndpointConnectorSupportsProcessingModes@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?GetInitializedSystemEffectInterface@EffectPack@@QEAAJPEAVSystemEffectDescriptor@@W4APO_TYPE@@W4SystemEffectPosition@@U_GUID@@HHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Resolve@SystemEffectChainDescriptor@@IEAAJPEAVSystemEffectDescriptor@@@Z
 *     ?ResolveAllOverridingChains@SystemEffectDescriptor@@QEAAJXZ
 *     ?TryGetOverridingMixFormat@CEndpointCharacteristics@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?ValidateUncompressedWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     ?ValidateWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateAudioMediaType
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall IsStreamFormatSupportedForMixFormat(
        struct EndpointCharacteristicsDescriptor *a1,
        struct _GUID *a2,
        int a3,
        const struct tWAVEFORMATEX *a4,
        struct tWAVEFORMATEX *Src,
        struct tWAVEFORMATEX **a6)
{
  int v6; // r15d
  unsigned __int64 v8; // r13
  __int64 *v9; // rbx
  WAVEFORMATEX *v10; // rdi
  __int64 cbSize; // rsi
  struct _GUID *v12; // rax
  struct _GUID *v13; // r12
  __int64 v14; // rsi
  WAVEFORMATEX *v15; // rax
  struct tWAVEFORMATEX *v16; // r14
  __int64 k; // rdx
  _QWORD *v18; // rcx
  _QWORD *v19; // r8
  __int64 j; // r9
  _QWORD *v21; // rbx
  unsigned __int64 v22; // r14
  __int64 v23; // r15
  __int64 v24; // rax
  _QWORD *v25; // r13
  int InitializedSystemEffectInterface; // esi
  __int64 v27; // r15
  int v28; // r14d
  __int64 v29; // r12
  int v30; // ecx
  __int64 v31; // r10
  __int64 v32; // r11
  unsigned __int64 v33; // rax
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v34; // r15d
  int i; // eax
  unsigned __int64 v36; // rcx
  bool v37; // zf
  __int64 v38; // rdx
  CEndpointCharacteristics **v39; // r14
  __int64 v40; // rax
  int v41; // eax
  struct tWAVEFORMATEX **v42; // r13
  char v44; // si
  void *v45; // rcx
  const struct tWAVEFORMATEX *v46; // r14
  __int64 v47; // rsi
  struct tWAVEFORMATEX *v48; // rax
  struct tWAVEFORMATEX *v49; // rcx
  int m; // ecx
  __int64 v51; // rax
  __int64 *v52; // rax
  __int64 v53; // rax
  __int64 v54; // rcx
  IAudioMediaType *v55; // r14
  __int64 v56; // r8
  __int64 v57; // r9
  __int64 v58; // rax
  IAudioMediaType *ppIAudioMediaType; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD *v60; // [rsp+70h] [rbp-98h] BYREF
  __int64 *v61; // [rsp+78h] [rbp-90h] BYREF
  IAudioMediaType *v62[3]; // [rsp+80h] [rbp-88h] BYREF
  struct tWAVEFORMATEX *v63[2]; // [rsp+98h] [rbp-70h] BYREF
  char v64; // [rsp+A8h] [rbp-60h]
  struct _GUID v65; // [rsp+B8h] [rbp-50h] BYREF
  WAVEFORMATEX *pAudioFormat; // [rsp+C8h] [rbp-40h]
  WAVEFORMATEX *v67; // [rsp+D0h] [rbp-38h]
  struct _GUID *v68; // [rsp+D8h] [rbp-30h]
  struct _GUID *v69; // [rsp+E0h] [rbp-28h]
  __int64 v70; // [rsp+E8h] [rbp-20h]

  v8 = a3;
  LODWORD(v62[0]) = 0;
  v9 = 0LL;
  v61 = 0LL;
  LOBYTE(v6) = 1;
  LODWORD(ppIAudioMediaType) = v6;
  if ( a6 )
  {
    *a6 = 0LL;
  }
  v10 = 0LL;
  cbSize = Src->cbSize;
  v12 = (struct _GUID *)CoTaskMemAlloc(cbSize + 18);
  v13 = v12;
  v68 = v12;
  if ( !v12
    || (memcpy_0(v12, Src, cbSize + 18),
        v69 = v13,
        v14 = a4->cbSize,
        v15 = (WAVEFORMATEX *)CoTaskMemAlloc(v14 + 18),
        v16 = v15,
        pAudioFormat = v15,
        (v10 = v15) == 0LL) )
  {
    InitializedSystemEffectInterface = -2147024882;
    goto LABEL_74;
  }
  memcpy_0(v15, a4, v14 + 18);
  v67 = v10;
  if ( (*(_WORD *)&v13->Data4[6] & 0xFFF8u) > 0x100 )
  {
    goto LABEL_116;
  }
  if ( LOWORD(v13->Data1) == 0xFFFE )
  {
    LODWORD(ppIAudioMediaType) = (v13[1].Data1 & 0x70000) == 0;
  }
  ConvertPCMWfxToIEEEFloat((struct tWAVEFORMATEX *)v13);
  ConvertPCMWfxToIEEEFloat(v16);
  v21 = (_QWORD *)*((_QWORD *)a1 + 1);
  v22 = v8;
  if ( v8 >= v21[180] )
  {
    goto LABEL_145;
  }
  v23 = 96 * v8;
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(96 * v8 + v21[181]));
  if ( v8 >= v21[182] )
  {
    goto LABEL_145;
  }
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v23 + v21[183]));
  if ( v8 >= v21[184] )
  {
    goto LABEL_145;
  }
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v23 + v21[185]));
  if ( v8 >= v21[202] )
  {
    goto LABEL_145;
  }
  v24 = v21[203];
  v25 = (_QWORD *)*((_QWORD *)a1 + 1);
  v60 = v25;
  InitializedSystemEffectInterface = 0;
  if ( !*(_DWORD *)(v24 + 4 * v22) )
  {
    v9 = 0LL;
    v61 = 0LL;
    v34 = a3;
    if ( a3 != 3
      && !(unsigned int)EffectPack::EndpointConnectorSupportsProcessingModes(
                          (EffectPack *)v25,
                          (unsigned int)a3,
                          (__int64)v19,
                          j) )
    {
      v58 = gsl::span<SystemEffectDescriptor,-1>::operator[](v25 + 180, v22, v56, v57);
      v65 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
      InitializedSystemEffectInterface = EffectPack::GetInitializedSystemEffectInterface(
                                           (__int64)v25,
                                           v58,
                                           1,
                                           0,
                                           (__int128 *)&v65,
                                           0,
                                           1,
                                           a3,
                                           0LL,
                                           &v61,
                                           0LL);
      v9 = v61;
    }
    goto LABEL_58;
  }
  v9 = 0LL;
  v61 = 0LL;
  if ( v22 >= v25[180] )
  {
    goto LABEL_145;
  }
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v23 + v25[181]));
  if ( v22 >= v25[182] )
  {
    goto LABEL_145;
  }
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v23 + v25[183]));
  if ( v22 >= v25[184] )
  {
    goto LABEL_145;
  }
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v23 + v25[185]));
  if ( v22 >= v25[202] )
  {
    goto LABEL_145;
  }
  if ( !*(_DWORD *)(v25[203] + 4 * v22) )
  {
    goto LABEL_41;
  }
  if ( v22 >= v25[180] )
  {
    goto LABEL_145;
  }
  v27 = v25[181] + v23;
  if ( !CEndpointCharacteristics::AreEnhancementsEnabled((CEndpointCharacteristics *)v25[198]) && a3 != 3 )
  {
    v13 = a2;
    *(struct _GUID *)v63 = *a2;
    for ( i = 0; i < *(_DWORD *)(v27 + 8); ++i )
    {
      k = *(_QWORD *)v27 + 16LL * i;
      v36 = *(_QWORD *)k - (unsigned __int64)v63[0];
      if ( *(struct tWAVEFORMATEX **)k == v63[0] )
      {
        v36 = *(_QWORD *)(k + 8) - (unsigned __int64)v63[1];
      }
      if ( !v36 )
      {
        goto LABEL_100;
      }
    }
    i = -1;
LABEL_100:
    v37 = i == -1;
LABEL_54:
    if ( !v37 )
    {
      goto LABEL_55;
    }
    goto LABEL_41;
  }
  v13 = a2;
  v65 = *a2;
  *(struct _GUID *)v63 = v65;
  if ( *(_BYTE *)(v27 + 52) )
  {
    v28 = 0;
    v29 = 0LL;
    while ( v28 < *(_DWORD *)(v27 + 40) )
    {
      if ( v28 < 0 || v28 >= *(_DWORD *)(v27 + 40) )
      {
        ATL::_AtlRaiseException(0xC000008C);
        __debugbreak();
      }
      if ( *(_BYTE *)(*(_QWORD *)(v29 + *(_QWORD *)(v27 + 32)) + 20LL) )
      {
        v52 = (__int64 *)ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::operator[](
                           v27 + 32,
                           v28);
        if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(*v52, v63) != -1 )
        {
          EnterCriticalSection((LPCRITICAL_SECTION)(v27 + 56));
          v70 = v27 + 56;
          v53 = ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::operator[](
                  v27 + 32,
                  v28);
          v54 = *(_QWORD *)(v53 + 8);
          if ( v54 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v54 + 8));
            v9 = v61;
            v10 = v67;
          }
          v62[0] = *(IAudioMediaType **)v53;
          v55 = *(IAudioMediaType **)(v53 + 8);
          v62[1] = v55;
          if ( (int)SystemEffectChainDescriptor::Resolve(
                      (SystemEffectChainDescriptor *)v62[0],
                      (struct SystemEffectDescriptor *)v27) < 0 )
          {
            if ( v55 )
            {
              std::_Ref_count_base::_Decref((std::_Ref_count_base *)v55);
            }
            if ( v27 != -56 )
            {
              LeaveCriticalSection((LPCRITICAL_SECTION)(v27 + 56));
            }
            goto LABEL_40;
          }
          if ( v55 )
          {
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v55);
          }
          if ( v27 != -56 )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)(v27 + 56));
          }
          break;
        }
      }
      ++v28;
      v29 += 16LL;
    }
    v13 = a2;
  }
  v30 = 0;
  v31 = 0LL;
  for ( j = 0LL; ; j += 16LL )
  {
    if ( v31 >= *(int *)(v27 + 40) )
    {
      goto LABEL_40;
    }
    if ( j < 0 || v30 >= *(_DWORD *)(v27 + 40) )
    {
      ATL::_AtlRaiseException(0xC000008C);
      goto LABEL_134;
    }
    v32 = *(_QWORD *)(j + *(_QWORD *)(v27 + 32));
    for ( k = 0LL; ; k = (unsigned int)(k + 1) )
    {
      if ( (int)k >= *(_DWORD *)(v32 + 8) )
      {
        goto LABEL_96;
      }
      v19 = (_QWORD *)(*(_QWORD *)v32 + 16LL * (int)k);
      v33 = *v19 - (unsigned __int64)v63[0];
      if ( (struct tWAVEFORMATEX *)*v19 == v63[0] )
      {
        v33 = v19[1] - (unsigned __int64)v63[1];
      }
      if ( !v33 )
      {
        break;
      }
    }
    if ( (_DWORD)k != -1 )
    {
      break;
    }
LABEL_96:
    ++v30;
    ++v31;
  }
  if ( v30 != -1 )
  {
    if ( v30 < 0 || v30 >= *(_DWORD *)(v27 + 40) )
    {
      ATL::_AtlRaiseException(0xC000008C);
      __debugbreak();
    }
    v37 = *(_QWORD *)(*(_QWORD *)(v27 + 32) + 16LL * v30) == 0LL;
    goto LABEL_54;
  }
LABEL_40:
  v19 = *(_QWORD **)(v27 + 16);
  if ( !v19 )
  {
    goto LABEL_41;
  }
  for ( m = 0; ; ++m )
  {
    if ( m >= *((_DWORD *)v19 + 2) )
    {
      goto LABEL_41;
    }
    k = *v19 + 16LL * m;
    v51 = *(_QWORD *)k - *(_QWORD *)&v65.Data1;
    if ( *(_QWORD *)k == *(_QWORD *)&v65.Data1 )
    {
      v51 = *(_QWORD *)(k + 8) - *(_QWORD *)v65.Data4;
    }
    if ( !v51 )
    {
      break;
    }
  }
  if ( m == -1 )
  {
LABEL_41:
    v34 = a3;
    goto LABEL_57;
  }
  v13 = a2;
LABEL_55:
  v34 = a3;
  v18 = v60;
  if ( (unsigned __int64)a3 >= v60[180] )
  {
LABEL_145:
    _o_terminate(v18, k, v19, j);
    __debugbreak();
    JUMPOUT(0x180030D00LL);
  }
  v38 = v60[181] + 96LL * a3;
  v65 = *v13;
  InitializedSystemEffectInterface = EffectPack::GetInitializedSystemEffectInterface(
                                       (__int64)v60,
                                       v38,
                                       1,
                                       0,
                                       (__int128 *)&v65,
                                       0,
                                       0,
                                       a3,
                                       0LL,
                                       &v61,
                                       0LL);
  v9 = v61;
LABEL_57:
  v13 = v68;
LABEL_58:
  if ( InitializedSystemEffectInterface < 0 )
  {
    goto LABEL_74;
  }
  if ( v9 )
  {
    ppIAudioMediaType = 0LL;
    v62[0] = 0LL;
    v60 = 0LL;
    InitializedSystemEffectInterface = CreateAudioMediaType(pAudioFormat, pAudioFormat->cbSize + 18, &ppIAudioMediaType);
    if ( InitializedSystemEffectInterface >= 0 )
    {
      InitializedSystemEffectInterface = CreateAudioMediaType((const WAVEFORMATEX *)v13, LOWORD(v13[1].Data1) + 18, v62);
      if ( InitializedSystemEffectInterface < 0 )
      {
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v60);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v62);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&ppIAudioMediaType);
      }
      else
      {
        v39 = (CEndpointCharacteristics **)a1;
        v37 = (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 56LL))(*(_QWORD *)a1) == 0;
        v40 = *v9;
        if ( v37 )
        {
          v41 = (*(__int64 (__fastcall **)(__int64 *, IAudioMediaType *, IAudioMediaType *, _QWORD **))(v40 + 56))(
                  v9,
                  ppIAudioMediaType,
                  v62[0],
                  &v60);
        }
        else
        {
          v41 = (*(__int64 (__fastcall **)(__int64 *, IAudioMediaType *, IAudioMediaType *, _QWORD **))(v40 + 64))(
                  v9,
                  ppIAudioMediaType,
                  v62[0],
                  &v60);
        }
        InitializedSystemEffectInterface = v41;
        if ( v41 < 0 )
        {
          if ( v60 )
          {
            (*(void (__fastcall **)(_QWORD *))(*v60 + 16LL))(v60);
          }
          if ( v62[0] )
          {
            ((void (__fastcall *)(IAudioMediaType *))v62[0]->lpVtbl->Release)(v62[0]);
          }
          if ( ppIAudioMediaType )
          {
            ((void (__fastcall *)(IAudioMediaType *))ppIAudioMediaType->lpVtbl->Release)(ppIAudioMediaType);
          }
        }
        else
        {
          if ( v41 == 1 || (unsigned int)ValidateWaveFormatEx(Src) )
          {
            InitializedSystemEffectInterface = 1;
          }
          if ( v60 )
          {
            (*(void (__fastcall **)(_QWORD *))(*v60 + 16LL))(v60);
          }
          if ( v62[0] )
          {
            ((void (__fastcall *)(IAudioMediaType *))v62[0]->lpVtbl->Release)(v62[0]);
          }
          if ( ppIAudioMediaType )
          {
            ((void (__fastcall *)(IAudioMediaType *))ppIAudioMediaType->lpVtbl->Release)(ppIAudioMediaType);
          }
LABEL_73:
          v42 = a6;
          if ( a6 && InitializedSystemEffectInterface )
          {
            Src = 0LL;
            v63[0] = (struct tWAVEFORMATEX *)&Src;
            v63[1] = 0LL;
            v64 = 1;
            LODWORD(v62[0]) = 1;
            v65 = *a2;
            if ( (int)CEndpointCharacteristics::TryGetOverridingMixFormat(*v39, v34, &v65, &v63[1]) < 0
              || (v44 = 1, !Src) )
            {
              v44 = 0;
            }
            if ( v64 )
            {
              v45 = *(void **)v63[0];
              *(_QWORD *)v63[0] = v63[1];
              if ( v45 )
              {
                CoTaskMemFree(v45);
              }
            }
            v46 = a4;
            if ( v44 )
            {
              v46 = Src;
            }
            v47 = v46->cbSize;
            v48 = (struct tWAVEFORMATEX *)operator new[](v47 + 18, (const struct std::nothrow_t *)&std::nothrow);
            *v42 = v48;
            if ( v48 )
            {
              memcpy_0(v48, v46, v47 + 18);
              InitializedSystemEffectInterface = 1;
              v49 = Src;
              Src = 0LL;
              if ( v49 )
              {
                CoTaskMemFree(v49);
              }
            }
            else
            {
              InitializedSystemEffectInterface = -2147024882;
              wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                (void **)&Src,
                0LL);
            }
          }
        }
      }
      goto LABEL_74;
    }
LABEL_134:
    if ( v60 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v60 + 16LL))(v60);
    }
    if ( v62[0] )
    {
      ((void (__fastcall *)(IAudioMediaType *))v62[0]->lpVtbl->Release)(v62[0]);
    }
    if ( ppIAudioMediaType )
    {
      ((void (__fastcall *)(IAudioMediaType *))ppIAudioMediaType->lpVtbl->Release)(ppIAudioMediaType);
    }
    goto LABEL_74;
  }
  if ( (unsigned int)ValidateUncompressedWaveFormatEx((const struct tWAVEFORMATEX *)v13) )
  {
LABEL_116:
    InitializedSystemEffectInterface = -2004287480;
    goto LABEL_74;
  }
  if ( *(_DWORD *)&v13->Data2 != pAudioFormat->nSamplesPerSec
    || !(_BYTE)ppIAudioMediaType
    || HIWORD(v13->Data1) != pAudioFormat->nChannels
    || (unsigned int)ValidateWaveFormatEx(Src) )
  {
    InitializedSystemEffectInterface = 1;
    v39 = (CEndpointCharacteristics **)a1;
    goto LABEL_73;
  }
  InitializedSystemEffectInterface = 0;
LABEL_74:
  CoTaskMemFree(v10);
  CoTaskMemFree(v13);
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64 *))(*v9 + 16))(v9);
  }
  return (unsigned int)InitializedSystemEffectInterface;
}
