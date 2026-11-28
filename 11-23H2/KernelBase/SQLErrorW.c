/*
 * XREFs of SQLErrorW @ 0x18009B230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

SQLRETURN __stdcall SQLErrorW(
        SQLHENV henv,
        SQLHDBC hdbc,
        SQLHSTMT hstmt,
        SQLWCHAR *wszSqlState,
        SQLINTEGER *pfNativeError,
        SQLWCHAR *wszErrorMsg,
        SQLSMALLINT cchErrorMsgMax,
        SQLSMALLINT *pcchErrorMsg)
{
  return -1;
}
