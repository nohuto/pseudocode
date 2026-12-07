/*
 * XREFs of PciNpemControlInterface_QueryStandardCapabilities
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciNpemControlInterface_QueryStandardCapabilities(__int64 a1, int *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  int v4; // ecx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 200);
  if ( v2 )
  {
    v3 = v2 + 344;
  }
  else
  {
    v3 = (*(_QWORD *)(a1 + 192) + 88LL) & -(__int64)(*(_QWORD *)(a1 + 192) != 0LL);
  }
  v4 = *(_DWORD *)(*(_QWORD *)(v3 + 8) + 8LL);
  result = 0LL;
  *a2 = v4 & 0xFFF;
  return result;
}
