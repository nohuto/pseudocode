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

__int64 __fastcall KiIntSteerSetDestination(__int64 a1, __int64 a2)
{
  int v2; // eax
  ULONG_PTR BugCheckParameter4; // rdx
  ULONG_PTR v4; // r9
  ULONG_PTR v5; // r8
  int v6; // ecx
  __int64 result; // rax
  __int64 v8; // rcx

  v2 = KiIntSteerVerifyDestination(a1, a2);
  v5 = 0LL;
  if ( v2 < 0 )
  {
    KeBugCheckEx(0xA0u, 0x4001uLL, 0x101uLL, v4, BugCheckParameter4);
  }
  v6 = *(_DWORD *)(v4 + 128);
  result = (unsigned int)(v6 - 1);
  if ( (result & 0xFFFFFFFD) != 0 )
  {
    if ( v6 == 2 )
    {
      v8 = *(_QWORD *)(v4 + 200);
      *(_WORD *)(v8 + 8) = *(_WORD *)(BugCheckParameter4 + 8);
      result = *(_QWORD *)BugCheckParameter4;
      *(_QWORD *)v8 = *(_QWORD *)BugCheckParameter4;
    }
  }
  else
  {
    if ( *(_DWORD *)(v4 + 32) != -1 )
    {
      v5 = v4 + 32;
    }
    return ((__int64 (__fastcall *)(ULONG_PTR, ULONG_PTR, ULONG_PTR))off_140C01C78[0])(v4 + 40, BugCheckParameter4, v5);
  }
  return result;
}
