/*
 * XREFs of ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 * Callers:
 *     ?AddSpatialAudioProcessingSupportForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJU_GUID@@IPEBU2@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?FixupProcessingModeSupport@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callees:
 *     ??0?$function@$$A6AXPEAUIAudioStreamInfo@@@Z@std@@QEAA@AEBV01@@Z
 *     ??4?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAV01@AEBV01@@Z
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Add@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?Add@?$CSimpleArray@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@V?$CSimpleArrayEqualHelper@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@@ATL@@@ATL@@QEAAHAEBV?$shared_ptr@VSystemEffectChainDescriptor@@@std@@@Z
 *     ?CreateEffectChain@SystemEffectChainDescriptor@@KAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@I1AEAV?$shared_ptr@VSystemEffectChainDescriptor@@@std@@@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?MarkAsUnresolved@SystemEffectChainDescriptor@@IEAAJV?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 *     ?RemoveModesFromOverridingChains@SystemEffectDescriptor@@AEAAXAEAVCAudioSignalProcessingModeArray@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemEffectDescriptor::CreateOverridingChain(
        SystemEffectDescriptor *a1,
        struct CAudioSignalProcessingModeArray *a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        __int64 *a7)
{
  char *v9; // r12
  int v10; // ecx
  unsigned int v11; // edi
  _OWORD *v12; // rsi
  __int64 v13; // r15
  _QWORD *v14; // rax
  _OWORD *v15; // rax
  struct _GUID *j; // rdi
  __int64 v17; // rdx
  unsigned __int64 v18; // r14
  unsigned int i; // edi
  struct _GUID *v20; // rcx
  unsigned int v21; // r9d
  __int64 **v22; // rsi
  __int64 *v23; // rcx
  int EffectChain; // eax
  __int64 v26; // rax
  int v27; // eax
  unsigned int v28; // r15d
  __int64 v29; // r15
  __int64 v30; // rax
  char *v31; // rax
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 *v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 *v37; // rcx
  __int64 **v38; // rdi
  __int64 v39; // rdx
  __int64 *v40; // rcx
  void (__fastcall *v41)(__int64 *, __int64); // rax
  __int64 v42; // rax
  __int64 v43; // rax
  int v44; // eax
  __int64 v45; // [rsp+38h] [rbp-81h] BYREF
  int v46; // [rsp+40h] [rbp-79h]
  unsigned int v47; // [rsp+44h] [rbp-75h]
  std::_Ref_count_base *v48[2]; // [rsp+48h] [rbp-71h] BYREF
  void *Block; // [rsp+58h] [rbp-61h] BYREF
  __int64 v50; // [rsp+60h] [rbp-59h]
  void *v51; // [rsp+68h] [rbp-51h] BYREF
  __int64 v52; // [rsp+70h] [rbp-49h]
  void *v53; // [rsp+78h] [rbp-41h] BYREF
  __int64 v54; // [rsp+80h] [rbp-39h]
  _BYTE v55[112]; // [rsp+88h] [rbp-31h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+47h]
  __int64 v57; // [rsp+110h] [rbp+57h]

  SystemEffectDescriptor::RemoveModesFromOverridingChains(a1, a2);
  v53 = 0LL;
  v54 = 0LL;
  v9 = 0LL;
  v45 = 0LL;
  v10 = 0;
  v46 = 0;
  v11 = 0;
  v47 = 0;
  LODWORD(v12) = 0;
  v57 = 0LL;
  while ( (int)v12 < *((_DWORD *)a2 + 2) )
  {
    v13 = *((_QWORD *)a1 + 2);
    if ( v13 )
    {
      v14 = (_QWORD *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[]((__int64)a2, (int)v12);
      if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(v13, v14) != -1 )
      {
        v15 = (_OWORD *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[]((__int64)a2, (int)v12);
        if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add((__int64)&v53, v15) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            251LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
            (const char *)0x8007000ELL);
          break;
        }
        v10 = v46;
        goto LABEL_56;
      }
      v10 = v46;
    }
    if ( (int)v12 < 0 || (int)v12 >= *((_DWORD *)a2 + 2) )
    {
      ATL::_AtlRaiseException(0xC000008C);
      __debugbreak();
    }
    v29 = *(_QWORD *)a2;
    if ( v10 == v11 )
    {
      if ( v11 )
      {
        v11 = 2 * v10;
        if ( (v10 & 0x40000000) != 0 )
        {
          goto LABEL_58;
        }
      }
      else
      {
        v11 = 1;
      }
      if ( v11 > 0x7FFFFFFuLL || (v30 = _o__recalloc((__int64)v9, v11, 16LL)) == 0 )
      {
LABEL_58:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          256LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
          (const char *)0x8007000ELL);
        break;
      }
      v47 = v11;
      v9 = (char *)v30;
      v45 = v30;
      v10 = v46;
    }
    v31 = &v9[16 * v10];
    if ( v31 )
    {
      *(_OWORD *)v31 = *(_OWORD *)(v57 + v29);
    }
    v46 = ++v10;
LABEL_56:
    LODWORD(v12) = (_DWORD)v12 + 1;
    v57 += 16LL;
  }
  j = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  Block = 0LL;
  v50 = 0LL;
  v17 = *((_QWORD *)a1 + 2);
  v18 = a5;
  if ( !v17
    || a5
    || (ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator=(&Block, (__int64 *)(v17 + 40)),
        (_DWORD)v50 == *(_DWORD *)(*((_QWORD *)a1 + 2) + 48LL)) )
  {
    for ( i = 0; i < a3; ++i )
    {
      v12 = (_OWORD *)(a4 + 16LL * i);
      if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add((__int64)&v51, v12) )
      {
        v35 = 281LL;
        goto LABEL_85;
      }
      if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add((__int64)&Block, v12) )
      {
        v35 = 282LL;
LABEL_85:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v35,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
          (const char *)0x8007000ELL);
        goto LABEL_14;
      }
    }
    if ( *((_QWORD *)a1 + 2) && a5 == 1 )
    {
      for ( j = 0LL; ; j = (struct _GUID *)(unsigned int)((_DWORD)j + 1) )
      {
        v32 = *((_QWORD *)a1 + 2);
        if ( (int)j >= *(_DWORD *)(v32 + 48) )
        {
          break;
        }
        if ( (int)j < 0 || (int)j >= *(_DWORD *)(v32 + 48) )
        {
          ATL::_AtlRaiseException(0xC000008C);
          goto LABEL_68;
        }
        if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                              (__int64)&Block,
                              (_OWORD *)(*(_QWORD *)(v32 + 40) + 16LL * (int)j)) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            290LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
            (const char *)0x8007000ELL);
          break;
        }
      }
    }
LABEL_14:
    j = (struct _GUID *)v51;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      276LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
      (const char *)0x8007000ELL);
  }
  v18 = (unsigned __int64)Block;
  if ( (int)v54 > 0 )
  {
    *(_OWORD *)v48 = 0LL;
    EffectChain = SystemEffectChainDescriptor::CreateEffectChain(
                    (__int64)&v53,
                    v50,
                    (const struct _GUID *)Block,
                    0,
                    0LL,
                    v48);
    LODWORD(v12) = EffectChain;
    if ( EffectChain >= 0 )
    {
      v22 = (__int64 **)(a7 + 7);
      if ( a7[7] )
      {
        v26 = std::function<void (IAudioStreamInfo *)>::function<void (IAudioStreamInfo *)>((__int64)v55, (__int64)a7);
        v27 = SystemEffectChainDescriptor::MarkAsUnresolved((__int64)v48[0], v26);
        v28 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            346LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
            (const char *)(unsigned int)v27);
LABEL_92:
          if ( v48[1] )
          {
            std::_Ref_count_base::_Decref(v48[1]);
          }
          ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&Block);
          ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v51);
          ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v45);
          ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v53);
          v37 = *v22;
          if ( *v22 )
          {
            LOBYTE(v36) = v37 != a7;
            (*(void (__fastcall **)(__int64 *, __int64))(*v37 + 32))(v37, v36);
            a7[7] = 0LL;
          }
          return v28;
        }
        v22 = (__int64 **)(a7 + 7);
      }
      if ( (unsigned int)ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::Add(
                           (__int64)a1 + 32,
                           v48) )
      {
        if ( v48[1] )
        {
          std::_Ref_count_base::_Decref(v48[1]);
        }
        goto LABEL_16;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        347LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
        (const char *)0x8007000ELL);
      v38 = v22;
      if ( v48[1] )
      {
        std::_Ref_count_base::_Decref(v48[1]);
        v38 = (__int64 **)(a7 + 7);
      }
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&Block);
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v51);
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v45);
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v53);
      v40 = *v22;
      if ( !*v22 )
      {
        return 2147942414LL;
      }
      v41 = *(void (__fastcall **)(__int64 *, __int64))(*v40 + 32);
      goto LABEL_109;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      345LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
      (const char *)(unsigned int)EffectChain);
    if ( v48[1] )
    {
      std::_Ref_count_base::_Decref(v48[1]);
    }
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&Block);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v51);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v45);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v53);
LABEL_78:
    v34 = (__int64 *)a7[7];
    if ( v34 )
    {
      LOBYTE(v33) = v34 != a7;
      (*(void (__fastcall **)(__int64 *, __int64))(*v34 + 32))(v34, v33);
      a7[7] = 0LL;
    }
    return (unsigned int)v12;
  }
LABEL_16:
  if ( v46 <= 0 )
  {
    goto LABEL_24;
  }
  *(_OWORD *)v48 = 0LL;
  if ( a6 == 1 && (v42 = *((_QWORD *)a1 + 2)) != 0 )
  {
    v20 = *(struct _GUID **)(v42 + 56);
    v21 = *(_DWORD *)(v42 + 64);
  }
  else
  {
    v20 = 0LL;
    v21 = 0;
  }
  LODWORD(v12) = SystemEffectChainDescriptor::CreateEffectChain((__int64)&v45, v52, j, v21, v20, v48);
  if ( (int)v12 < 0 )
  {
LABEL_68:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      358LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
      (const char *)(unsigned int)v12);
    if ( v48[1] )
    {
      std::_Ref_count_base::_Decref(v48[1]);
    }
    if ( v18 )
    {
      free((void *)v18);
    }
    if ( j )
    {
      free(j);
    }
    if ( v9 )
    {
      free(v9);
    }
    if ( v53 )
    {
      free(v53);
    }
    goto LABEL_78;
  }
  v22 = (__int64 **)(a7 + 7);
  if ( !a7[7] )
  {
    goto LABEL_21;
  }
  v43 = std::function<void (IAudioStreamInfo *)>::function<void (IAudioStreamInfo *)>((__int64)v55, (__int64)a7);
  v44 = SystemEffectChainDescriptor::MarkAsUnresolved((__int64)v48[0], v43);
  v28 = v44;
  if ( v44 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      359LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
      (const char *)(unsigned int)v44);
    goto LABEL_92;
  }
  v22 = (__int64 **)(a7 + 7);
LABEL_21:
  if ( !(unsigned int)ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::Add(
                        (__int64)a1 + 32,
                        v48) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      360LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
      (const char *)0x8007000ELL);
    v38 = v22;
    if ( v48[1] )
    {
      std::_Ref_count_base::_Decref(v48[1]);
      v38 = (__int64 **)(a7 + 7);
    }
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&Block);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v51);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v45);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v53);
    v40 = *v22;
    if ( !*v22 )
    {
      return 2147942414LL;
    }
    v39 = *v40;
    v41 = *(void (__fastcall **)(__int64 *, __int64))(*v40 + 32);
LABEL_109:
    LOBYTE(v39) = v40 != a7;
    v41(v40, v39);
    *v38 = 0LL;
    return 2147942414LL;
  }
  if ( v48[1] )
  {
    std::_Ref_count_base::_Decref(v48[1]);
  }
LABEL_24:
  if ( v18 )
  {
    free((void *)v18);
  }
  if ( j )
  {
    free(j);
  }
  if ( v9 )
  {
    free(v9);
  }
  if ( v53 )
  {
    free(v53);
  }
  v23 = (__int64 *)a7[7];
  if ( v23 )
  {
    LOBYTE(v17) = v23 != a7;
    (*(void (__fastcall **)(__int64 *, __int64))(*v23 + 32))(v23, v17);
    a7[7] = 0LL;
  }
  return 0LL;
}
