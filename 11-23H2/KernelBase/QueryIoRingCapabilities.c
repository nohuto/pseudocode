/*
 * XREFs of QueryIoRingCapabilities @ 0x180135A20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InitOnceBeginInitialize @ 0x180018510 (InitOnceBeginInitialize.c)
 *     InitOnceComplete @ 0x180079F10 (InitOnceComplete.c)
 *     _anonymous_namespace_::InitOnceCapabilities::Initializer @ 0x180134E74 (_anonymous_namespace_--InitOnceCapabilities--Initializer.c)
 */

__int64 __fastcall QueryIoRingCapabilities(int *a1)
{
  __int64 result; // rax
  int v3; // r8d
  int v4; // eax
  int v5; // ecx
  int v6; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    InitOnceBeginInitialize(&InitOnce, 0, &fPending, 0LL);
    if ( fPending )
    {
      anonymous_namespace_::InitOnceCapabilities::Initializer(&dword_180378BD8);
      InitOnceComplete(&InitOnce, 0, 0LL);
    }
    v3 = dword_180378BD8;
    v4 = dword_180378BE4;
    v5 = dword_180378BE8;
    if ( (unsigned int)dword_180378BD8 > 0x12C )
      v3 = 0;
    v6 = dword_180378BE0;
    *a1 = v3;
    a1[1] = v4;
    result = 0LL;
    a1[2] = v5;
    a1[3] = v6;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6F,
      (int)"mincore\\ioringlib\\src\\ioring.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
