/*
 * XREFs of IPSecSetupSaLifetime @ 0x1C025E1AC
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C01A67E4 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C025C5B0 (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpGetTickCount @ 0x1C008582C (WfpGetTickCount.c)
 */

unsigned __int64 __fastcall IPSecSetupSaLifetime(__int64 a1, _DWORD *a2)
{
  __int64 v3; // r11
  unsigned __int64 TickCount; // rax
  __int64 v5; // r11
  unsigned __int64 v6; // rax
  _DWORD *v7; // r8
  __int64 v8; // rax
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  unsigned int v12; // edx
  int v13; // eax
  unsigned __int64 v14; // rax
  __int64 v15; // r11
  unsigned __int64 result; // rax
  __int64 v17; // r11

  v3 = a1;
  if ( *a2 )
  {
    TickCount = WfpGetTickCount();
    *(_QWORD *)(v5 + 152) = (unsigned int)(1000 * *a2) + TickCount;
    v6 = WfpGetTickCount();
    *(_QWORD *)(v3 + 128) = (unsigned int)(1000 * *v7) + v6;
  }
  v8 = (unsigned int)a2[1];
  if ( (_DWORD)v8 )
  {
    *(_QWORD *)(v3 + 160) = v8 << 10;
    v9 = ((unsigned __int64)(unsigned int)a2[1] << 10) / 0x64;
    if ( (*(_DWORD *)(v3 + 504) & 1) != 0 )
      v10 = 50 * v9;
    else
      v10 = 75 * v9;
    *(_QWORD *)(v3 + 136) = v10;
  }
  v11 = a2[2];
  if ( v11 )
  {
    *(_DWORD *)(v3 + 168) = v11;
    v12 = a2[2] / 0x64u;
    if ( (*(_DWORD *)(v3 + 504) & 1) != 0 )
      v13 = 50 * v12;
    else
      v13 = 75 * v12;
    *(_DWORD *)(v3 + 144) = v13;
  }
  v14 = WfpGetTickCount();
  *(_QWORD *)(v15 + 408) = v14;
  result = WfpGetTickCount();
  *(_QWORD *)(v17 + 176) = result;
  return result;
}
