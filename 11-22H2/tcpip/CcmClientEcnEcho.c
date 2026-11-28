/*
 * XREFs of CcmClientEcnEcho @ 0x1C0153FD4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     WPP_SF_qDd @ 0x1C0146A30 (WPP_SF_qDd.c)
 *     CubicEcnEcho @ 0x1C0152144 (CubicEcnEcho.c)
 *     LedbatEcnEcho @ 0x1C01524C4 (LedbatEcnEcho.c)
 *     DctcpEcnEcho @ 0x1C0153E50 (DctcpEcnEcho.c)
 */

void __fastcall CcmClientEcnEcho(__int64 a1, unsigned int a2)
{
  int *v3; // rdi
  unsigned int v4; // esi
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // edx
  int v10; // eax
  __int64 v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+28h] [rbp-20h]

  if ( !_bittest16((const signed __int16 *)(a1 + 814), 9u) )
    return;
  v3 = (int *)(a1 + 200);
  v4 = *(_DWORD *)(a1 + 200);
  v5 = (*(_BYTE *)(a1 + 800) & 7) - 1;
  if ( !v5 || (v6 = v5 - 1) == 0 )
  {
LABEL_7:
    CubicEcnEcho(a1 + 216, v3, (unsigned int *)(a1 + 204), *(_DWORD *)(a1 + 168), *(unsigned __int16 *)(a1 + 790));
    goto LABEL_8;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 != 1 )
        goto LABEL_8;
      goto LABEL_7;
    }
    LedbatEcnEcho(
      (__int16 *)(a1 + 216),
      (unsigned int *)v3,
      (unsigned int *)(a1 + 204),
      *(_DWORD *)(a1 + 168),
      *(unsigned __int16 *)(a1 + 790));
  }
  else
  {
    DctcpEcnEcho(
      (unsigned int *)(a1 + 216),
      (unsigned int *)v3,
      (unsigned int *)(a1 + 204),
      *(_DWORD *)(a1 + 168),
      *(unsigned __int16 *)(a1 + 790),
      a2,
      *(_DWORD *)(a1 + 128),
      *(_DWORD *)(a1 + 136));
  }
LABEL_8:
  if ( *v3 > v4
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    LODWORD(v12) = v4;
    LODWORD(v11) = *v3;
    WPP_SF_qDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_399a1f63bbbd3764df6c68fa2efd9776_Traceguids,
      a1,
      v11,
      v12);
  }
  if ( *v3 <= v4 )
  {
    v9 = *(_DWORD *)(a1 + 136);
    if ( *(_DWORD *)(a1 + 128) != v9 )
      --v9;
    *(_DWORD *)(a1 + 824) = v9;
    v10 = *(_DWORD *)(a1 + 816);
    if ( (v10 & 0x1000) != 0 )
      *(_DWORD *)(a1 + 816) = v10 | 0x4000;
  }
}
