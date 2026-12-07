/*
 * XREFs of EfsDecryptFile
 * Callers:
 *     EfsSetEncrypt
 * Callees:
 *     _local_unwind_0
 *     EfsDeleteEfsData
 *     EfsGetEfsStreamInfo
 *     EfspTraceLogAssert
 *     EfsReadEfsData
 */

__int64 __fastcall EfsDecryptFile(__int64 a1, _LIST_ENTRY *a2, __int64 a3, _BYTE *a4)
{
  __int64 v8; // rcx
  unsigned __int16 *v9; // rbx
  int v11; // r8d
  __int64 v12; // [rsp+0h] [rbp-88h] BYREF
  size_t Size; // [rsp+30h] [rbp-58h] BYREF
  PVOID P; // [rsp+38h] [rbp-50h] BYREF
  __int64 v15; // [rsp+40h] [rbp-48h] BYREF
  __int64 *v16; // [rsp+48h] [rbp-40h]
  _OWORD v17[3]; // [rsp+50h] [rbp-38h] BYREF

  v16 = &v12;
  P = 0LL;
  Size = 0LL;
  v15 = 0LL;
  memset(v17, 0, sizeof(v17));
  EfsReadEfsData(a1, (__int64)a2, 0, (unsigned __int16 **)&P, &Size, (_DWORD *)&Size + 1);
  if ( HIDWORD(Size) == 0x10000 )
  {
    if ( (*(_DWORD *)(a3 + 8) & 0x8000000) == 0 )
    {
LABEL_10:
      HIDWORD(Size) = EfsDeleteEfsData(a1, a2);
      local_unwind_0((__int64)v16, (__int64)&loc_1C02A8C97);
      return HIDWORD(Size);
    }
    v9 = (unsigned __int16 *)P;
    if ( (int)EfsGetEfsStreamInfo((unsigned __int16 *)P, (unsigned int)Size, 11, &v15, 8) < 0 )
    {
      goto LABEL_16;
    }
    if ( (_DWORD)v15 != 1 || (v15 & 0x200000000LL) == 0 )
    {
      v11 = 2416;
LABEL_13:
      EfspTraceLogAssert(v8, 6, v11, -1073741808);
      goto LABEL_16;
    }
    if ( (int)EfsGetEfsStreamInfo(v9, (unsigned int)Size, 10, v17, 48) >= 0 )
    {
      if ( !*(_WORD *)(*((_QWORD *)&v17[0] + 1) + 28LL) && (*(_BYTE *)(*((_QWORD *)&v17[0] + 1) + 12LL) & 1) != 0 )
      {
        *a4 = 1;
        goto LABEL_10;
      }
      v11 = 2436;
      goto LABEL_13;
    }
  }
  else if ( HIDWORD(Size) == 512 )
  {
    local_unwind_0((__int64)v16, (__int64)&loc_1C02A8CF7);
    return 0LL;
  }
LABEL_16:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  EfspTraceLogAssert(v8, 6, 2472, -1073741808);
  return 3221225488LL;
}
