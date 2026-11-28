/*
 * XREFs of EfsDecryptFile @ 0x1C029AE64
 * Callers:
 *     EfsSetEncrypt @ 0x1C029CB00 (EfsSetEncrypt.c)
 * Callees:
 *     _local_unwind_0 @ 0x1C0038272 (_local_unwind_0.c)
 *     EfsGetEfsStreamInfo @ 0x1C02970E0 (EfsGetEfsStreamInfo.c)
 *     EfsDeleteEfsData @ 0x1C029B054 (EfsDeleteEfsData.c)
 *     EfsReadEfsData @ 0x1C029C074 (EfsReadEfsData.c)
 *     EfspTraceLogAssert @ 0x1C029E1E4 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsDecryptFile(int a1, int a2, __int64 a3, _BYTE *a4)
{
  __int64 v8; // rcx
  PVOID v9; // rbx
  __int64 v11; // r8
  __int64 v12; // [rsp+0h] [rbp-88h] BYREF
  size_t Size; // [rsp+30h] [rbp-58h] BYREF
  PVOID P; // [rsp+38h] [rbp-50h]
  _QWORD v15[2]; // [rsp+40h] [rbp-48h] BYREF
  _OWORD v16[3]; // [rsp+50h] [rbp-38h] BYREF

  v15[1] = &v12;
  P = 0LL;
  Size = 0LL;
  v15[0] = 0LL;
  memset(v16, 0, sizeof(v16));
  EfsReadEfsData(a1, a2, (__int64)&Size, (__int64)&Size + 4);
  if ( HIDWORD(Size) == 0x10000 )
  {
    if ( (*(_DWORD *)(a3 + 8) & 0x8000000) == 0 )
    {
LABEL_10:
      HIDWORD(Size) = EfsDeleteEfsData(a1, a2);
      local_unwind_0();
      return HIDWORD(Size);
    }
    v9 = P;
    if ( (int)EfsGetEfsStreamInfo(P, (unsigned int)Size, 11, v15, 8) < 0 )
      goto LABEL_16;
    if ( LODWORD(v15[0]) != 1 || (v15[0] & 0x200000000LL) == 0 )
    {
      v11 = 2416LL;
LABEL_13:
      EfspTraceLogAssert(v8, 6LL, v11, 3221225488LL);
      goto LABEL_16;
    }
    if ( (int)EfsGetEfsStreamInfo(v9, (unsigned int)Size, 10, v16, 48) >= 0 )
    {
      if ( !*(_WORD *)(*((_QWORD *)&v16[0] + 1) + 28LL) && (*(_BYTE *)(*((_QWORD *)&v16[0] + 1) + 12LL) & 1) != 0 )
      {
        *a4 = 1;
        goto LABEL_10;
      }
      v11 = 2436LL;
      goto LABEL_13;
    }
  }
  else if ( HIDWORD(Size) == 512 )
  {
    local_unwind_0();
    return 0LL;
  }
LABEL_16:
  if ( P )
    ExFreePoolWithTag(P, 0);
  EfspTraceLogAssert(v8, 6LL, 2472LL, 3221225488LL);
  return 3221225488LL;
}
