/*
 * XREFs of Bbr2OnDataLost @ 0x1C015581C
 * Callers:
 *     TcpSendTrackerRto @ 0x1C002A688 (TcpSendTrackerRto.c)
 *     TcpReceiveSack @ 0x1C002BF68 (TcpReceiveSack.c)
 *     TcpSendTrackerDetectLoss @ 0x1C01536EC (TcpSendTrackerDetectLoss.c)
 * Callees:
 *     bbr2_handle_inflight_too_high @ 0x1C0155C2C (bbr2_handle_inflight_too_high.c)
 *     bbr2_is_inflight_too_high @ 0x1C0155D4C (bbr2_is_inflight_too_high.c)
 */

__int64 __fastcall Bbr2OnDataLost(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ecx
  unsigned int *v5; // r11
  __int64 result; // rax
  unsigned int v7; // esi
  char v8; // cl
  int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // r9
  _DWORD *v13; // r10
  int v14; // r11d
  __int64 v15; // rdi
  unsigned int v16; // eax
  int v17; // r11d
  int v18; // ebx
  unsigned __int64 v19; // r8
  __int128 v20; // [rsp+20h] [rbp-30h] BYREF
  __int128 v21; // [rsp+30h] [rbp-20h]
  __int64 v22; // [rsp+40h] [rbp-10h]
  int v23; // [rsp+48h] [rbp-8h]

  v4 = *(_DWORD *)(a1 + 332);
  v5 = (unsigned int *)(a1 + 168);
  if ( (v4 & 0x1000) == 0 )
    *(_DWORD *)(a1 + 276) = *(_QWORD *)(a1 + 1088) / (unsigned __int64)*v5;
  *(_DWORD *)(a1 + 272) |= 0x10000000u;
  *(_DWORD *)(a1 + 332) = v4 | 0x1000;
  if ( a3 )
    *(_DWORD *)(a3 + 32) += (*v5 - *(_DWORD *)a2 + *(_DWORD *)(a2 + 4) - 1) / *v5;
  result = *(unsigned int *)(a1 + 332);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(a2 + 60) )
    {
      v7 = *v5;
      v8 = *(_BYTE *)(a2 + 72);
      v23 = 0;
      v22 = 0LL;
      v9 = *(_DWORD *)(a2 + 64) / v7;
      v20 = 0LL;
      HIDWORD(v20) = v9;
      v10 = (*(_DWORD *)(a1 + 1096) - *(_DWORD *)(a2 + 68)) / v7;
      LOBYTE(v23) = v8;
      v21 = 0LL;
      LODWORD(v21) = v10;
      v11 = v10;
      result = bbr2_is_inflight_too_high(a1, &v20);
      if ( (_BYTE)result )
      {
        v15 = *(unsigned __int8 *)(v12 + 373);
        v16 = (v7 + v13[1] - *v13 - 1) / v7;
        v17 = v14 - v16;
        if ( v17 < 0 || (v18 = v11 - v16, v18 < 0) )
        {
          HIDWORD(v20) = -1;
        }
        else
        {
          v19 = (unsigned __int64)(v15 * v17 + 255) >> 8;
          if ( v18 < v19 )
            HIDWORD(v20) = v17 + ((v19 - v18) << 8) / (unsigned int)(256 - v15);
          else
            HIDWORD(v20) = v17;
        }
        return bbr2_handle_inflight_too_high(v12, &v20);
      }
    }
  }
  return result;
}
