/*
 * XREFs of ?IsFormatSupportedOnHostConnector@EffectPack@@QEAA_NPEBUWAVEFORMATEXTENSIBLE@@@Z
 * Callers:
 *     ?IsFormatSupportedOnHostConnector@AudioEndpointInfo@@UEAA_NPEBUWAVEFORMATEXTENSIBLE@@@Z
 * Callees:
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?AreEnhancementsEnabled@CEndpointCharacteristics@@QEAAHXZ
 *     ?CompareWaveFormat@@YAHPEBUtWAVEFORMATEX@@0@Z
 *     ?IsCompressedSpatialFormat@@YA_NPEBUtWAVEFORMATEX@@@Z
 *     ?ResolveAllOverridingChains@SystemEffectDescriptor@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall EffectPack::IsFormatSupportedOnHostConnector(EffectPack *this, const struct WAVEFORMATEXTENSIBLE *a2)
{
  __int64 v2; // rsi
  _QWORD *v5; // rdx
  __int64 v6; // rcx
  char *v7; // r8
  __int64 v8; // r9
  char v9; // bl
  char v10; // si
  int i; // eax
  GUID v12; // xmm0
  GUID v13; // xmm1
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // r12
  _QWORD *v17; // rdx
  LONGLONG v18; // rcx
  _QWORD *v19; // rdi
  _QWORD *v20; // r12
  _QWORD *v21; // rcx
  LONGLONG v22; // rax
  const struct tWAVEFORMATEX ***v23; // r14
  const struct tWAVEFORMATEX ***v24; // r15
  unsigned int m; // ecx
  int j; // eax
  int k; // eax
  _QWORD *v29; // rdx
  LONGLONG v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-30h] BYREF

  v2 = *((_QWORD *)this + 198);
  v9 = 0;
  if ( !IsCompressedSpatialFormat(&a2->Format) )
  {
    if ( *(_BYTE *)(v2 + 8235) || CEndpointCharacteristics::AreEnhancementsEnabled((CEndpointCharacteristics *)v2) )
    {
      if ( !*((_QWORD *)this + 180) )
      {
        goto LABEL_74;
      }
      SystemEffectDescriptor::ResolveAllOverridingChains(*((SystemEffectDescriptor **)this + 181));
      if ( !*((_QWORD *)this + 182) )
      {
        goto LABEL_74;
      }
      SystemEffectDescriptor::ResolveAllOverridingChains(*((SystemEffectDescriptor **)this + 183));
      if ( !*((_QWORD *)this + 184) )
      {
        goto LABEL_74;
      }
      SystemEffectDescriptor::ResolveAllOverridingChains(*((SystemEffectDescriptor **)this + 185));
      if ( !*((_QWORD *)this + 214) )
      {
        goto LABEL_74;
      }
      v7 = (char *)*((_QWORD *)this + 215);
    }
    else
    {
      v7 = (char *)this + 2000;
    }
    v10 = 1;
    if ( *((_DWORD *)v7 + 2) )
    {
      for ( i = 0; i < *((_DWORD *)v7 + 2); ++i )
      {
        v5 = (_QWORD *)(*(_QWORD *)v7 + 16LL * i);
        v6 = *v5 - *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1;
        if ( *v5 == *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1 )
        {
          v6 = v5[1] - *(_QWORD *)GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data4;
        }
        if ( !v6 )
        {
          if ( i != -1 )
          {
            v12 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
            goto LABEL_18;
          }
          break;
        }
      }
      for ( j = 0; j < *((_DWORD *)v7 + 2); ++j )
      {
        v5 = (_QWORD *)(*(_QWORD *)v7 + 16LL * j);
        v6 = *v5 - *(_QWORD *)&GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3.Data1;
        if ( *v5 == *(_QWORD *)&GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3.Data1 )
        {
          v6 = v5[1] - *(_QWORD *)GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3.Data4;
        }
        if ( !v6 )
        {
          if ( j != -1 )
          {
            v12 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
            goto LABEL_18;
          }
          break;
        }
      }
      v12 = *(GUID *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[]((__int64)v7, 0);
LABEL_18:
      v13 = GUID_00000000_0000_0000_0000_000000000000;
    }
    else
    {
      v13 = GUID_00000000_0000_0000_0000_000000000000;
      v12 = GUID_00000000_0000_0000_0000_000000000000;
    }
    if ( *((_QWORD *)this + 236) )
    {
      v14 = *((_QWORD *)this + 237);
      v15 = 0;
      v16 = *((_QWORD *)this + 198);
      *(GUID *)&pvar.vt = v12;
      while ( 1 )
      {
        if ( v15 >= *(_DWORD *)(v14 + 16) )
        {
          goto LABEL_26;
        }
        v17 = (_QWORD *)(*(_QWORD *)v14 + 16LL * v15);
        v18 = *v17 - *(_QWORD *)&pvar.vt;
        if ( *v17 == *(_QWORD *)&pvar.vt )
        {
          v18 = v17[1] - pvar.hVal.QuadPart;
        }
        if ( !v18 )
        {
          break;
        }
        ++v15;
      }
      if ( v15 == -1 )
      {
LABEL_26:
        *(GUID *)&pvar.vt = v12;
        goto LABEL_27;
      }
      *(GUID *)&pvar.vt = v12;
      for ( k = 0; ; ++k )
      {
        if ( k >= *(_DWORD *)(v14 + 16) )
        {
          goto LABEL_71;
        }
        v29 = (_QWORD *)(*(_QWORD *)v14 + 16LL * k);
        v30 = *v29 - *(_QWORD *)&pvar.vt;
        if ( *v29 == *(_QWORD *)&pvar.vt )
        {
          v30 = v29[1] - pvar.hVal.QuadPart;
        }
        if ( !v30 )
        {
          break;
        }
      }
      if ( k == -1 )
      {
LABEL_71:
        *(GUID *)&pvar.vt = v13;
        goto LABEL_27;
      }
      if ( k < 0 )
      {
        ATL::_AtlRaiseException(0xC000008C);
        __debugbreak();
      }
      *(_OWORD *)&pvar.vt = *(_OWORD *)(*(_QWORD *)(v14 + 8) + 16LL * k);
LABEL_27:
      v19 = *(_QWORD **)(v16 + 272);
      v20 = *(_QWORD **)(v16 + 280);
      while ( v19 != v20 )
      {
        v21 = (_QWORD *)*v19;
        v22 = *(_QWORD *)*v19 - *(_QWORD *)&pvar.vt;
        if ( !v22 )
        {
          v22 = v21[1] - pvar.hVal.QuadPart;
        }
        if ( !v22 )
        {
          v23 = (const struct tWAVEFORMATEX ***)v21[2];
          v24 = (const struct tWAVEFORMATEX ***)v21[3];
          while ( v23 != v24 )
          {
            if ( (unsigned int)CompareWaveFormat(&a2->Format, **v23) )
            {
              return v10;
            }
            ++v23;
          }
        }
        ++v19;
      }
      return 0;
    }
LABEL_74:
    _o_terminate(v6, v5, v7, v8);
    __debugbreak();
    JUMPOUT(0x18002D714LL);
  }
  memset(&pvar, 0, sizeof(pvar));
  if ( (*(int (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**(_QWORD **)(v2 + 72) + 40LL))(
         *(_QWORD *)(v2 + 72),
         &PKEY_Endpoint_SPDIFFormatSupport,
         &pvar) >= 0
    && pvar.vt == 65
    && pvar.lVal >= 0xCu
    && pvar.ulVal == 16LL * *((unsigned int *)pvar.bstrblobVal.pData + 2) + 12 )
  {
    for ( m = 0; m < *((_DWORD *)pvar.bstrblobVal.pData + 2); ++m )
    {
      v31 = 16LL * m;
      v32 = *(_QWORD *)&a2->SubFormat.Data1 - *(_QWORD *)&pvar.bstrblobVal.pData[v31 + 12];
      if ( !v32 )
      {
        v32 = *(_QWORD *)a2->SubFormat.Data4 - *(_QWORD *)&pvar.bstrblobVal.pData[v31 + 20];
      }
      if ( !v32 )
      {
        v9 = 1;
        break;
      }
    }
  }
  PropVariantClear(&pvar);
  return v9;
}
