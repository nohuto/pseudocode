/*
 * XREFs of IppInspectCloneDatagramsIn @ 0x1C00DE10E
 * Callers:
 *     IppProcessDeliverList @ 0x1C00430A0 (IppProcessDeliverList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppInspectCloneDatagramsIn(__int64 a1, __int64 a2)
{
  char v2; // al
  unsigned int v3; // r9d
  unsigned int v4; // ecx
  int v5; // r9d
  unsigned int v6; // ecx
  __int64 result; // rax

  v2 = *(_BYTE *)(a1 + 17);
  v3 = *(_DWORD *)(a2 + 136) | 0x2000000;
  if ( (v2 & 1) == 0 )
    v3 = *(_DWORD *)(a2 + 136) & 0xFDFFFFFF;
  v4 = v3;
  v5 = v3 | 0x100000;
  v6 = v4 & 0xFFEFFFFF;
  if ( (v2 & 2) == 0 )
    v5 = v6;
  *(_DWORD *)(a2 + 136) = v5;
  if ( (v2 & 4) != 0 )
  {
    result = WfpNblInfoGet(a2);
    if ( result )
      *(_DWORD *)(result + 4) |= 1u;
  }
  else
  {
    result = WfpNblInfoGet(a2);
    if ( result )
      *(_DWORD *)(result + 4) &= ~1u;
  }
  return result;
}
