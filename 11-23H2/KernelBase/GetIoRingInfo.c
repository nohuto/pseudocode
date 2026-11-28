/*
 * XREFs of GetIoRingInfo @ 0x180135880
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180134F10 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 */

__int64 __fastcall GetIoRingInfo(__int64 a1, __int64 a2)
{
  int valid; // eax
  unsigned int v5; // edi
  __int64 result; // rax
  int v7; // edx
  int v8; // r8d
  __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  valid = anonymous_namespace_::VerifyValidIoRingHandle(a1);
  v5 = valid;
  if ( valid >= 0 )
  {
    v7 = *(_DWORD *)(a1 + 20);
    v8 = *(_DWORD *)(a1 + 28);
    v9 = *(_QWORD *)(a1 + 12);
    *(_DWORD *)a2 = *(_DWORD *)(a1 + 8);
    result = 0LL;
    *(_QWORD *)(a2 + 4) = v9;
    *(_DWORD *)(a2 + 12) = v7;
    *(_DWORD *)(a2 + 16) = v8;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9B,
      (int)"mincore\\ioringlib\\src\\ioring.cpp",
      (const char *)(unsigned int)valid);
    return v5;
  }
  return result;
}
