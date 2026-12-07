/*
 * XREFs of PsLocateSystemDlls
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     ExVerifySuite
 *     KeBugCheckEx
 *     PspLocateSystemDll
 *     PspMapSystemDll
 *     VslGetNestedPageProtectionFlags
 */

__int64 PsLocateSystemDlls()
{
  UNICODE_STRING **v0; // rbx
  char v1; // si
  int i; // edi
  UNICODE_STRING *v3; // r10
  int Buffer; // ecx
  NTSTATUS SystemDll; // eax
  __int64 v7; // rdx

  if ( !ExVerifySuite(EmbeddedNT) || (PsEmbeddedNTMask & 1) == 0 )
  {
    v0 = (UNICODE_STRING **)PspSystemDlls;
    v1 = VslGetNestedPageProtectionFlags() & 4;
    for ( i = 0; i < 7; ++i )
    {
      v3 = *v0;
      if ( *v0 )
      {
        Buffer = (int)v3->Buffer;
        if ( (Buffer & 0x20) != 0 )
        {
          v7 = (__int64)*v0;
          v3[3].Buffer = (wchar_t *)PspSystemDlls[0][7];
          if ( (int)PspMapSystemDll(KeGetCurrentThread()->ApcState.Process, v7, 0, 1) < 0 )
          {
            *v0 = 0LL;
          }
        }
        else
        {
          SystemDll = PspLocateSystemDll(*v0, (Buffer & 0x10) != 0 ? v1 : 0);
          if ( SystemDll < 0 && ((__int64)(*v0)->Buffer & 1) != 0 )
          {
            KeBugCheckEx(0x6Bu, SystemDll, 2uLL, i, 0LL);
          }
        }
      }
      ++v0;
    }
  }
  return 0LL;
}
