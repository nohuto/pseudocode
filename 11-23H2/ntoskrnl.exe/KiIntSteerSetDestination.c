/*
 * XREFs of KiIntSteerSetDestination
 * Callers:
 *     KiIntSteerConnect
 *     KiIntSteerDistributeInterrupts
 * Callees:
 *     _guard_dispatch_icall
 *     KeBugCheckEx
 *     KiIntSteerVerifyDestination
 */

__int64 __fastcall KiIntSteerSetDestination(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  ULONG_PTR v4; // rdx
  ULONG_PTR v5; // r9
  ULONG_PTR v6; // r8
  int v7; // ecx
  __int64 result; // rax
  __int64 v9; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-18h]

  v3 = KiIntSteerVerifyDestination(a1, a2, a3, a1, BugCheckParameter4);
  v6 = 0LL;
  if ( v3 < 0 )
  {
    KeBugCheckEx(0xA0u, 0x4001uLL, 0x101uLL, v5, v4);
  }
  v7 = *(_DWORD *)(v5 + 128);
  result = (unsigned int)(v7 - 1);
  if ( (result & 0xFFFFFFFD) != 0 )
  {
    if ( v7 == 2 )
    {
      v9 = *(_QWORD *)(v5 + 200);
      *(_WORD *)(v9 + 8) = *(_WORD *)(v4 + 8);
      result = *(_QWORD *)v4;
      *(_QWORD *)v9 = *(_QWORD *)v4;
    }
  }
  else
  {
    if ( *(_DWORD *)(v5 + 32) != -1 )
    {
      v6 = v5 + 32;
    }
    return ((__int64 (__fastcall *)(ULONG_PTR, ULONG_PTR, ULONG_PTR))off_140C01C78[0])(v5 + 40, v4, v6);
  }
  return result;
}
