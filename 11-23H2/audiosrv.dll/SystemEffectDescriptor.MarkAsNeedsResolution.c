/*
 * XREFs of ?MarkAsNeedsResolution@SystemEffectDescriptor@@QEAAXW4SED_RESOLVECALLBACKOPT@@@Z
 * Callers:
 *     ?MarkSystemEffectsForResolution@EffectPack@@QEAAXW4SED_RESOLVECALLBACKOPT@@@Z
 * Callees:
 *     ??A?$CSimpleArray@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@V?$CSimpleArrayEqualHelper@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@@ATL@@@ATL@@QEAAAEAV?$shared_ptr@VSystemEffectChainDescriptor@@@std@@H@Z
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 */

void __fastcall SystemEffectDescriptor::MarkAsNeedsResolution(__int64 a1, int a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  int v5; // ebx
  __int64 v6; // r14

  if ( *(_BYTE *)(a1 + 52) )
  {
    v4 = (_RTL_CRITICAL_SECTION *)(a1 + 56);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
    v5 = 0;
    if ( *(int *)(a1 + 40) > 0 )
    {
      v6 = 0LL;
      do
      {
        if ( v5 < 0 || v5 >= *(_DWORD *)(a1 + 40) )
        {
          ATL::_AtlRaiseException(0xC000008C);
          JUMPOUT(0x18002FD9FLL);
        }
        if ( (a2 & *(_DWORD *)(*(_QWORD *)(v6 + *(_QWORD *)(a1 + 32)) + 16LL)) != 0 )
        {
          *(_BYTE *)(*(_QWORD *)ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::operator[](
                                  a1 + 32,
                                  v5)
                   + 20LL) = 1;
        }
        ++v5;
        v6 += 16LL;
      }
      while ( v5 < *(_DWORD *)(a1 + 40) );
    }
    if ( v4 )
    {
      LeaveCriticalSection(v4);
    }
  }
}
