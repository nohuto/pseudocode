/*
 * XREFs of IPsecFwdStateIsNewConnPktLegal @ 0x1C0269E1C
 * Callers:
 *     IPsecCreateFwdState @ 0x1C0269738 (IPsecCreateFwdState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecFwdStateIsNewConnPktLegal(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int v3; // r9d
  unsigned int v4; // eax
  int v5; // r10d

  v3 = 0;
  v4 = *(_DWORD *)(a1 + 72) == 0;
  *a3 = v4;
  LOBYTE(v4) = *(_BYTE *)(a1 + 56);
  if ( (_BYTE)v4 == 1 )
  {
    v4 = *(unsigned __int8 *)(a1 + 68);
    if ( (unsigned __int8)v4 > 0x12u )
      goto LABEL_9;
    v5 = 279041;
  }
  else
  {
    if ( (_BYTE)v4 != 58 )
      goto LABEL_9;
    LOBYTE(v4) = *(_BYTE *)(a1 + 68) + 127;
    if ( (unsigned __int8)v4 > 7u )
      goto LABEL_9;
    v5 = 161;
  }
  if ( _bittest(&v5, v4) )
    *a3 = 0;
LABEL_9:
  if ( !a2 || (*(_DWORD *)(a2 + 508) & 4) == 0 )
    return 1LL;
  LOBYTE(v3) = *(_DWORD *)(a1 + 80) != 1;
  return v3;
}
