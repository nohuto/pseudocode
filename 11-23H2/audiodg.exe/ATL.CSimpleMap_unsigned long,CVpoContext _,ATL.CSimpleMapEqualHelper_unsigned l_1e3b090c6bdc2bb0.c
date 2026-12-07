/*
 * XREFs of ?Lookup@?$CSimpleMap@KPEAVCVpoContext@@V?$CSimpleMapEqualHelper@KPEAVCVpoContext@@@ATL@@@ATL@@QEBAPEAVCVpoContext@@AEBK@Z
 * Callers:
 *     AudioDGGetVpoFromVpoContext
 *     AudioDGGetVpoFromVpoContext_old
 * Callees:
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?FindKey@?$CSimpleMap@KPEAVCVpoContext@@V?$CSimpleMapEqualHelper@KPEAVCVpoContext@@@ATL@@@ATL@@QEBAHAEBK@Z
 */

__int64 __fastcall ATL::CSimpleMap<unsigned long,CVpoContext *,ATL::CSimpleMapEqualHelper<unsigned long,CVpoContext *>>::Lookup(
        __int64 a1,
        _DWORD *a2)
{
  int Key; // eax

  Key = ATL::CSimpleMap<unsigned long,CVpoContext *,ATL::CSimpleMapEqualHelper<unsigned long,CVpoContext *>>::FindKey(
          a1,
          a2);
  if ( Key == -1 )
  {
    return 0LL;
  }
  if ( Key < 0 || Key >= (int)qword_1400D0838 )
  {
    ATL::_AtlRaiseException(0xC000008C);
    JUMPOUT(0x140067458LL);
  }
  return *(_QWORD *)(qword_1400D0830 + 8LL * Key);
}
