/*
 * XREFs of TxfDoWriteFileLogging @ 0x1C028391C
 * Callers:
 *     TxfLogPriorToWrite @ 0x1C0067674 (TxfLogPriorToWrite.c)
 *     TxfLogOldStreamData @ 0x1C028502C (TxfLogOldStreamData.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     TxfTransWriteLogArray @ 0x1C018B3F8 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C018D00C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C018D148 (TxfAddUnicodeStringToLogRec.c)
 */

__int64 __fastcall TxfDoWriteFileLogging(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        __int64 a7,
        int a8,
        int a9)
{
  char v11; // r13
  char v12; // bl
  char v13; // cl
  int v14; // eax
  unsigned __int64 v15; // r12
  int v16; // ecx
  ULONG v17; // edx
  __int64 v18; // r8
  __int64 v19; // rax
  unsigned int v20; // eax
  __int64 v21; // r9
  __int64 ByteLength; // rdx
  BOOLEAN v23; // al
  struct _ERESOURCE *v24; // rcx
  CLFS_LSN v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rdx
  _QWORD *v28; // rcx
  __int64 *v29; // rax
  __int64 v30; // rcx
  __int64 **v31; // rdx
  __int64 result; // rax
  char v33; // [rsp+51h] [rbp-267h]
  int v34; // [rsp+54h] [rbp-264h] BYREF
  ULONG v35; // [rsp+58h] [rbp-260h] BYREF
  unsigned int v36; // [rsp+5Ch] [rbp-25Ch]
  __int64 v37; // [rsp+60h] [rbp-258h]
  __int64 v38; // [rsp+68h] [rbp-250h]
  __int64 v39; // [rsp+70h] [rbp-248h]
  _QWORD *v40; // [rsp+78h] [rbp-240h]
  _QWORD v41[54]; // [rsp+80h] [rbp-238h] BYREF
  CLFS_WRITE_ENTRY v42[4]; // [rsp+230h] [rbp-88h] BYREF

  v38 = a4;
  v37 = a2;
  v39 = a1;
  v40 = a3;
  v11 = 0;
  v12 = 1;
  v33 = 1;
  v36 = 0;
  memset(v41, 0, 0x1A4uLL);
  v41[2] = a3[1];
  LODWORD(v41[15]) = 0;
  HIDWORD(v41[0]) = 6;
  if ( a4 )
  {
    v14 = 0;
    if ( a7 )
    {
      LOWORD(v41[0]) = 3;
      v13 = 3;
    }
    else
    {
      LOWORD(v41[0]) = 1;
      v13 = 1;
    }
    v15 = a6;
  }
  else
  {
    if ( a8 && (*(_BYTE *)(a7 + 30) & 2) != 0 )
    {
      LOWORD(v41[0]) = 3;
      LODWORD(v41[15]) = 1;
      v13 = 3;
      v14 = 1;
    }
    else
    {
      LOWORD(v41[0]) = 2;
      v13 = 2;
      v14 = 0;
    }
    v15 = 0LL;
  }
  if ( a9 && (v13 & 2) != 0 )
    LODWORD(v41[15]) = v14 | 2;
  v41[1] = a3[38];
  do
  {
    if ( a7 && v12 )
    {
      WORD2(v41[19]) = *(_WORD *)(a7 + 28);
      v41[18] = CLFS_LSN_INVALID_EXT.ullOffset;
      v41[16] = *(_QWORD *)a7;
      v16 = *(_DWORD *)(a7 + 24);
      LODWORD(v41[19]) = v16;
      LODWORD(v41[20]) = *(_DWORD *)(a7 + 32);
      BYTE6(v41[19]) = *(_BYTE *)(a7 + 30);
      v41[17] = *(_QWORD *)(a7 + 8);
      v17 = 16 * v16 + 164;
      v35 = v17;
      v18 = 0LL;
      while ( (unsigned int)v18 < 8 * v16 )
      {
        *((_WORD *)&v41[20] + v18 + 2) = *(_WORD *)(a7 + 2 * v18 + 36);
        v18 = (unsigned int)(v18 + 1);
        v16 = v41[19];
      }
    }
    else
    {
      v17 = 180;
      v35 = 180;
      LOWORD(v41[0]) = 1;
    }
    v42[0].Buffer = v41;
    v42[0].ByteLength = v17;
    LOWORD(v34) = 1;
    TxfAddFileIdentityToLogRec(0LL, (int)v42, (int)&v34, (int)&v35, (__int64)&v41[10], a3);
    v19 = *(_QWORD *)(v37 + 16);
    HIDWORD(v41[12]) = *(_DWORD *)(v19 + 4);
    TxfAddUnicodeStringToLogRec((__int64)v42, &v34, &v35, &v41[12], (unsigned __int16 *)(v19 + 8));
    v20 = v35;
    v35 &= -((v41[0] & 2) != 0);
    HIDWORD(v41[14]) = v20;
    LODWORD(v41[14]) = 0;
    v21 = v38;
    if ( v38 )
    {
      if ( v15 <= 0x2000 )
        v42[(unsigned __int16)v34].ByteLength = v15;
      else
        v42[(unsigned __int16)v34].ByteLength = 0x2000;
      ByteLength = v42[(unsigned __int16)v34].ByteLength;
      v15 -= ByteLength;
      v41[13] = v36 + a5;
      LODWORD(v41[14]) = ByteLength;
      v42[(unsigned __int16)v34].Buffer = (PVOID)(v36 + v21);
      LOWORD(v34) = v34 + 1;
    }
    if ( (v41[0] & 1) != 0 && v12 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(a3[40] + 136LL), 1u);
      v23 = ClfsLsnInvalid((const CLFS_LSN *)(a3[40] + 120LL));
      v24 = *(struct _ERESOURCE **)(a3[40] + 136LL);
      if ( v23 )
      {
        ExReleaseResourceLite(v24);
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(a3[39] + 24LL) + 856LL), Executive, 0, 0, 0LL);
        v11 = 1;
      }
      else
      {
        ExReleaseResourceLite(v24);
      }
    }
    v34 = (unsigned __int16)v34;
    v25 = TxfTransWriteLogArray(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 16) + 64LL) + 24LL),
            v42,
            (unsigned __int16)v34,
            0,
            v39,
            0,
            0,
            v35,
            0LL);
    if ( v11 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a3[40] + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(a3[40] + 120LL)) )
      {
        *(CLFS_LSN *)(a3[40] + 120LL) = v25;
        v26 = a3[40] + 104LL;
        v27 = *(_QWORD *)v26;
        v28 = *(_QWORD **)(a3[40] + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v26 + 8LL) != v26
          || *v28 != v26
          || (*v28 = v27,
              *(_QWORD *)(v27 + 8) = v28,
              v29 = (__int64 *)(a3[40] + 104LL),
              v30 = a3[39] + 632LL,
              v31 = *(__int64 ***)(a3[39] + 640LL),
              *v31 != (__int64 *)v30) )
        {
          __fastfail(3u);
        }
        *v29 = v30;
        v29[1] = (__int64)v31;
        *v31 = v29;
        *(_QWORD *)(v30 + 8) = v29;
      }
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(a3[39] + 24LL) + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(a3[40] + 136LL));
      v11 = 0;
    }
    if ( a7 )
    {
      if ( v33 )
        *(CLFS_LSN *)(a7 + 16) = v25;
    }
    result = 2LL * v34;
    v36 += LODWORD(v41[2 * v34 + 53]);
    v12 = 0;
    v33 = 0;
  }
  while ( v15 );
  return result;
}
