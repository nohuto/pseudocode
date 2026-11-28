/*
 * XREFs of Compute_HS_Overheads @ 0x1C002BA34
 * Callers:
 *     Allocate_HS @ 0x1C002AD28 (Allocate_HS.c)
 *     Deallocate_HS @ 0x1C002BBEC (Deallocate_HS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Compute_HS_Overheads(__int64 a1, _DWORD *a2, int *a3)
{
  int v3; // eax
  int v4; // ecx
  __int64 result; // rax

  v3 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 1032LL);
  if ( (*(_DWORD *)(a1 + 8) & 0x10) != 0 )
  {
    if ( (int)(*(_DWORD *)(a1 + 8) << 28) >> 28 == 3 )
      v4 = 0;
    else
      v4 = v3 + 36;
    result = (unsigned int)(v3 + 58);
  }
  else
  {
    result = (unsigned int)(v3 + 39);
    v4 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 1032LL) + 38;
  }
  *a2 = result;
  *a3 = v4;
  return result;
}
