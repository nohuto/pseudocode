/*
 * XREFs of TcpTemplatesInit
 * Callers:
 *     NlStartup
 * Callees:
 *     __security_check_cookie
 *     TcpTemplatesShutdown
 */

__int64 TcpTemplatesInit()
{
  unsigned __int64 v0; // rbx
  int v1; // edi
  _BYTE v3[24]; // [rsp+20h] [rbp-48h] BYREF
  __int64 (__fastcall *v4)(int, int, int, int, __int64, int, __int64); // [rsp+38h] [rbp-30h]
  __int64 (*v5)(); // [rsp+40h] [rbp-28h]
  __int64 v6; // [rsp+48h] [rbp-20h]

  memset(v3, 0, sizeof(v3));
  v6 = 0LL;
  v4 = TcpTemplatesFilter;
  v0 = 0LL;
  v5 = RawInitializeClient;
  while ( 1 )
  {
    *(_OWORD *)v3 = **(_OWORD **)((char *)&TemplateCalloutKeys + v0);
    v1 = FwpsCalloutRegisterWithoutDevice0((__int64)v3, 0LL);
    if ( v1 < 0 )
    {
      break;
    }
    v0 += 8LL;
    if ( v0 >= 0x20 )
    {
      return (unsigned int)v1;
    }
  }
  TcpTemplatesShutdown();
  return (unsigned int)v1;
}
