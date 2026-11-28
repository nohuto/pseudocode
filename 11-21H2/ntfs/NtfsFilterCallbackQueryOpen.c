/*
 * XREFs of NtfsFilterCallbackQueryOpen @ 0x1C01CF700
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonQueryOpen @ 0x1C014AD50 (NtfsCommonQueryOpen.c)
 */

__int64 __fastcall NtfsFilterCallbackQueryOpen(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(*(_QWORD *)(v1 + 184) + 40LL) = *(_QWORD *)(a1 + 8);
  if ( NtfsCommonQueryOpen((PIRP)v1, *(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 40), *(_DWORD *)(a1 + 48)) )
    return *(unsigned int *)(v1 + 48);
  result = 3223060484LL;
  *(_DWORD *)(v1 + 48) = -1071906812;
  return result;
}
