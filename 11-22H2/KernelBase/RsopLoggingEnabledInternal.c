/*
 * XREFs of RsopLoggingEnabledInternal @ 0x18008B110
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B33EC @ 0x1800B33EC (sub_1800B33EC.c)
 */

__int64 RsopLoggingEnabledInternal()
{
  if ( (unsigned __int8)sub_1800B33EC() )
    return RsopLoggingEnabledInternalWorker();
  else
    return 0LL;
}
