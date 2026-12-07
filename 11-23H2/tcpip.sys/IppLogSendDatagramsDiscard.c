/*
 * XREFs of IppLogSendDatagramsDiscard
 * Callers:
 *     IppSendDatagramsCommon
 * Callees:
 *     IppGetPacketCount
 *     IppLogPacketDiscard
 *     IpProtoToPktMonPacketType
 */

void __fastcall IppLogSendDatagramsDiscard(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4, int a5, int a6)
{
  unsigned int *v6; // rdi
  unsigned int *v7; // rbx
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  int PacketCount; // eax
  __int64 v18; // r11
  _DWORD *v19; // r9
  int v20; // r10d

  v6 = 0LL;
  v7 = 0LL;
  if ( a2[18] )
  {
    v6 = (unsigned int *)a2[18];
    v10 = a2 + 4;
  }
  else
  {
    v10 = a2 + 4;
    v11 = a2[4];
    if ( v11 )
    {
      v6 = *(unsigned int **)(v11 + 16);
    }
  }
  if ( a3 && (v12 = *(_QWORD *)(a3 + 200)) != 0 || (v12 = *v10) != 0 )
  {
    v7 = **(unsigned int ***)(*(_QWORD *)v12 + 16LL);
  }
  else
  {
    v13 = a2[14];
    if ( v13 )
    {
      v7 = **(unsigned int ***)(v13 + 16);
    }
  }
  IpProtoToPktMonPacketType(*(_DWORD *)(a3 + 32));
  PacketCount = IppGetPacketCount(a4, v14, v15, v16);
  IppLogPacketDiscard(
    *(_WORD *)(a1 + 28),
    *(unsigned __int16 *)(v18 + 56),
    v7,
    v6,
    a5,
    PacketCount,
    0,
    (__int64)a4,
    v19,
    v20,
    a6);
}
