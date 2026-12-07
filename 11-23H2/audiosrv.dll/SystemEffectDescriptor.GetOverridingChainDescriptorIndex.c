/*
 * XREFs of ?GetOverridingChainDescriptorIndex@SystemEffectDescriptor@@AEAAHU_GUID@@W4SED_RESOLVEOPT@@@Z
 * Callers:
 *     ?GetChainDescriptorForMode@SystemEffectDescriptor@@AEAAPEAVSystemEffectChainDescriptor@@U_GUID@@W4SED_RESOLVEOPT@@@Z
 * Callees:
 *     ??A?$CSimpleArray@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@V?$CSimpleArrayEqualHelper@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@@ATL@@@ATL@@QEAAAEAV?$shared_ptr@VSystemEffectChainDescriptor@@@std@@H@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?Resolve@SystemEffectChainDescriptor@@IEAAJPEAVSystemEffectDescriptor@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemEffectDescriptor::GetOverridingChainDescriptorIndex(__int64 a1, _QWORD *a2, int a3)
{
  unsigned int v5; // ebx
  int v6; // ebp
  __int64 v7; // r14
  __int64 **v9; // rax
  __int64 **v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  std::_Ref_count_base *v13; // rbp

  v5 = 0;
  if ( !a3 )
  {
    v6 = 0;
    if ( *(int *)(a1 + 40) > 0 )
    {
      v7 = a1 + 32;
      while ( 1 )
      {
        if ( *(_BYTE *)(*(_QWORD *)ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::operator[](
                                     v7,
                                     v6)
                      + 20LL) )
        {
          v10 = (__int64 **)ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::operator[](
                              v7,
                              v6);
          if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(*v10, a2) != -1 )
          {
            break;
          }
        }
        if ( ++v6 >= *(_DWORD *)(a1 + 40) )
        {
          goto LABEL_6;
        }
      }
      EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
      v11 = ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::operator[](
              v7,
              v6);
      v12 = *(_QWORD *)(v11 + 8);
      if ( v12 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
      }
      v13 = *(std::_Ref_count_base **)(v11 + 8);
      if ( (int)SystemEffectChainDescriptor::Resolve(
                  *(SystemEffectChainDescriptor **)v11,
                  (struct SystemEffectDescriptor *)a1) < 0 )
      {
        if ( v13 )
        {
          std::_Ref_count_base::_Decref(v13);
        }
        if ( a1 != -56 )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
        }
        return 0xFFFFFFFFLL;
      }
      if ( v13 )
      {
        std::_Ref_count_base::_Decref(v13);
      }
      if ( a1 != -56 )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
      }
    }
  }
LABEL_6:
  if ( *(int *)(a1 + 40) <= 0 )
  {
    return 0xFFFFFFFFLL;
  }
  while ( 1 )
  {
    v9 = (__int64 **)ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::operator[](
                       a1 + 32,
                       v5);
    if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(*v9, a2) != -1 )
    {
      break;
    }
    if ( (signed int)++v5 >= *(_DWORD *)(a1 + 40) )
    {
      return 0xFFFFFFFFLL;
    }
  }
  return v5;
}
