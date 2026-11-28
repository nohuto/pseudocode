/*
 * XREFs of SQLErrorW @ 0x1800A23C0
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
