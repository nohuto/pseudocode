/*
 * XREFs of TcpGetSynTcbConnectionObject @ 0x1C0142590
 * Callers:
 *     TcpGetConnectionObject @ 0x1C00B0CC0 (TcpGetConnectionObject.c)
 * Callees:
 *     TcpComputeMssOption @ 0x1C008D7E8 (TcpComputeMssOption.c)
 */

__int64 __fastcall TcpGetSynTcbConnectionObject(__int64 a1, int a2, __int64 a3)
{
  int v5; // edx
  int v6; // edx
  __int64 result; // rax
  __int64 v8; // rbx
  __int64 v9; // rbx
  unsigned int ProcessId; // eax
  __int64 v11; // rdx
  char v12; // cl

  v5 = a2 - 3;
  if ( v5 && (v6 = v5 - 1) != 0 )
  {
    if ( v6 != 2 )
    {
      *(_DWORD *)(a3 + 24) = 0;
      result = 3221225659LL;
      *(_DWORD *)(a3 + 40) = 0;
      *(_DWORD *)(a3 + 8) = 0;
      return result;
    }
    if ( *(_DWORD *)(a3 + 40) >= 0xCu )
    {
      v8 = *(_QWORD *)(a3 + 32);
      *(_DWORD *)(a3 + 40) = 12;
      *(_BYTE *)v8 = 0;
      *(_DWORD *)(v8 + 4) = *(unsigned __int16 *)(a1 + 168);
      *(_DWORD *)(v8 + 8) = TcpComputeMssOption(
                              *(_QWORD *)(a1 + 72),
                              *(_QWORD *)(*(_QWORD *)(a1 + 80) + 8LL),
                              0LL,
                              *(_BYTE *)(*(_QWORD *)(a1 + 72) + 156LL),
                              0);
    }
  }
  else
  {
    if ( *(_DWORD *)(a3 + 40) >= 0x20u )
    {
      v9 = *(_QWORD *)(a3 + 32);
      *(_DWORD *)(a3 + 40) = 32;
      *(_BYTE *)v9 = (*(_BYTE *)(a1 + 138) & 0x10) != 0;
      *(_BYTE *)(v9 + 1) = (*(_BYTE *)(a1 + 138) & 0x20) != 0;
      *(_BYTE *)(v9 + 2) = *(_BYTE *)(a1 + 138) >> 7;
      *(_DWORD *)(v9 + 4) = *(unsigned __int8 *)(a1 + 171);
      *(_DWORD *)(v9 + 8) = *(unsigned __int8 *)(a1 + 170);
      ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(*(_QWORD *)(a1 + 88) + 48LL));
      *(_QWORD *)(v9 + 24) = 0LL;
      *(_QWORD *)(v9 + 16) = 0LL;
      *(_DWORD *)(v9 + 12) = ProcessId;
    }
    if ( *(_DWORD *)(a3 + 24) >= 0x14u )
    {
      v11 = *(_QWORD *)(a3 + 16);
      *(_DWORD *)(a3 + 24) = 20;
      *(_DWORD *)v11 = 4;
      v12 = *(_BYTE *)(*(_QWORD *)(a1 + 88) + 265LL);
      *(_DWORD *)(v11 + 8) = 0;
      *(_BYTE *)(v11 + 4) = (v12 & 0x20) != 0;
      *(_DWORD *)(v11 + 12) = (int)(*(_DWORD *)(a1 + 176) << 8) >> 8;
    }
  }
  return 0LL;
}
