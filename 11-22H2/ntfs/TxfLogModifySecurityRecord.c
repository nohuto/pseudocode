/*
 * XREFs of TxfLogModifySecurityRecord @ 0x1C018CD28
 * Callers:
 *     TxfModifySecurity @ 0x1C018D738 (TxfModifySecurity.c)
 *     TxfUndoModifySecurityFile @ 0x1C029C4C8 (TxfUndoModifySecurityFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     TxfTransWriteLogArray @ 0x1C018B428 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C018D03C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C018D178 (TxfAddUnicodeStringToLogRec.c)
 *     TxfAddLogRecAlignment @ 0x1C018D294 (TxfAddLogRecAlignment.c)
 */

CLFS_LSN __fastcall TxfLogModifySecurityRecord(
        __int64 a1,
        LONGLONG a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  ULONG v13; // esi
  LONGLONG v15; // rbx
  ULONG v16; // eax
  __int64 v17; // rcx
  int v18; // eax
  int v19; // r8d
  int v20; // r11d
  __int16 v21; // r9
  void *v22; // rcx
  ULONG v23; // r10d
  __int64 v24; // rdx
  ULONG v25; // ecx
  unsigned __int16 v26; // r9
  unsigned int v27; // ecx
  unsigned int v28; // eax
  __int16 v30; // ax
  __int16 v31; // ax
  ULONG v32; // edx
  int v33; // r8d
  __int64 v34; // rcx
  void *v35; // rax
  _WORD v36[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v37; // [rsp+54h] [rbp-ACh] BYREF
  __int128 v38; // [rsp+58h] [rbp-A8h] BYREF
  int v39; // [rsp+68h] [rbp-98h]
  LONGLONG v40; // [rsp+70h] [rbp-90h]
  __int64 v41; // [rsp+78h] [rbp-88h]
  _QWORD v42[20]; // [rsp+80h] [rbp-80h] BYREF
  CLFS_WRITE_ENTRY v43[8]; // [rsp+120h] [rbp+20h] BYREF

  v13 = 0;
  v39 = 0;
  v41 = a9;
  v40 = a2;
  v37 = 148;
  memset(v42, 0, 0x94uLL);
  LOWORD(v42[0]) = a3;
  v43[0].Buffer = v42;
  v36[0] = 1;
  v42[1] = *(_QWORD *)(a4 + 304);
  v42[2] = *(_QWORD *)(a4 + 8);
  HIDWORD(v42[0]) = 10;
  v43[0].ByteLength = 148;
  if ( a11 )
  {
    v42[10] = *(_QWORD *)(a11 + 80);
    v30 = *(_WORD *)(a11 + 88);
    v38 = 0LL;
    WORD1(v38) = 2 * v30;
    LOWORD(v38) = 2 * v30;
    if ( 2 * v30 )
      *((_QWORD *)&v38 + 1) = a11 + *(unsigned __int16 *)(a11 + 90);
    else
      *((_QWORD *)&v38 + 1) = 0LL;
    TxfAddUnicodeStringToLogRec(
      (unsigned int)v43,
      (unsigned int)v36,
      (unsigned int)&v37,
      (unsigned int)&v42[11],
      (__int64)&v38);
    v15 = v40;
    v13 = ~(unsigned __int8)(*(_DWORD *)(v40 + 16) >> 3) & 4;
  }
  else
  {
    TxfAddFileIdentityToLogRec(a1, (unsigned int)v43, (unsigned int)v36, (unsigned int)&v37, (__int64)&v42[10], a4);
    v15 = v40;
  }
  if ( a5 )
  {
    TxfAddFileIdentityToLogRec(a1, (unsigned int)v43, (unsigned int)v36, (unsigned int)&v37, (__int64)&v42[12], a5);
  }
  else if ( !a11 || (*(_BYTE *)(a11 + 112) & 2) != 0 )
  {
    LOWORD(v42[14]) |= 2u;
  }
  else
  {
    v42[12] = *(_QWORD *)(a11 + 96);
    v31 = *(_WORD *)(a11 + 104);
    v38 = 0LL;
    WORD1(v38) = 2 * v31;
    LOWORD(v38) = 2 * v31;
    if ( 2 * v31 )
      *((_QWORD *)&v38 + 1) = a11 + *(unsigned __int16 *)(a11 + 106);
    else
      *((_QWORD *)&v38 + 1) = 0LL;
    TxfAddUnicodeStringToLogRec(
      (unsigned int)v43,
      (unsigned int)v36,
      (unsigned int)&v37,
      (unsigned int)&v42[13],
      (__int64)&v38);
  }
  if ( a8 || v41 )
  {
    TxfAddLogRecAlignment(v43, v36, &v37, 8LL);
    v16 = *(_DWORD *)(a8 + 24) - 20;
    HIDWORD(v42[15]) = v37;
    LODWORD(v42[16]) = v16;
    v37 += v16;
    v17 = v36[0]++;
    v43[v17].ByteLength = v16;
    v43[v17].Buffer = (PVOID)(a8 + 28);
    v18 = TxfAddLogRecAlignment(v43, v36, &v37, 8LL);
    v19 = v37;
    v20 = v18;
    v21 = v36[0];
    HIDWORD(v42[16]) = v37;
    v22 = (void *)(v41 + 28);
    v23 = *(_DWORD *)(v41 + 24) - 20;
    v24 = v36[0];
    LODWORD(v42[17]) = v23;
    v43[v24].ByteLength = v23;
    v43[v24].Buffer = v22;
    v25 = v23 + v19;
  }
  else
  {
    TxfAddLogRecAlignment(v43, v36, &v37, 8LL);
    v32 = *(_DWORD *)(a11 + 128);
    v33 = v37;
    v21 = v36[0];
    v23 = v42[17];
    v20 = v39;
    v34 = v36[0];
    v35 = (void *)(a11 + *(unsigned int *)(a11 + 124));
    HIDWORD(v42[15]) = v37;
    LODWORD(v42[16]) = v32;
    v43[v34].ByteLength = v32;
    v43[v34].Buffer = v35;
    v25 = v32 + v33;
  }
  v26 = v21 + 1;
  HIDWORD(v42[17]) = a6;
  LODWORD(v42[18]) = a7;
  *(_QWORD *)((char *)&v42[14] + 4) = a10;
  LOWORD(v42[14]) |= (*(_DWORD *)(a4 + 176) & 0x10000000) != 0;
  if ( (v42[0] & 2) != 0 )
    v27 = v25 - v23 - v20;
  else
    v27 = 0;
  v28 = LOWORD(v42[0]);
  LOWORD(v28) = ~LOWORD(v42[0]);
  return TxfTransWriteLogArray(v15, v43, v26, v13, a1, (v28 >> 6) & 1, (v42[0] & 0x42) != 0, v27, 0LL);
}
