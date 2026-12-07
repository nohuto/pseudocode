/*
 * XREFs of CPrivateRelocationsTable::FindFirstReloc
 * Callers:
 *     sub_1402D00C0
 * Callees:
 *     <none>
 */

__int64 __fastcall CPrivateRelocationsTable::FindFirstReloc(__int64 a1, unsigned int a2)
{
  int v2; // r9d
  int v3; // r8d
  __int64 v4; // r11
  __int64 result; // rax
  unsigned int v6; // ecx

  v2 = 0;
  v3 = *(_DWORD *)a1 - 1;
  if ( v3 < 0 )
  {
    return v2;
  }
  v4 = *(_QWORD *)(a1 + 4);
  while ( 1 )
  {
    LODWORD(result) = (v3 + v2) / 2;
    v6 = *(_DWORD *)(v4 + 4LL * (int)result) & 0xFFFFFFF;
    if ( a2 >= v6 )
    {
      break;
    }
    v3 = result - 1;
LABEL_5:
    if ( v3 < v2 )
    {
      return v2;
    }
  }
  if ( a2 > v6 )
  {
    v2 = result + 1;
    goto LABEL_5;
  }
  return (int)result;
}
