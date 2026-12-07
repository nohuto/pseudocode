/*
 * XREFs of WfpAlepInsertEntryIntoLruList
 * Callers:
 *     WfpAleActivatePendedEndpoint
 * Callees:
 *     WfpAleReferenceEndpoint
 */

char __fastcall WfpAlepInsertEntryIntoLruList(unsigned int a1, __int64 a2, int a3)
{
  unsigned __int64 *v4; // rdx
  unsigned __int64 v5; // r8
  unsigned __int64 **v6; // rax

  if ( !a3 )
  {
    a3 = (*(_BYTE *)(a2 + 492) & 2) != 0 ? 5 : 60;
  }
  *(_DWORD *)(a2 + 532) = a3;
  *(_QWORD *)(a2 + 544) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
  v4 = (unsigned __int64 *)(a2 + 512);
  v5 = ((unsigned __int64)a1 << 7) + pRemoteEndpointTable + 112;
  v6 = *(unsigned __int64 ***)(v5 + 8);
  if ( *v6 != (unsigned __int64 *)v5 )
  {
    __fastfail(3u);
  }
  *v4 = v5;
  *(_QWORD *)(a2 + 520) = v6;
  *v6 = v4;
  *(_QWORD *)(v5 + 8) = v4;
  return WfpAleReferenceEndpoint(a2, 3);
}
