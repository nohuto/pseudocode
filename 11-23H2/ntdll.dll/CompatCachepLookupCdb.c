/*
 * XREFs of CompatCachepLookupCdb
 * Callers:
 *     LdrpCheckComponentOnDemandEtwEvent
 *     LdrpLogDeprecatedDllEtwEvent
 *     LdrpSendPostSnapNotifications
 *     LdrpSnapModule
 * Callees:
 *     memset$thunk$772440563353939046
 *     NtApphelpCacheControl
 *     RtlInitUnicodeStringEx
 *     wcsrchr
 */

__int64 __fastcall CompatCachepLookupCdb(wchar_t *Str, int a2)
{
  unsigned int v4; // ebx
  wchar_t *v5; // rax
  const WCHAR *v6; // rax
  _BYTE ServiceContext[248]; // [rsp+20h] [rbp-198h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+118h] [rbp-A0h] BYREF
  int *v10; // [rsp+198h] [rbp-20h]
  int v11; // [rsp+1A0h] [rbp-18h]
  int v12; // [rsp+1D0h] [rbp+18h] BYREF

  memset_thunk_772440563353939046(ServiceContext, 0, 0x188uLL);
  v4 = 0;
  v12 = 0;
  v5 = wcsrchr(Str, 0x5Cu);
  if ( v5 )
  {
    v6 = v5 + 1;
  }
  else
  {
    v6 = Str;
  }
  if ( RtlInitUnicodeStringEx(&DestinationString, v6) < 0 )
  {
    return 0LL;
  }
  v11 = 4;
  v10 = &v12;
  if ( NtApphelpCacheControl(ApphelpCacheServiceLookupCdb, ServiceContext) >= 0 && (a2 & v12) != 0 )
  {
    return 1;
  }
  return v4;
}
