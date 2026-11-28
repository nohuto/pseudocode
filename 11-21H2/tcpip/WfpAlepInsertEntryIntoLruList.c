/*
 * XREFs of WfpAlepInsertEntryIntoLruList @ 0x1C015B400
 * Callers:
 *     WfpAleActivatePendedEndpoint @ 0x1C015ADF4 (WfpAleActivatePendedEndpoint.c)
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x1C0087CD8 (WfpAleReferenceEndpoint.c)
 */

char __fastcall WfpAlepInsertEntryIntoLruList(unsigned int a1, __int64 a2, int a3)
{
  unsigned __int64 v4; // rdx
  unsigned __int64 *v5; // rdx
  unsigned __int64 v6; // r8
  unsigned __int64 **v7; // rax

  v4 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  if ( !a3 )
    a3 = (*(_BYTE *)(a2 + 492) & 2) != 0 ? 5 : 60;
  *(_DWORD *)(a2 + 532) = a3;
  *(_QWORD *)(a2 + 544) = v4;
  v5 = (unsigned __int64 *)(a2 + 512);
  v6 = ((unsigned __int64)a1 << 7) + pRemoteEndpointTable + 112;
  v7 = *(unsigned __int64 ***)(v6 + 8);
  if ( *v7 != (unsigned __int64 *)v6 )
    __fastfail(3u);
  *v5 = v6;
  *(_QWORD *)(a2 + 520) = v7;
  *v7 = v5;
  *(_QWORD *)(v6 + 8) = v5;
  return WfpAleReferenceEndpoint(a2, 3);
}
