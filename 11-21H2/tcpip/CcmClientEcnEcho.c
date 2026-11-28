/*
 * XREFs of CcmClientEcnEcho @ 0x1C013F88C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     WPP_SF_qDd @ 0x1C0134734 (WPP_SF_qDd.c)
 *     CubicEcnEcho @ 0x1C0142E44 (CubicEcnEcho.c)
 *     LedbatEcnEcho @ 0x1C014318C (LedbatEcnEcho.c)
 *     DctcpEcnEcho @ 0x1C0143B24 (DctcpEcnEcho.c)
 */

void __fastcall CcmClientEcnEcho(__int64 a1, int a2)
{
  unsigned int *v3; // rdi
  unsigned int v4; // esi
  unsigned __int8 v5; // al
  int v6; // edx
  int v7; // eax
  __int64 v8; // [rsp+20h] [rbp-28h]
  __int64 v9; // [rsp+28h] [rbp-20h]

  if ( !_bittest16((const signed __int16 *)(a1 + 710), 9u) )
    return;
  v3 = (unsigned int *)(a1 + 192);
  v4 = *(_DWORD *)(a1 + 192);
  v5 = *(_BYTE *)(a1 + 696) & 7;
  if ( v5 )
  {
    if ( v5 <= 2u )
      goto LABEL_7;
    switch ( v5 )
    {
      case 3u:
        DctcpEcnEcho(
          a1 + 208,
          (_DWORD)v3,
          a1 + 196,
          *(_DWORD *)(a1 + 164),
          *(unsigned __int16 *)(a1 + 686),
          a2,
          *(_DWORD *)(a1 + 124),
          *(_DWORD *)(a1 + 132));
        break;
      case 4u:
        LedbatEcnEcho(a1 + 208, (_DWORD)v3, a1 + 196, *(_DWORD *)(a1 + 164), *(unsigned __int16 *)(a1 + 686));
        break;
      case 5u:
LABEL_7:
        CubicEcnEcho(a1 + 208, (_DWORD)v3, a1 + 196, *(_DWORD *)(a1 + 164), *(unsigned __int16 *)(a1 + 686));
        break;
    }
  }
  if ( *v3 <= v4
    || WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0
    && (LODWORD(v9) = v4,
        LODWORD(v8) = *v3,
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_bf3362a322ae3959962ec26ce49d1f91_Traceguids,
          a1,
          v8,
          v9),
        *v3 <= v4) )
  {
    v6 = *(_DWORD *)(a1 + 132);
    if ( *(_DWORD *)(a1 + 124) != v6 )
      --v6;
    *(_DWORD *)(a1 + 720) = v6;
    v7 = *(_DWORD *)(a1 + 712);
    if ( (v7 & 0x1000) != 0 )
      *(_DWORD *)(a1 + 712) = v7 | 0x4000;
  }
}
