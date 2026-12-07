/*
 * XREFs of RaidUnitSubmitRequest
 * Callers:
 *     RaUnitScsiIrp
 *     StorUnitStartBypassIo
 * Callees:
 *     DbgLogRequest
 *     RaidStartIoPacket
 */

__int64 __fastcall RaidUnitSubmitRequest(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v5; // r8
  unsigned int v6; // edi
  unsigned __int64 v7; // rsi
  int v8; // ecx
  char v9; // dl
  BOOL v10; // eax
  char v11; // r8
  __int64 v13; // rcx

  v2 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v2 + 8);
  *(_BYTE *)(v2 + 3) |= 1u;
  *(_BYTE *)(v5 + 3) = 0;
  *(_QWORD *)(*(_QWORD *)(a2 + 184) + 24LL) = 0LL;
  if ( *(_BYTE *)(v5 + 2) == 40 )
  {
    v7 = *(unsigned int *)(v5 + 20);
    v6 = *(_DWORD *)(v5 + 24);
  }
  else
  {
    v6 = *(_DWORD *)(v5 + 12);
    v7 = *(unsigned __int8 *)(v5 + 2);
  }
  if ( (qword_1C0093468 & 0x20) != 0 )
  {
    DbgLogRequest(
      *(_QWORD *)(a1 + 24),
      3,
      a2,
      (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 96)) | (unsigned __int64)((((unsigned __int8)*(_DWORD *)(a1 + 96) << 8) | (unsigned int)(unsigned __int8)BYTE1(*(_DWORD *)(a1 + 96))) << 8),
      0LL,
      0LL,
      0LL);
  }
  v8 = (v6 >> 17) & 4;
  v9 = v8 | 2;
  if ( (v6 & 0x10) == 0 )
  {
    v9 = v8;
  }
  v10 = 0;
  if ( (v6 & 0x102) != 0x102 && (v6 & 0x80010) == 0 )
  {
    if ( (unsigned int)v7 > 0x20 || (v13 = 0x1000D0000LL, !_bittest64(&v13, v7)) )
    {
      v10 = 1;
    }
  }
  v11 = v9 | 1;
  if ( !v10 )
  {
    v11 = v9;
  }
  RaidStartIoPacket(a1, a2, v11);
  return 259LL;
}
