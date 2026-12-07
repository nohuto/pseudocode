/*
 * XREFs of HalpInterruptLineToGsi
 * Callers:
 *     ExtEnvSetVpptTarget
 *     HalpInterruptConnect
 *     HalpTimerConfigureInterrupt
 *     HalpTimerUnmapInterrupt
 * Callees:
 *     HalpInterruptFindLines
 */

__int64 __fastcall HalpInterruptLineToGsi(int *a1, _DWORD *a2)
{
  ULONG_PTR *Lines; // rax
  int v4; // ecx
  int v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = -1;
  v6 = 0;
  Lines = HalpInterruptFindLines(a1, (__int64)&v6);
  if ( !Lines )
  {
    return 3221225485LL;
  }
  v4 = *((_DWORD *)Lines + 7);
  if ( v4 == -1 )
  {
    return 3221225485LL;
  }
  *a2 = v6 + v4;
  return 0LL;
}
