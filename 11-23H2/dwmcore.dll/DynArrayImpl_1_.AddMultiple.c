/*
 * XREFs of ?AddMultiple@?$DynArrayImpl@$00@@IEAAJIIPEAPEAX@Z
 * Callers:
 *     ?AddAndSet@?$DynArray@PEAVCChannelContext@@$00@@QEAAJIAEBQEAVCChannelContext@@@Z
 *     ?AddAndSet@?$DynArray@VCExpressionValue@@$00@@QEAAJIAEBVCExpressionValue@@@Z
 * Callees:
 *     ?Grow@?$DynArrayImpl@$00@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall DynArrayImpl<1>::AddMultiple(unsigned __int64 a1, unsigned int a2, int a3, _QWORD *a4)
{
  signed __int32 v8; // eax
  __int64 v9; // rcx
  unsigned __int32 v10; // edi

  v8 = DynArrayImpl<1>::Grow(a1, a2, a3, 0, 0LL);
  v10 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v8, 0x191u, 0LL);
  }
  else
  {
    if ( a4 )
    {
      *a4 = *(_QWORD *)a1 + *(_DWORD *)(a1 + 24) * a2;
    }
    *(_DWORD *)(a1 + 24) += a3;
  }
  return v10;
}
