/*
 * XREFs of ?GetKeyAt@?$CSimpleMap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAIV?$CSimpleMapEqualHelper@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAI@ATL@@@ATL@@QEBAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@Z
 * Callers:
 *     ?HasDuckedStream@CProcess@@QEAAHXZ
 * Callees:
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 */

__int64 __fastcall ATL::CSimpleMap<std::wstring,unsigned int *,ATL::CSimpleMapEqualHelper<std::wstring,unsigned int *>>::GetKeyAt(
        __int64 a1,
        int a2)
{
  if ( a2 < 0 || a2 >= *(_DWORD *)(a1 + 16) )
  {
    ATL::_AtlRaiseException();
    JUMPOUT(0x180033FD6LL);
  }
  return *(_QWORD *)a1 + 32LL * a2;
}
