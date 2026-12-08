/*
 * XREFs of ?CreateOverrideChainLists@SystemEffectDescriptor@@AEAAJIPEBU_GUID@@W4SED_APOPLACEMENT@@AEAV?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@2@Z
 * Callers:
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?UpdateEffectsInOverridingChain@SystemEffectDescriptor@@QEAAJPEAVSystemEffectChainDescriptor@@IPEBU_GUID@@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@@Z
 * Callees:
 *     ??4?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAV01@AEBV01@@Z
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ?Add@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemEffectDescriptor::CreateOverrideChainLists(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v7; // rdx
  unsigned int v11; // ebx
  __int64 v12; // rax
  int v13; // ebx
  _OWORD *v14; // rax
  __int64 v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7 = *(_QWORD *)(a1 + 16);
  if ( !v7
    || a4
    || (ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator=(a6, v7 + 40),
        *(_DWORD *)(a6 + 8) == *(_DWORD *)(*(_QWORD *)(a1 + 16) + 48LL)) )
  {
    v11 = 0;
    if ( a2 )
    {
      while ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                              (struct _GUID *)a5,
                              (_OWORD *)(a3 + 16LL * v11)) )
      {
        if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                              (struct _GUID *)a6,
                              (_OWORD *)(a3 + 16LL * v11)) )
        {
          v16 = 281LL;
          goto LABEL_16;
        }
        if ( ++v11 >= a2 )
        {
          goto LABEL_7;
        }
      }
      v16 = 280LL;
    }
    else
    {
LABEL_7:
      v12 = *(_QWORD *)(a1 + 16);
      if ( !v12 )
      {
        return 0LL;
      }
      if ( a4 != 1 )
      {
        return 0LL;
      }
      v13 = 0;
      if ( *(int *)(v12 + 48) <= 0 )
      {
        return 0LL;
      }
      while ( 1 )
      {
        v14 = (_OWORD *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                          (struct _GUID *)(v12 + 40),
                          v13);
        if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add((struct _GUID *)a6, v14) )
        {
          break;
        }
        v12 = *(_QWORD *)(a1 + 16);
        if ( ++v13 >= *(_DWORD *)(v12 + 48) )
        {
          return 0LL;
        }
      }
      v16 = 289LL;
    }
  }
  else
  {
    v16 = 275LL;
  }
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
