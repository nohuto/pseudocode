/*
 * XREFs of ?ResolveAllOverridingChains@SystemEffectDescriptor@@QEAAJXZ
 * Callers:
 *     ?GetSupportedProcessingModes@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@W4SED_ENHANCEMENTSENABLESTATE@@@Z
 *     ?IsTechnologySupported@CSpatialAudioTechHRTF@@UEBA_NPEAVEffectPack@@PEBUtWAVEFORMATEX@@1KPEAIPEA_NPEAUWAVEFORMATEXTENSIBLE@@@Z
 *     ?ResolveAllOverridingChains@EffectPack@@QEAAXW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callees:
 *     ??1?$CSimpleArray@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@V?$CSimpleArrayEqualHelper@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@@ATL@@@ATL@@QEAA@XZ
 *     ??A?$CSimpleArray@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@V?$CSimpleArrayEqualHelper@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@@ATL@@@ATL@@QEAAAEAV?$shared_ptr@VSystemEffectChainDescriptor@@@std@@H@Z
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?Resolve@SystemEffectChainDescriptor@@IEAAJPEAVSystemEffectDescriptor@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemEffectDescriptor::ResolveAllOverridingChains(SystemEffectDescriptor *this)
{
  _RTL_CRITICAL_SECTION *v2; // r12
  int v3; // ebx
  volatile signed __int32 **v4; // rbp
  __int64 v5; // rdi
  unsigned int v6; // r14d
  int v7; // r15d
  __int64 v8; // r12
  _QWORD *v9; // rdx
  unsigned int v10; // r13d
  __int64 v11; // rax
  volatile signed __int32 **v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  volatile signed __int32 **v15; // r14
  volatile signed __int32 **v16; // rsi
  volatile signed __int32 *v17; // rbx
  SystemEffectChainDescriptor **v19; // rax
  int v20; // eax
  unsigned int v21; // r15d
  int v22[2]; // [rsp+20h] [rbp-48h] BYREF
  int v23; // [rsp+28h] [rbp-40h]
  unsigned int v24; // [rsp+2Ch] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  _QWORD *v26; // [rsp+70h] [rbp+8h]
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [rsp+78h] [rbp+10h]

  if ( !*((_BYTE *)this + 52) )
  {
    return 0LL;
  }
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  lpCriticalSection = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v3 = 0;
  v4 = 0LL;
  *(_QWORD *)v22 = 0LL;
  v5 = 0LL;
  v23 = 0;
  v6 = 0;
  v24 = 0;
  v7 = 0;
  if ( *((int *)this + 10) > 0 )
  {
    v8 = 0LL;
    while ( 1 )
    {
      if ( v8 < 0 || v7 >= *((_DWORD *)this + 10) )
      {
        ATL::_AtlRaiseException(0xC000008C);
        __debugbreak();
      }
      v9 = (_QWORD *)(v8 + *((_QWORD *)this + 4));
      v26 = v9;
      if ( (_DWORD)v5 == v6 )
      {
        if ( v6 )
        {
          v10 = 2 * v5;
          if ( (v5 & 0x40000000) != 0 )
          {
            goto LABEL_39;
          }
        }
        else
        {
          v10 = 1;
        }
        if ( v10 > 0x7FFFFFFuLL || (v11 = _o__recalloc((__int64)v4, v10, 16LL)) == 0 )
        {
LABEL_39:
          v14 = 0;
          goto LABEL_17;
        }
        v6 = v10;
        v24 = v10;
        v4 = (volatile signed __int32 **)v11;
        *(_QWORD *)v22 = v11;
        v9 = v26;
      }
      v12 = &v4[2 * (int)v5];
      if ( v12 )
      {
        *v12 = 0LL;
        v12[1] = 0LL;
        v13 = v9[1];
        if ( v13 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
          v6 = v24;
          LODWORD(v5) = v23;
          v4 = *(volatile signed __int32 ***)v22;
        }
        *v12 = (volatile signed __int32 *)*v9;
        v12[1] = (volatile signed __int32 *)v9[1];
      }
      v5 = (unsigned int)(v5 + 1);
      v23 = v5;
      v14 = 1;
LABEL_17:
      if ( !v14 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          500LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
          (const char *)0x8007000ELL);
        ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::~CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>((__int64)v22);
        if ( lpCriticalSection )
        {
          LeaveCriticalSection(lpCriticalSection);
        }
        return 2147942414LL;
      }
      ++v7;
      v8 += 16LL;
      if ( v7 >= *((_DWORD *)this + 10) )
      {
        v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
        break;
      }
    }
  }
  if ( (int)v5 <= 0 )
  {
LABEL_26:
    if ( v4 )
    {
      if ( (int)v5 > 0 )
      {
        v16 = v4 + 1;
        do
        {
          v17 = *v16;
          if ( *v16 && _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v17)(v17);
            std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v17);
          }
          v16 += 2;
          --v5;
        }
        while ( v5 );
        v4 = *(volatile signed __int32 ***)v22;
      }
      free(v4);
    }
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return 0LL;
  }
  v15 = v4;
  while ( 1 )
  {
    if ( v3 < 0 || v3 >= (int)v5 )
    {
      ATL::_AtlRaiseException(0xC000008C);
      __debugbreak();
    }
    if ( *((_BYTE *)*v15 + 20) )
    {
      v19 = (SystemEffectChainDescriptor **)ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::operator[](
                                              (__int64)v22,
                                              v3);
      v20 = SystemEffectChainDescriptor::Resolve(*v19, this);
      v21 = v20;
      if ( v20 < 0 )
      {
        break;
      }
    }
    ++v3;
    v15 += 2;
    if ( v3 >= (int)v5 )
    {
      goto LABEL_26;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    506LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
    (const char *)(unsigned int)v20);
  ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::~CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>((__int64)v22);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return v21;
}
