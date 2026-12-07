/*
 * XREFs of ?FreeMessageFilter@@YAXPEBUCMBMsgFilter@@@Z
 * Callers:
 *     ??1CMenuBand@@EEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall FreeMessageFilter(const struct CMBMsgFilter *a1)
{
  if ( g_tlsMessageFilter != -1 && TlsGetValue(g_tlsMessageFilter) == a1 )
  {
    TlsSetValue(g_tlsMessageFilter, 0LL);
  }
}
