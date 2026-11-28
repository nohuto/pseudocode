/*
 * XREFs of ExpressPortInitializeLinkPowerManagement @ 0x1C0055148
 * Callers:
 *     ExpressBridgeProcessLinkForPowerManagement @ 0x1C0054DF8 (ExpressBridgeProcessLinkForPowerManagement.c)
 * Callees:
 *     ExpressPortUpdateLatencyBound @ 0x1C0055200 (ExpressPortUpdateLatencyBound.c)
 *     ExpressUpdateReceiveLaneExitLatency @ 0x1C005529C (ExpressUpdateReceiveLaneExitLatency.c)
 *     ExpressUpdateLinkPowerManagementSupport @ 0x1C0055368 (ExpressUpdateLinkPowerManagementSupport.c)
 */

__int64 __fastcall ExpressPortInitializeLinkPowerManagement(__int64 a1, _BYTE *a2, _BYTE *a3, _DWORD *a4)
{
  __int64 *v4; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v12; // edx
  unsigned int v14; // edx
  unsigned int v15; // r10d
  __int64 v16; // rcx
  unsigned int v17; // eax

  v4 = *(__int64 **)(a1 + 72);
  if ( (int)ExpressUpdateLinkPowerManagementSupport(v4) >= 0 )
  {
    ExpressUpdateReceiveLaneExitLatency(v9);
    if ( ((*(_DWORD *)a1 - 5) & 0xFFFFFFFD) != 0 )
    {
      ExpressPortUpdateLatencyBound(a1);
      v10 = *(_QWORD *)(a1 + 32);
      v11 = *v4;
      if ( *((_BYTE *)v4 + 18) )
      {
        v14 = *(_DWORD *)(v11 + 28);
        v15 = *((_DWORD *)v4 + 7);
        if ( *(_DWORD *)v10 == 6 )
        {
          v16 = *(_QWORD *)(v10 + 1872);
          v17 = *(_DWORD *)(v16 + 16);
          if ( v17 <= v14 )
            v17 = *(_DWORD *)(v11 + 28);
          v14 = v17;
          if ( *(_DWORD *)(v16 + 20) > v15 )
            v15 = *(_DWORD *)(v16 + 20);
        }
        *(_DWORD *)(a1 + 88) = v15 + v14;
        if ( v15 + v14 > *(_DWORD *)(a1 + 80) )
        {
          *a2 = 1;
          *a4 |= 0x10000u;
        }
      }
      if ( *(_BYTE *)(v11 + 19) && *((_BYTE *)v4 + 19) )
      {
        v12 = *(_DWORD *)(v11 + 36);
        if ( v12 <= *((_DWORD *)v4 + 9) )
          v12 = *((_DWORD *)v4 + 9);
        if ( *(_DWORD *)v10 == 6 && *(_DWORD *)(*(_QWORD *)(v10 + 1872) + 24LL) + 1000 > v12 )
          v12 = *(_DWORD *)(*(_QWORD *)(v10 + 1872) + 24LL) + 1000;
        *(_DWORD *)(a1 + 92) = v12;
        if ( v12 > *(_DWORD *)(a1 + 84) )
        {
          *a3 = 1;
          *a4 |= 1u;
        }
      }
    }
  }
  return 0LL;
}
