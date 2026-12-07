/*
 * XREFs of ??0CBaseAnimationMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectComposition::CBaseAnimationMarshaler::CBaseAnimationMarshaler(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 36) = (a1 + 16) ^ 0xFFFFFFFE;
  *(_QWORD *)a1 = &DirectComposition::CBaseAnimationMarshaler::`vftable'{for `DirectComposition::CBaseAnimation'};
  *(_QWORD *)(a1 + 16) = &DirectComposition::CBaseAnimationMarshaler::`vftable'{for `DirectComposition::CResourceMarshaler'};
  result = a1;
  *(_QWORD *)(a1 + 40) = 1LL;
  *(_DWORD *)(a1 + 52) = a2;
  return result;
}
