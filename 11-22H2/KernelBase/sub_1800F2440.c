/*
 * XREFs of sub_1800F2440 @ 0x1800F2440
 * Callers:
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

__int64 sub_1800F2440()
{
  __int64 v1; // [rsp+8h] [rbp+8h]

  LODWORD(v1) = dword_1803838C8;
  if ( (dword_1803838C8 & 0x10) != 0 )
    return dword_1803838C8 & 1;
  else
    return sub_1800B5F68(v1, 3u, &off_1803669B0);
}
