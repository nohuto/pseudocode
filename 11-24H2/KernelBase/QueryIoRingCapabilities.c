/*
 * XREFs of QueryIoRingCapabilities @ 0x180133580
 * Callers:
 *     <none>
 * Callees:
 *     InitOnceBeginInitialize @ 0x18001B1E0 (InitOnceBeginInitialize.c)
 *     InitOnceComplete @ 0x1800AF780 (InitOnceComplete.c)
 *     _anonymous_namespace_::InitOnceCapabilities::Initializer @ 0x180132BEC (_anonymous_namespace_--InitOnceCapabilities--Initializer.c)
 */

__int64 __fastcall QueryIoRingCapabilities(int *a1)
{
  __int64 result; // rax
  int v3; // r8d
  int v4; // eax
  int v5; // ecx
  int v6; // edx
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 )
    return 2147942487LL;
  fPending = 0;
  InitOnceBeginInitialize(&InitOnce, 0, &fPending, 0LL);
  if ( fPending )
  {
    anonymous_namespace_::InitOnceCapabilities::Initializer(&dword_1803AFC28);
    InitOnceComplete(&InitOnce, 0, 0LL);
  }
  v3 = dword_1803AFC28;
  v4 = dword_1803AFC34;
  v5 = dword_1803AFC38;
  if ( (unsigned int)dword_1803AFC28 > 0x190 )
    v3 = 0;
  v6 = dword_1803AFC30;
  *a1 = v3;
  a1[1] = v4;
  result = 0LL;
  a1[2] = v5;
  a1[3] = v6;
  return result;
}
