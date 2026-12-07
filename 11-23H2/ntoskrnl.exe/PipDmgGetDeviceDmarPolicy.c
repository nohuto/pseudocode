/*
 * XREFs of PipDmgGetDeviceDmarPolicy
 * Callers:
 *     PiDmaGuardProcessPreAddDevice
 * Callees:
 *     __security_check_cookie
 *     PipDmgGetDriverDmarCompatLevel
 */

__int64 __fastcall PipDmgGetDeviceDmarPolicy(__int64 **a1)
{
  __int64 v1; // rbp
  __int64 **v2; // rsi
  unsigned int v4; // ebx
  __int64 *v5; // rdi
  int DriverDmarCompatLevel; // eax
  __int64 v8; // rcx
  __int128 v9; // [rsp+20h] [rbp-38h]

  v1 = 6LL;
  v2 = a1 + 2;
  v9 = 0LL;
  v4 = 1;
  do
  {
    v5 = *v2;
    while ( v5 )
    {
      DriverDmarCompatLevel = PipDmgGetDriverDmarCompatLevel(*v5);
      v5 = (__int64 *)v5[1];
      ++*((_DWORD *)&v9 + DriverDmarCompatLevel);
    }
    ++v2;
    --v1;
  }
  while ( v1 );
  if ( !DWORD1(v9) )
  {
    if ( HIDWORD(v9) )
    {
      v8 = (*a1)[90];
      if ( v8 && (*(_BYTE *)(v8 + 16) & 0x24) != 0 )
      {
        return 2;
      }
      else
      {
        return 0;
      }
    }
    else
    {
      return DWORD2(v9) != 0 ? 2 : 0;
    }
  }
  return v4;
}
