/*
 * XREFs of IppInspectLookupNlClientFlags @ 0x1C00DF630
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1C015D418 (WfpReinjectTunnelPacketTL.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C016B800 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     <none>
 */

char __fastcall IppInspectLookupNlClientFlags(int a1, unsigned int a2, char a3)
{
  char v3; // r9
  unsigned int v4; // eax
  _QWORD *v5; // rdx
  __int64 v6; // rax

  v3 = 0;
  v4 = 257;
  if ( !a3 )
    v4 = a2;
  if ( v4 <= 0x104 )
  {
    _mm_lfence();
    v5 = &unk_1C0213C00;
    if ( a1 )
      v5 = &unk_1C020E230;
    v6 = v5[9 * (int)v4];
    if ( v6 )
      return *(_BYTE *)(*(_QWORD *)(v6 + 40) + 14LL);
  }
  return v3;
}
