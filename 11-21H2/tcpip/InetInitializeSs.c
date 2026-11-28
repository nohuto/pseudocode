/*
 * XREFs of InetInitializeSs @ 0x1C00ACF88
 * Callers:
 *     RawCreateEndpoint @ 0x1C00A87C0 (RawCreateEndpoint.c)
 *     TcpCreateListener @ 0x1C00AC3A8 (TcpCreateListener.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     InetInheritSessionInformationAf @ 0x1C008C014 (InetInheritSessionInformationAf.c)
 */

__int64 __fastcall InetInitializeSs(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // rcx

  if ( a3 )
  {
    *(_DWORD *)(a1 + 8) = *(_DWORD *)(a3 + 8);
    result = InetInheritSessionInformationAf(a2, *(_QWORD *)a3, (_QWORD *)a1, 0LL);
    v6 = *(_QWORD *)(a3 + 24);
    if ( v6 )
    {
      *(_QWORD *)(a1 + 24) = v6;
      *(_DWORD *)(a1 + 32) = *(_DWORD *)(a3 + 32);
      CarAcquireCacheAwareReference(*(_QWORD *)(v6 + 16), 1);
      return InetInheritSessionInformationAf(*(_QWORD *)(a1 + 24), *(_QWORD *)(a3 + 16), (_QWORD *)(a1 + 16), 0LL);
    }
  }
  else
  {
    result = 0LL;
    *(_OWORD *)a1 = 0LL;
    *(_OWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  return result;
}
