/*
 * XREFs of RLedbatUpdateDelaySample @ 0x1C002DCA8
 * Callers:
 *     RLedbatDataReceive @ 0x1C002D840 (RLedbatDataReceive.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer @ 0x1C014609C (McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer.c)
 */

char __fastcall RLedbatUpdateDelaySample(__int64 a1, int a2)
{
  int v2; // edx
  unsigned int v3; // r9d
  unsigned int v4; // r11d
  unsigned int v5; // r8d
  unsigned int v6; // r10d
  unsigned int v7; // eax
  __int64 v8; // r9
  int v9; // eax
  int v11; // [rsp+30h] [rbp-78h]
  int v12; // [rsp+38h] [rbp-70h]
  int v13; // [rsp+40h] [rbp-68h]
  int v14; // [rsp+48h] [rbp-60h]
  int v15; // [rsp+50h] [rbp-58h]
  int v16; // [rsp+58h] [rbp-50h]
  char v17; // [rsp+60h] [rbp-48h]
  int v18; // [rsp+70h] [rbp-38h]
  _QWORD v19[2]; // [rsp+80h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 4LL * (*(_BYTE *)(a1 + 64) & 3) + 68) = a2;
  v2 = 1;
  ++*(_BYTE *)(a1 + 64);
  v3 = *(_DWORD *)(a1 + 76);
  v4 = v3;
  v5 = *(_DWORD *)(a1 + 80);
  v6 = *(_DWORD *)(a1 + 68);
  if ( v3 >= v5 )
    v4 = *(_DWORD *)(a1 + 80);
  if ( v6 >= *(_DWORD *)(a1 + 72) )
    v6 = *(_DWORD *)(a1 + 72);
  if ( v6 < v4 )
  {
    v7 = v6;
  }
  else
  {
    v7 = *(_DWORD *)(a1 + 80);
    if ( v3 < v5 )
      v7 = *(_DWORD *)(a1 + 76);
  }
  if ( v7 )
  {
    if ( v6 < v4 )
    {
      v2 = v6;
    }
    else
    {
      v2 = *(_DWORD *)(a1 + 80);
      if ( v3 < v5 )
        v2 = *(_DWORD *)(a1 + 76);
    }
  }
  v8 = *(_QWORD *)(a1 + 120);
  *(_DWORD *)(a1 + 84) = v2;
  if ( dword_1C021B774 )
  {
    if ( !TcpipTraceFiltersExist || (LOBYTE(v7) = *(_BYTE *)(v8 + 814), (v7 & 0x80u) != 0) )
    {
      if ( (byte_1C0222703 & 4) != 0 )
      {
        v18 = *(_DWORD *)(a1 + 60);
        v17 = *(_DWORD *)(a1 + 116);
        v16 = *(_DWORD *)(a1 + 56);
        v15 = *(_DWORD *)(a1 + 104);
        v14 = *(_DWORD *)(a1 + 100);
        v13 = *(_DWORD *)(a1 + 92);
        v12 = *(_DWORD *)(a1 + 112);
        v11 = *(_DWORD *)(a1 + 108);
        v9 = *(_DWORD *)(a1 + 96);
        v19[1] = 0LL;
        v19[0] = v8;
        LOBYTE(v7) = McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(
                       (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                       (unsigned int)&TCP_RLEDBAT_STATE,
                       (unsigned int)v19,
                       v8,
                       5,
                       v9,
                       v11,
                       v12,
                       v13,
                       v14,
                       v15,
                       v16,
                       v17,
                       v2,
                       v18);
      }
    }
  }
  return v7;
}
