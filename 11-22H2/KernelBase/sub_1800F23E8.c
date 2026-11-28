/*
 * XREFs of sub_1800F23E8 @ 0x1800F23E8
 * Callers:
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 *     sub_180070C1C @ 0x180070C1C (sub_180070C1C.c)
 *     sub_1800716B8 @ 0x1800716B8 (sub_1800716B8.c)
 * Callees:
 *     <none>
 */

__int64 sub_1800F23E8()
{
  __int64 v1; // [rsp+8h] [rbp+8h]

  LODWORD(v1) = dword_1803838C0;
  if ( (dword_1803838C0 & 2) != 0 )
    return dword_1803838C0 & 1;
  else
    return sub_1800B5F68(v1, 0, &off_180366978);
}
