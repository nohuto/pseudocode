/*
 * XREFs of IppTraceAddressLifetimes @ 0x1C00AB0AC
 * Callers:
 *     IppCreateLocalAddress @ 0x1C00917C4 (IppCreateLocalAddress.c)
 *     IppRefreshAddressLifetimes @ 0x1C0095888 (IppRefreshAddressLifetimes.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00AADA0 (IppCommitSetAllLocalAddressParameters.c)
 * Callees:
 *     McTemplateK0qsqqbr2qqqqqqqq_EtwWriteTransfer @ 0x1C018CC50 (McTemplateK0qsqqbr2qqqqqqqq_EtwWriteTransfer.c)
 */

int **__fastcall IppTraceAddressLifetimes(char a1, __int64 a2, char a3, char a4, char a5)
{
  __int64 v8; // r9
  __int64 v9; // r10
  int **result; // rax
  int v11; // r11d
  int v12; // r8d
  int *v13; // rbx
  int v14; // ecx

  if ( (byte_1C0221744 & 0x20) != 0 )
  {
    v8 = *(_QWORD *)(a2 + 8);
    v9 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
    if ( (int *)v9 == &Ipv4Global )
    {
      result = *(int ***)(a2 + 16);
      v11 = 0;
      v12 = 4;
      v13 = 0LL;
      v14 = **result;
    }
    else
    {
      v12 = 6;
      LOBYTE(v14) = 0;
      v11 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
      result = *(int ***)(a2 + 16);
      v13 = *result;
    }
    if ( dword_1C021A774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v8 + 412) & 2) != 0) )
      return (int **)McTemplateK0qsqqbr2qqqqqqqq_EtwWriteTransfer(
                       (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                       a2,
                       v12,
                       *(_DWORD *)(v8 + 8),
                       *(_QWORD *)(v9 + 8),
                       v11,
                       v14,
                       (__int64)v13,
                       v12,
                       a1,
                       a3,
                       a4,
                       a5,
                       *(_DWORD *)(a2 + 180),
                       *(_DWORD *)(a2 + 172),
                       *(_DWORD *)(a2 + 176));
  }
  return result;
}
