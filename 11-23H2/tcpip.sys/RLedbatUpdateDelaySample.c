/*
 * XREFs of RLedbatUpdateDelaySample
 * Callers:
 *     RLedbatDataReceive
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer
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
  GUID v10; // [rsp+80h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 4LL * (*(_BYTE *)(a1 + 64) & 3) + 68) = a2;
  v2 = 1;
  ++*(_BYTE *)(a1 + 64);
  v3 = *(_DWORD *)(a1 + 76);
  v4 = v3;
  v5 = *(_DWORD *)(a1 + 80);
  v6 = *(_DWORD *)(a1 + 68);
  if ( v3 >= v5 )
  {
    v4 = *(_DWORD *)(a1 + 80);
  }
  if ( v6 >= *(_DWORD *)(a1 + 72) )
  {
    v6 = *(_DWORD *)(a1 + 72);
  }
  if ( v6 < v4 )
  {
    v7 = v6;
  }
  else
  {
    v7 = *(_DWORD *)(a1 + 80);
    if ( v3 < v5 )
    {
      v7 = *(_DWORD *)(a1 + 76);
    }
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
      {
        v2 = *(_DWORD *)(a1 + 76);
      }
    }
  }
  v8 = *(_QWORD *)(a1 + 120);
  *(_DWORD *)(a1 + 84) = v2;
  if ( dword_1C021B774 )
  {
    if ( !TcpipTraceFiltersExist || (LOBYTE(v7) = *(_BYTE *)(v8 + 814), (v7 & 0x80u) != 0) )
    {
      if ( (unk_1C0222703 & 4) != 0 )
      {
        *(_QWORD *)v10.Data4 = 0LL;
        *(_QWORD *)&v10.Data1 = v8;
        LOBYTE(v7) = McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(
                       MICROSOFT_TCPIP_PROVIDER_Context,
                       &TCP_RLEDBAT_STATE,
                       &v10);
      }
    }
  }
  return v7;
}
