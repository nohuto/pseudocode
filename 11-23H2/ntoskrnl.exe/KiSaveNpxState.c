/*
 * XREFs of KiSaveNpxState
 * Callers:
 *     KiSaveProcessorState
 * Callees:
 *     RtlXSave
 */

__int64 __fastcall KiSaveNpxState(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( (a2 & 0x100008) == 0x100008 )
  {
    _fxsave((void *)(a1 + 256));
  }
  result = 1048640LL;
  if ( (a2 & 0x100040) == 0x100040 )
  {
    result = SharedUserData.XState.EnabledFeatures & 0xFFFFFFFC;
    if ( (SharedUserData.XState.EnabledFeatures & 0xFFFFFFFC) != 0 )
    {
      return RtlXSave((_DWORD *)(*(int *)(a1 + 1248) + a1 + 720), (unsigned int)result, 1048584LL);
    }
  }
  return result;
}
