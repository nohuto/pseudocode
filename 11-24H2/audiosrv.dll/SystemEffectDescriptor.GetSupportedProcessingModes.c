/*
 * XREFs of ?GetSupportedProcessingModes@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@W4SED_ENHANCEMENTSENABLESTATE@@@Z
 * Callers:
 *     ?CanBuildProcessingModesOnRawConnector@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@@Z
 *     ?DeriveAndCacheMixFormatsForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetAPOSupportedProcessingModes@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@AEAVCAudioSignalProcessingModeArray@@@Z
 *     ?InitializeCriticalAPOMetadata@EffectPack@@QEAAJXZ
 * Callees:
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?Add@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 *     ?RemoveAt@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHH@Z
 *     ?ResolveAllOverridingChains@SystemEffectDescriptor@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemEffectDescriptor::GetSupportedProcessingModes(__int64 *a1, _DWORD *a2, int a3)
{
  int v5; // esi
  void *v6; // rax
  int v7; // eax
  int v8; // r14d
  __int64 v9; // r15
  int v10; // esi
  __int64 v11; // r12
  unsigned int v12; // esi
  __int64 v13; // rax
  _OWORD *v14; // rax
  int v16; // r15d
  __int64 v17; // r14
  int v18; // r14d
  __int64 v19; // r15
  __int64 v20; // rax
  _QWORD *v21; // rdx
  int i; // eax
  _QWORD *v23; // r8
  __int64 v24; // rcx
  int v25; // esi
  __int64 v26; // r12
  unsigned int v27; // esi
  __int64 v28; // rax
  _OWORD *v29; // rax
  int v30; // esi
  __int64 v31; // rcx
  bool v32; // sf
  __int64 v33; // rdx
  _QWORD *v34; // rdx
  int j; // eax
  _QWORD *v36; // r8
  __int64 v37; // rcx
  __int64 v38; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a3 )
  {
    v5 = a2[2];
    if ( v5 == *((_DWORD *)a1 + 2) )
    {
      while ( v5 > 0 )
      {
        ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAt((__int64)a2, --v5);
      }
    }
    else
    {
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(a2);
      v6 = calloc(*((int *)a1 + 2), 0x10uLL);
      *(_QWORD *)a2 = v6;
      if ( v6 )
      {
        a2[3] = *((_DWORD *)a1 + 2);
      }
    }
    v7 = *((_DWORD *)a1 + 2);
    v8 = 0;
    if ( v7 > 0 )
    {
      v9 = 0LL;
      do
      {
        if ( v9 < 0 || v8 >= v7 )
        {
          ATL::_AtlRaiseException(0xC000008C);
          __debugbreak();
        }
        v10 = a2[2];
        v11 = *a1;
        if ( v10 != a2[3] )
        {
          goto LABEL_15;
        }
        if ( a2[3] )
        {
          v32 = (v10 & 0x40000000) != 0;
          v12 = 2 * v10;
          if ( v32 )
          {
            goto LABEL_18;
          }
        }
        else
        {
          v12 = 1;
        }
        if ( v12 <= 0x7FFFFFFuLL )
        {
          v13 = _o__recalloc(*(_QWORD *)a2, v12, 16LL);
          if ( v13 )
          {
            a2[3] = v12;
            *(_QWORD *)a2 = v13;
LABEL_15:
            v14 = (_OWORD *)(*(_QWORD *)a2 + 16LL * (int)a2[2]);
            if ( v14 )
            {
              *v14 = *(_OWORD *)(v9 + v11);
            }
            ++a2[2];
          }
        }
LABEL_18:
        v7 = *((_DWORD *)a1 + 2);
        ++v8;
        v9 += 16LL;
      }
      while ( v8 < v7 );
    }
    if ( a2[2] != v7 )
    {
      v33 = 569LL;
      goto LABEL_50;
    }
    return 0LL;
  }
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)a1);
  v16 = 0;
  v17 = 0LL;
LABEL_22:
  if ( v16 >= *((_DWORD *)a1 + 10) )
  {
    if ( !a1[2] )
    {
      return 0LL;
    }
    v18 = 0;
    v19 = 0LL;
    while ( 2 )
    {
      v20 = a1[2];
      if ( v18 >= *(_DWORD *)(v20 + 8) )
      {
        return 0LL;
      }
      if ( v18 < 0 )
      {
        ATL::_AtlRaiseException(0xC000008C);
        JUMPOUT(0x180033950LL);
      }
      v21 = (_QWORD *)(*(_QWORD *)v20 + 16LL * v18);
      for ( i = 0; ; ++i )
      {
        if ( i >= a2[2] )
        {
          goto LABEL_34;
        }
        v23 = (_QWORD *)(*(_QWORD *)a2 + 16LL * i);
        v24 = *v23 - *v21;
        if ( *v23 == *v21 )
        {
          v24 = v23[1] - v21[1];
        }
        if ( !v24 )
        {
          break;
        }
      }
      if ( i != -1 )
      {
LABEL_43:
        ++v18;
        v19 += 16LL;
        continue;
      }
      break;
    }
LABEL_34:
    v25 = a2[2];
    v26 = *(_QWORD *)a1[2];
    if ( v25 != a2[3] )
    {
LABEL_40:
      v29 = (_OWORD *)(*(_QWORD *)a2 + 16LL * (int)a2[2]);
      if ( v29 )
      {
        *v29 = *(_OWORD *)(v19 + v26);
      }
      ++a2[2];
      goto LABEL_43;
    }
    if ( a2[3] )
    {
      v32 = (v25 & 0x40000000) != 0;
      v27 = 2 * v25;
      if ( v32 )
      {
        goto LABEL_49;
      }
    }
    else
    {
      v27 = 1;
    }
    if ( v27 <= 0x7FFFFFFuLL )
    {
      v28 = _o__recalloc(*(_QWORD *)a2, v27, 16LL);
      if ( v28 )
      {
        a2[3] = v27;
        *(_QWORD *)a2 = v28;
        goto LABEL_40;
      }
    }
LABEL_49:
    v33 = 595LL;
    goto LABEL_50;
  }
  v30 = 0;
  if ( v17 < 0 )
  {
LABEL_67:
    ATL::_AtlRaiseException(0xC000008C);
    __debugbreak();
  }
  while ( 1 )
  {
    if ( v16 >= *((_DWORD *)a1 + 10) )
    {
      goto LABEL_67;
    }
    v31 = *(_QWORD *)(v17 + a1[4]);
    if ( v30 >= *(_DWORD *)(v31 + 8) )
    {
      ++v16;
      v17 += 16LL;
      goto LABEL_22;
    }
    if ( v30 < 0 )
    {
      ATL::_AtlRaiseException(0xC000008C);
      __debugbreak();
    }
    v34 = (_QWORD *)(*(_QWORD *)v31 + 16LL * v30);
    for ( j = 0; ; ++j )
    {
      if ( j >= a2[2] )
      {
        goto LABEL_59;
      }
      v36 = (_QWORD *)(*(_QWORD *)a2 + 16LL * j);
      v37 = *v36 - *v34;
      if ( *v36 == *v34 )
      {
        v37 = v36[1] - v34[1];
      }
      if ( !v37 )
      {
        break;
      }
    }
    if ( j == -1 )
    {
      break;
    }
LABEL_64:
    ++v30;
  }
LABEL_59:
  v38 = *(_QWORD *)(v17 + a1[4]);
  if ( v30 >= *(_DWORD *)(v38 + 8) )
  {
    ATL::_AtlRaiseException(0xC000008C);
    __debugbreak();
  }
  if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                       (struct _GUID *)a2,
                       (_OWORD *)(*(_QWORD *)v38 + 16LL * v30)) )
  {
    goto LABEL_64;
  }
  v33 = 583LL;
LABEL_50:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v33,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
