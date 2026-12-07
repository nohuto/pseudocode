/*
 * XREFs of IppInitializeNeighborSet
 * Callers:
 *     IppCreateInterface
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     TtCreateTable
 */

__int64 __fastcall IppInitializeNeighborSet(__int64 a1, __int64 a2, int a3, int a4, __int16 a5)
{
  PVOID Table; // rax
  __int64 v9; // r8
  __int64 result; // rax

  Table = TtCreateTable(a4, a5, 0);
  *(_QWORD *)(a1 + 24) = Table;
  if ( Table )
  {
    *(_DWORD *)(a1 + 4) = 0;
    result = 0LL;
    *(_DWORD *)(a1 + 8) = a3;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 32) = a2;
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_DWORD *)(a1 + 48) = 0;
  }
  else
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"neighbor event table (IPNG)");
    }
    return 3221225626LL;
  }
  return result;
}
