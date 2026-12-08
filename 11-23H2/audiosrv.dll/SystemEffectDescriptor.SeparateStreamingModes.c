/*
 * XREFs of ?SeparateStreamingModes@SystemEffectDescriptor@@AEAAJAEAVCAudioSignalProcessingModeArray@@00@Z
 * Callers:
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?UpdateEffectsInOverridingChain@SystemEffectDescriptor@@QEAAJPEAVSystemEffectChainDescriptor@@IPEBU_GUID@@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@@Z
 * Callees:
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?Add@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemEffectDescriptor::SeparateStreamingModes(
        SystemEffectDescriptor *this,
        struct CAudioSignalProcessingModeArray *a2,
        struct CAudioSignalProcessingModeArray *a3,
        struct CAudioSignalProcessingModeArray *a4)
{
  int v4; // eax
  int v5; // ebx
  __int64 *v10; // rdx
  int v11; // r9d
  int v12; // eax
  _QWORD *v13; // r8
  __int64 v14; // r10
  __int64 v15; // rcx
  _OWORD *v16; // rax
  __int64 v18; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((_DWORD *)a2 + 2);
  v5 = 0;
  if ( v4 <= 0 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v10 = (__int64 *)*((_QWORD *)this + 2);
    if ( v10 )
    {
      if ( v5 < 0 || v5 >= v4 )
      {
        ATL::_AtlRaiseException(0xC000008C);
        JUMPOUT(0x1800804DELL);
      }
      v11 = *((_DWORD *)v10 + 2);
      v12 = 0;
      v13 = (_QWORD *)(*(_QWORD *)a2 + 16LL * v5);
      if ( v11 > 0 )
      {
        v14 = *v10;
        while ( 1 )
        {
          v15 = *(_QWORD *)(v14 + 16LL * v12) - *v13;
          if ( !v15 )
          {
            v15 = *(_QWORD *)(v14 + 16LL * v12 + 8) - v13[1];
          }
          if ( !v15 )
          {
            break;
          }
          if ( ++v12 >= v11 )
          {
            goto LABEL_11;
          }
        }
        if ( v12 != -1 )
        {
          break;
        }
      }
    }
LABEL_11:
    v16 = (_OWORD *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[]((struct _GUID *)a2, v5);
    if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add((struct _GUID *)a4, v16) )
    {
      v18 = 255LL;
      goto LABEL_18;
    }
LABEL_15:
    v4 = *((_DWORD *)a2 + 2);
    if ( ++v5 >= v4 )
    {
      return 0LL;
    }
  }
  if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                       (struct _GUID *)a3,
                       (_OWORD *)(*(_QWORD *)a2 + 16LL * v5)) )
  {
    goto LABEL_15;
  }
  v18 = 250LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v18,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
