/*
 * XREFs of FlpPostProcessWakePacketIndication @ 0x1C01BC450
 * Callers:
 *     FlStatus @ 0x1C009C990 (FlStatus.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C007A420 (NetioRestoreNetBuffer.c)
 *     McTemplateK0xzqbr2br2qbr5br5qhh_EtwWriteTransfer @ 0x1C01BE228 (McTemplateK0xzqbr2br2qbr5br5qhh_EtwWriteTransfer.c)
 *     McTemplateK0xzqbr2br2qqqhh_EtwWriteTransfer @ 0x1C01BE37C (McTemplateK0xzqbr2br2qqqhh_EtwWriteTransfer.c)
 */

__int64 __fastcall FlpPostProcessWakePacketIndication(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _NET_BUFFER *v4; // rbx
  __int16 v9; // cx
  __int64 result; // rax
  char v11; // dl
  int v12; // r8d
  __int16 v13; // r9
  int v14; // ebx
  int v15; // r11d
  int v16; // r10d
  char v17; // cl
  __int16 v18; // bx
  __int16 v19; // di
  int v20; // r11d
  __int64 v21; // rdx
  _BYTE v22[24]; // [rsp+70h] [rbp-28h] BYREF

  v4 = *(struct _NET_BUFFER **)(a2 + 8);
  *(_WORD *)&v22[2] = 0;
  NetioRestoreNetBuffer(v4);
  IoFreeMdl(v4->MdlChain);
  *(_DWORD *)(a2 + 64) = 0;
  NetioFreeNetBufferAndNetBufferList(a2, 0LL);
  v9 = *(_WORD *)(a4 + 14);
  *(_QWORD *)&v22[16] = 0LL;
  result = *(unsigned int *)(a1 + 952);
  *(_DWORD *)&v22[20] = *(_DWORD *)(a1 + 952);
  *(_OWORD *)v22 = 0LL;
  *(_WORD *)v22 = v9;
  if ( v9 == 2 )
  {
    v11 = *(_BYTE *)(a4 + 12);
    if ( (v11 & 1) != 0 )
    {
      result = *(unsigned int *)(a4 + 32);
      *(_DWORD *)&v22[4] = *(_DWORD *)(a4 + 32);
    }
    if ( (byte_1C0221747 & 0x40) != 0 )
    {
      if ( (v11 & 2) != 0 )
      {
        v12 = *(unsigned __int16 *)(a4 + 54);
        v13 = *(_WORD *)(a4 + 52);
        v14 = *(_DWORD *)(a4 + 48);
      }
      else
      {
        v12 = 0;
        LOBYTE(v13) = 0;
        LOBYTE(v14) = 0;
      }
      if ( (v11 & 1) != 0 )
      {
        v15 = *(_DWORD *)(a4 + 32);
        v16 = *(_DWORD *)(a4 + 16);
      }
      else
      {
        LOBYTE(v15) = 0;
        LOBYTE(v16) = 0;
      }
      result = McTemplateK0xzqbr2br2qqqhh_EtwWriteTransfer(
                 *(unsigned __int8 *)(a1 + 1002),
                 (int)a3 + 14,
                 v12,
                 *(_QWORD *)(a1 + 944),
                 a3 + 14,
                 *(unsigned __int8 *)(a1 + 1002),
                 a4,
                 a4 + 6,
                 v16,
                 v15,
                 v14,
                 v13,
                 v12);
    }
  }
  else if ( v9 == 23 )
  {
    v17 = *(_BYTE *)(a4 + 12);
    if ( (v17 & 1) != 0 )
      *(_OWORD *)&v22[4] = *(_OWORD *)(a4 + 32);
    if ( (byte_1C0221747 & 0x40) != 0 )
    {
      if ( (v17 & 2) != 0 )
      {
        v18 = *(_WORD *)(a4 + 54);
        v19 = *(_WORD *)(a4 + 52);
        v20 = *(_DWORD *)(a4 + 48);
      }
      else
      {
        v18 = 0;
        LOBYTE(v19) = 0;
        LOBYTE(v20) = 0;
      }
      result = McTemplateK0xzqbr2br2qbr5br5qhh_EtwWriteTransfer(
                 16 * (v17 & 1u),
                 *(unsigned __int8 *)(a1 + 1002),
                 (int)a3 + 14,
                 *(_QWORD *)(a1 + 944),
                 a3 + 14,
                 *(unsigned __int8 *)(a1 + 1002),
                 a4,
                 a4 + 6,
                 16 * (v17 & 1u),
                 (a4 + 16) & -(__int64)((v17 & 1) != 0),
                 (a4 + 32) & -(__int64)((v17 & 1) != 0),
                 v20,
                 v19,
                 v18,
                 *(_OWORD *)v22,
                 *(_QWORD *)&v22[16]);
    }
  }
  if ( (*(_BYTE *)(a4 + 12) & 2) != 0 )
  {
    v21 = *(unsigned __int16 *)(a4 + 54);
    LOWORD(v21) = __ROR2__(v21, 8);
    result = NetioNcmTrackIsLegitimateWake(v22, v21);
    if ( *(_BYTE *)(a4 + 56) || (_BYTE)result )
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 900));
    else
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 896));
  }
  return result;
}
