/*
 * XREFs of SHELL32_CDBurn_GetStagingPathOrNormalPath
 * Callers:
 *     <none>
 * Callees:
 *     CDBurn_GetStagingPathOrNormalPath
 */

// attributes: thunk
__int64 __fastcall SHELL32_CDBurn_GetStagingPathOrNormalPath(__int64 *a1, _QWORD *a2)
{
  return CDBurn_GetStagingPathOrNormalPath((struct IShellItem *)a1, a2);
}
