/*
 * XREFs of EnumerateAndReferenceEndpointInAssignment
 * Callers:
 *     InetBeginEnumeratePort
 *     InetContinueEnumeratePort
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EnumerateEndpointInAssignment
 */

__int64 *__fastcall EnumerateAndReferenceEndpointInAssignment(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, char a5)
{
  __int64 *v6; // rax
  __int64 v7; // rdx
  __int64 *v8; // rbx

  while ( *a4 )
  {
    v6 = EnumerateEndpointInAssignment(a1, 0LL, a4);
    v8 = v6;
    if ( !v6 )
    {
      break;
    }
    LOBYTE(v7) = *(_BYTE *)v6 & 3;
    if ( (_BYTE)v7 == a5
      && (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))(a1 + 128))(
           *v6 & 0xFFFFFFFFFFFFFFFCuLL,
           v7,
           0LL,
           0LL,
           0LL) )
    {
      return v8;
    }
    a4 = (__int64 *)(*v8 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  return 0LL;
}
