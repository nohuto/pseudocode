/*
 * XREFs of NtfsWriteBlackboxRegion @ 0x1C024EAE8
 * Callers:
 *     NtfsAllocBlackboxRegion @ 0x1C024E06C (NtfsAllocBlackboxRegion.c)
 *     NtfsFreeBlackboxRegion @ 0x1C024E3E4 (NtfsFreeBlackboxRegion.c)
 *     NtfsPutBlackboxRecord @ 0x1C024E6F8 (NtfsPutBlackboxRecord.c)
 *     NtfsRemoveBlackboxRecord @ 0x1C024E924 (NtfsRemoveBlackboxRecord.c)
 * Callees:
 *     memmove @ 0x1C0037B80 (memmove.c)
 */

NTSTATUS __fastcall NtfsWriteBlackboxRegion(void *Src, unsigned __int16 a2, unsigned __int16 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rsi
  _QWORD InputBuffer[3]; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp-10h]
  int v9; // [rsp+4Ch] [rbp-Ch]

  v4 = a2;
  v5 = a3;
  if ( qword_1C00A86E0 )
    memmove((void *)(a3 + qword_1C00A86E0), Src, a2);
  v8 = 16;
  InputBuffer[0] = Src;
  InputBuffer[1] = v4;
  v9 = 1;
  InputBuffer[2] = v5;
  return ZwPowerInformation(UpdateBlackBoxRecorder, InputBuffer, 0x20u, 0LL, 0);
}
