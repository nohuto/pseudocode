/*
 * XREFs of TcpipGetAppNameFromProcess @ 0x1C013BEB4
 * Callers:
 *     RawCreateEndpoint @ 0x1C00A0A90 (RawCreateEndpoint.c)
 *     TraceVailGuestPortFailure @ 0x1C013FE98 (TraceVailGuestPortFailure.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 */

UNICODE_STRING *__fastcall TcpipGetAppNameFromProcess(__int64 a1)
{
  UNICODE_STRING *Pool2; // rdi
  PWCH Buffer; // r9
  unsigned __int16 v4; // si
  __int64 Length; // rcx
  unsigned __int16 i; // bx
  __int64 v7; // r8
  WCHAR v8; // dx
  size_t v9; // r8
  PWCH v10; // rcx
  unsigned int v12; // [rsp+30h] [rbp-40h] BYREF
  UNICODE_STRING String1; // [rsp+38h] [rbp-38h] BYREF
  __int128 v14; // [rsp+48h] [rbp-28h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h]

  String1.Buffer = (PWCH)&v14;
  v12 = 0;
  v15 = *(_QWORD *)L"exe";
  Pool2 = 0LL;
  *(_QWORD *)&String1.Length = 1572886LL;
  v14 = *(_OWORD *)L"svchost.exe";
  if ( (unsigned int)PsQueryProcessCommandLine(a1, 0LL, 0LL, 0LL, &v12) == -1073741820 )
  {
    Pool2 = (UNICODE_STRING *)ExAllocatePool2(64LL, v12, 1312908116LL);
    if ( Pool2 )
    {
      if ( (int)PsQueryProcessCommandLine(a1, Pool2, v12, 0LL, &v12) >= 0 )
      {
        Buffer = Pool2->Buffer;
        v4 = 0;
        Length = Pool2->Length;
        for ( i = 0; ; ++i )
        {
          while ( 1 )
          {
            v7 = 2LL * i;
            v8 = Buffer[(unsigned __int64)v7 / 2];
            if ( v8 != 92 )
              break;
            v4 = ++i;
          }
          if ( v7 == Length || v8 == 32 )
            break;
        }
        if ( v4 )
        {
          v9 = (unsigned __int16)(Length - 2 * v4);
          v10 = Pool2->Buffer;
          Pool2->Length = v9;
          memmove(v10, &Buffer[v4], v9);
        }
        if ( !RtlPrefixUnicodeString(&String1, Pool2, 0) )
          Pool2->Length = 2 * (i - v4);
      }
      else
      {
        ExFreePoolWithTag(Pool2, 0x4E416354u);
        return 0LL;
      }
    }
  }
  return Pool2;
}
