/*
 * XREFs of QueryIoRingCapabilities @ 0x180103010
 * Callers:
 *     <none>
 * Callees:
 *     InitOnceBeginInitialize @ 0x18000F690 (InitOnceBeginInitialize.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InitOnceComplete @ 0x18007A3B0 (InitOnceComplete.c)
 *     _anonymous_namespace_::InitOnceCapabilities::Initializer @ 0x1801027AC (_anonymous_namespace_--InitOnceCapabilities--Initializer.c)
 */

__int64 __fastcall QueryIoRingCapabilities(_DWORD *a1)
{
  __int64 result; // rax
  int v3; // ecx
  int v4; // edx
  int v5; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    InitOnceBeginInitialize(&InitOnce, 0, &fPending, 0LL);
    if ( fPending )
    {
      anonymous_namespace_::InitOnceCapabilities::Initializer(&dword_18033AC78);
      InitOnceComplete(&InitOnce, 0, 0LL);
    }
    v3 = dword_18033AC84;
    v4 = dword_18033AC88;
    v5 = dword_18033AC80;
    *a1 = dword_18033AC78;
    result = 0LL;
    a1[1] = v3;
    a1[2] = v4;
    a1[3] = v5;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x99,
      (int)"mincore\\ioringlib\\src\\ioring.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
