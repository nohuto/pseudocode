/*
 * XREFs of PinMftRecordForRestart
 * Callers:
 *     DoAction
 * Callees:
 *     NtfsPinMftRecord
 *     OpenAttributeForRestart
 */

char __fastcall PinMftRecordForRestart(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4, PVOID *a5)
{
  __int64 v5; // r10
  char v7; // cl
  PVOID *v8; // rsi
  __int64 v9; // rax
  __int64 v11; // r10
  __int64 *v13; // [rsp+58h] [rbp+10h] BYREF
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  v5 = *(_QWORD *)(a3 + 24);
  v7 = *(_BYTE *)(a2 + 488);
  v8 = (PVOID *)a4;
  v9 = *(unsigned __int16 *)(a3 + 20);
  v13 = 0LL;
  v11 = (v9 << 9) + (v5 << v7);
  LODWORD(v9) = *(_DWORD *)(a2 + 4);
  v14 = v11 >> *(_BYTE *)(a2 + 492);
  if ( (v9 & 0x10) != 0 )
  {
    OpenAttributeForRestart(a1, a2, a3, &v13);
  }
  LOBYTE(a4) = 1;
  return NtfsPinMftRecord((__int64)a1, a2, (unsigned int *)&v14, a4, v8, a5, 0LL);
}
