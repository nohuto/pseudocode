/*
 * XREFs of MiProcessLoadConfigForDriver
 * Callers:
 *     MiReloadBootLoadedDrivers
 *     MmLoadSystemImageEx
 * Callees:
 *     ExGenRandom
 *     LdrInitSecurityCookie
 *     MiProcessKernelCfgImageLoadConfig
 */

__int64 __fastcall MiProcessLoadConfigForDriver(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v5; // rbx
  unsigned int v6; // eax
  __int64 v7; // r8
  _DWORD *v8; // [rsp+20h] [rbp-18h]

  if ( !_bittest16((const signed __int16 *)(a1 + 110), 9u) )
  {
    result = MiProcessKernelCfgImageLoadConfig(a1, a2);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( a2 )
    {
      v5 = (unsigned __int64)(unsigned int)ExGenRandom(0) << 32;
      v6 = ExGenRandom(0);
      LdrInitSecurityCookie(*(void **)(a1 + 48), *(_DWORD *)(a1 + 64), v7, v5 | v6, v8);
    }
  }
  return 0LL;
}
