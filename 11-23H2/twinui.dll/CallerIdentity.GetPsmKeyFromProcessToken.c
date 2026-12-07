/*
 * XREFs of ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z
 * Callers:
 *     ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z
 *     __security_check_cookie
 */

__int64 __fastcall CallerIdentity::GetPsmKeyFromProcessToken(CallerIdentity *this, void **a2, unsigned __int16 **a3)
{
  NTSTATUS KeyFromToken; // eax
  signed int v5; // eax
  void *v6; // rcx
  int v7; // ebx
  unsigned __int64 v8; // rdi
  __int64 v10; // [rsp+20h] [rbp-228h]
  int v11[4]; // [rsp+40h] [rbp-208h] BYREF
  unsigned __int16 v12[232]; // [rsp+50h] [rbp-1F8h] BYREF

  v11[0] = 464;
  *a2 = 0LL;
  KeyFromToken = PsmGetKeyFromToken((__int64)this, (__int64)v12, (__int64)v11, 0LL, v10);
  v5 = RtlNtStatusToDosError(KeyFromToken);
  v7 = v5;
  if ( v5 > 0 )
  {
    v7 = (unsigned __int16)v5 | 0x80070000;
  }
  if ( v7 >= 0 )
  {
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( v12[v8] );
    *a2 = 0LL;
    if ( v8 + 1 < v8 )
    {
      return (unsigned int)-2147024362;
    }
    else
    {
      v7 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v6, 0, v8 + 1, a2);
      if ( v7 >= 0 )
      {
        StringCchCopyNExW((char *)*a2, v8 + 1, v12, v8);
      }
    }
  }
  return (unsigned int)v7;
}
