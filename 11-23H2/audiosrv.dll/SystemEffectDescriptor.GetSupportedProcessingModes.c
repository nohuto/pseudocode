/*
 * XREFs of ?GetSupportedProcessingModes@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@W4SED_ENHANCEMENTSENABLESTATE@@@Z
 * Callers:
 *     ?GetAPOSupportedProcessingModes@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@AEAVCAudioSignalProcessingModeArray@@@Z
 *     ?InitializeCriticalAPOMetadata@EffectPack@@QEAAJXZ
 * Callees:
 *     ??4?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAV01@AEBV01@@Z
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ??A?$CSimpleArray@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@V?$CSimpleArrayEqualHelper@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@@ATL@@@ATL@@QEAAAEAV?$shared_ptr@VSystemEffectChainDescriptor@@@std@@H@Z
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?Add@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?ResolveAllOverridingChains@SystemEffectDescriptor@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemEffectDescriptor::GetSupportedProcessingModes(__int64 a1, __int64 a2, int a3)
{
  int v5; // edi
  __int64 v6; // rax
  int j; // edi
  __int64 v8; // r8
  int v9; // eax
  _QWORD *v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // rdx
  int i; // ebp
  struct _GUID **v15; // rax
  _QWORD *v16; // rax
  struct _GUID **v17; // rax
  _OWORD *v18; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 )
  {
    SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)a1);
    v5 = 0;
    if ( *(int *)(a1 + 40) > 0 )
    {
      while ( 2 )
      {
        for ( i = 0;
              i < *(_DWORD *)(*(_QWORD *)ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::operator[](
                                           a1 + 32,
                                           v5)
                            + 8LL);
              ++i )
        {
          v15 = (struct _GUID **)ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::operator[](
                                   a1 + 32,
                                   v5);
          v16 = (_QWORD *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](*v15, i);
          if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find((__int64 *)a2, v16) == -1 )
          {
            v17 = (struct _GUID **)ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::operator[](
                                     a1 + 32,
                                     v5);
            v18 = (_OWORD *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](*v17, i);
            if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                                  (struct _GUID *)a2,
                                  v18) )
            {
              v13 = 582LL;
LABEL_20:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v13,
                (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
                (const char *)0x8007000ELL);
              return 2147942414LL;
            }
          }
        }
        if ( ++v5 < *(_DWORD *)(a1 + 40) )
        {
          continue;
        }
        break;
      }
    }
    v6 = *(_QWORD *)(a1 + 16);
    if ( v6 )
    {
      for ( j = 0; j < *(_DWORD *)(v6 + 8); ++j )
      {
        if ( j < 0 || j >= *(_DWORD *)(v6 + 8) )
        {
          ATL::_AtlRaiseException(0xC000008C);
          JUMPOUT(0x180097C8ELL);
        }
        v8 = *(_QWORD *)v6 + 16LL * j;
        v9 = 0;
        if ( *(int *)(a2 + 8) <= 0 )
        {
          goto LABEL_14;
        }
        while ( 1 )
        {
          v10 = (_QWORD *)(*(_QWORD *)a2 + 16LL * v9);
          v11 = *v10 - *(_QWORD *)v8;
          if ( *v10 == *(_QWORD *)v8 )
          {
            v11 = v10[1] - *(_QWORD *)(v8 + 8);
          }
          if ( !v11 )
          {
            break;
          }
          if ( ++v9 >= *(_DWORD *)(a2 + 8) )
          {
            goto LABEL_14;
          }
        }
        if ( v9 == -1 )
        {
LABEL_14:
          if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                                (struct _GUID *)a2,
                                (_OWORD *)v8) )
          {
            v13 = 594LL;
            goto LABEL_20;
          }
        }
        v6 = *(_QWORD *)(a1 + 16);
      }
    }
  }
  else
  {
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator=(a2, a1);
    if ( *(_DWORD *)(a2 + 8) != *(_DWORD *)(a1 + 8) )
    {
      v13 = 568LL;
      goto LABEL_20;
    }
  }
  return 0LL;
}
