/*
 * XREFs of HvAnalyzeLogFiles
 * Callers:
 *     HvLoadHive
 *     HvRecoverFlushProtocolStateFromFiles
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     HvpCompareLogSequenceNumbers
 *     HvpDetermineIncrementalLogFileMaximums
 *     HvpDetermineLogFileApplicationOrder
 *     HvpDetermineResultingLoggingState
 *     HvpHeaderCheckSum
 *     HvpIsReadErrorTransient
 *     HvpLogInvalidLogHeader
 *     HvpLogUnreadableLog
 *     memset
 */

__int64 __fastcall HvAnalyzeLogFiles(
        _QWORD *a1,
        unsigned int a2,
        char a3,
        unsigned int *a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v8; // edi
  __int128 *v9; // rsi
  _QWORD *v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  _DWORD *v13; // r11
  unsigned int v14; // r14d
  _QWORD *v15; // r13
  __int64 *v16; // rbx
  char v17; // r12
  unsigned int *v18; // rsi
  unsigned int v19; // r15d
  int v20; // edi
  __int64 v21; // r14
  __int64 v22; // r9
  int v23; // eax
  int v24; // ecx
  int v25; // eax
  unsigned int v26; // r10d
  char *v27; // r15
  __int64 v28; // r13
  __int64 v29; // r12
  signed __int64 v30; // r14
  __int128 *v31; // rdi
  unsigned int v32; // esi
  int v33; // ebx
  _DWORD *v34; // rcx
  bool v35; // zf
  int v36; // eax
  __int64 result; // rax
  __int64 v38; // xmm1_8
  __int128 v39; // xmm1
  int v40; // eax
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  int v44; // r10d
  _DWORD *v45; // rcx
  int v46; // eax
  _DWORD *v47; // r11
  _OWORD *v48; // rax
  __int64 v49; // rdx
  _OWORD *v50; // rcx
  __int128 v51; // xmm1
  char *v52; // rdx
  char v53; // [rsp+30h] [rbp-D0h] BYREF
  char v54; // [rsp+31h] [rbp-CFh]
  char v55; // [rsp+32h] [rbp-CEh] BYREF
  char v56; // [rsp+33h] [rbp-CDh] BYREF
  unsigned int v57; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD *v58; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v59; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v60; // [rsp+48h] [rbp-B8h] BYREF
  char *v61; // [rsp+58h] [rbp-A8h]
  __int64 v62; // [rsp+60h] [rbp-A0h]
  _OWORD v63[6]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v64[24]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 *v65; // [rsp+F0h] [rbp-10h]
  __int64 v66; // [rsp+F8h] [rbp-8h]
  unsigned int *v67; // [rsp+100h] [rbp+0h]
  __int64 v68; // [rsp+108h] [rbp+8h]
  char *v69; // [rsp+110h] [rbp+10h]
  __int64 v70; // [rsp+118h] [rbp+18h]
  _QWORD *v71; // [rsp+120h] [rbp+20h]
  __int64 v72; // [rsp+128h] [rbp+28h]
  unsigned int *v73; // [rsp+130h] [rbp+30h]
  __int64 v74; // [rsp+138h] [rbp+38h]

  v57 = a2;
  v54 = a3;
  v58 = a1;
  v61 = (char *)a4;
  v62 = a6;
  v59 = a7;
  memset((char *)v63 + 4, 0, 0x58uLL);
  LODWORD(v63[0]) = a5;
  v8 = 0;
  v60 = 0LL;
  if ( !a5 )
  {
    goto LABEL_55;
  }
  v9 = &v60;
  v10 = a4 + 4;
  do
  {
    v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, char *))*(v10 - 1))(*v10, 0LL, 512LL, (char *)&v60 + 8 * v8);
    v13 = 0LL;
    v14 = v11;
    if ( v11 < 0 )
    {
      if ( HvpIsReadErrorTransient(v11) )
      {
        return 3221225805LL;
      }
      HvpLogUnreadableLog(*((unsigned int *)v10 - 4), v14);
      v13 = 0LL;
      *(_QWORD *)v9 = 0LL;
    }
    ++v8;
    v10 += 3;
    v9 = (__int128 *)((char *)v9 + 8);
  }
  while ( v8 < a5 );
  v15 = v58;
  v16 = (__int64 *)&v60;
  v17 = v54;
  v18 = a4;
  v19 = v57;
  v20 = 0;
  v21 = a5;
  do
  {
    v22 = *v16;
    if ( !*v16 )
    {
      goto LABEL_17;
    }
    if ( *(_DWORD *)v22 != 1718052210
      || *(_DWORD *)(v22 + 4) != *(_DWORD *)(v22 + 8)
      || *(_QWORD *)(v22 + 12) != *v15
      || (v23 = *(_DWORD *)(v22 + 28), v23 != 6) && v23 != 1
      || (v24 = *(_DWORD *)(v22 + 40), (unsigned int)(v24 - 1) > 0x7FFFDFFF)
      || (v24 & 0xFFF) != 0
      || (v25 = HvpHeaderCheckSum((_DWORD *)*v16), *(_DWORD *)(v22 + 508) != v25) )
    {
      HvpLogInvalidLogHeader((__int64)v15, *v18, v22);
LABEL_43:
      v13 = 0LL;
      goto LABEL_37;
    }
    if ( v17 || (int)HvpCompareLogSequenceNumbers(v26, v19) >= 0 )
    {
      ++v20;
      goto LABEL_17;
    }
    if ( (unsigned int)dword_140C04390 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 8LL) )
    {
      v53 = *(_BYTE *)v18;
      v66 = 1LL;
      v65 = (__int64 *)&v53;
      v57 = v19;
      v67 = &v57;
      v68 = 4LL;
      v69 = (char *)&v58;
      LODWORD(v58) = v44;
      v70 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140C04390,
        (unsigned __int8 *)word_140038082,
        0LL,
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)v64);
      goto LABEL_43;
    }
LABEL_37:
    *v16 = (__int64)v13;
LABEL_17:
    v18 += 6;
    ++v16;
    --v21;
  }
  while ( v21 );
  v27 = v61;
  v28 = v62;
  v29 = v59;
  if ( !v20 )
  {
LABEL_55:
    if ( (unsigned int)dword_140C04390 <= 5 || !tlgKeywordOn((__int64)&dword_140C04390, 0x400000000008LL) )
    {
      return 3221225804LL;
    }
    v52 = byte_140038109;
    goto LABEL_58;
  }
  if ( v59 )
  {
    if ( v20 == 1 )
    {
      v45 = v13;
      LOBYTE(v45) = (_QWORD)v60 == (_QWORD)v13;
    }
    else
    {
      v46 = HvpCompareLogSequenceNumbers(*(_DWORD *)(v60 + 4), *(_DWORD *)(*((_QWORD *)&v60 + 1) + 8LL));
      v45 = v47;
      LOBYTE(v45) = v46 < 0;
    }
    v48 = (_OWORD *)*((_QWORD *)&v60 + (_QWORD)v45);
    v49 = 4LL;
    v50 = (_OWORD *)v29;
    do
    {
      *v50 = *v48;
      v50[1] = v48[1];
      v50[2] = v48[2];
      v50[3] = v48[3];
      v50[4] = v48[4];
      v50[5] = v48[5];
      v50[6] = v48[6];
      v50 += 8;
      v51 = v48[7];
      v48 += 8;
      *(v50 - 1) = v51;
      --v49;
    }
    while ( v49 );
    memset((void *)(v29 + 512), 0, 0xE00uLL);
    v13 = 0LL;
    *(_DWORD *)(v29 + 28) = 0;
  }
  v30 = (char *)v63 + 4 - v27;
  v31 = &v60;
  v32 = (unsigned int)v13;
  v33 = (int)v13;
  while ( 2 )
  {
    v34 = *(_DWORD **)v31;
    if ( *(_QWORD *)v31 )
    {
      v35 = v34[7] == 6;
      *(_DWORD *)&v64[4] = *(_DWORD *)v27;
      v36 = v34[1];
      *(_OWORD *)&v64[8] = 0LL;
      *(_DWORD *)&v64[8] = v36;
      if ( v35 )
      {
        *(_DWORD *)v64 = 1;
        result = HvpDetermineIncrementalLogFileMaximums((__int64)v27, v36, &v64[12], (unsigned int *)&v64[20], &v64[16]);
        v13 = 0LL;
        if ( (int)result >= 0 )
        {
          goto LABEL_24;
        }
      }
      else
      {
        *(_DWORD *)&v64[12] = v36;
        *(_DWORD *)&v64[20] = v34[10];
        *(_DWORD *)v64 = 3;
        *(_DWORD *)&v64[16] = (_DWORD)v13;
LABEL_24:
        result = (unsigned int)v13;
        v38 = *(_QWORD *)&v64[16];
        *(_OWORD *)&v27[v30] = *(_OWORD *)v64;
        *(_QWORD *)&v27[v30 + 16] = v38;
      }
      *(_QWORD *)v31 = v13;
      if ( (_DWORD)result != -2147483614 )
      {
        if ( (int)result < 0 )
        {
          return result;
        }
        ++v33;
      }
    }
    ++v32;
    v27 += 24;
    v31 = (__int128 *)((char *)v31 + 8);
    if ( v32 < a5 )
    {
      continue;
    }
    break;
  }
  if ( !v33 )
  {
    if ( (unsigned int)dword_140C04390 <= 5 || !tlgKeywordOn((__int64)&dword_140C04390, 0x400000000008LL) )
    {
      return 3221225804LL;
    }
    v52 = byte_14003813D;
LABEL_58:
    v65 = &v59;
    v59 = 0x1000000LL;
    v66 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140C04390,
      (unsigned __int8 *)v52,
      0LL,
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v64);
    return 3221225804LL;
  }
  if ( (unsigned int)dword_140C04390 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_140C04390, 8LL) )
    {
      v53 = v33;
      v65 = (__int64 *)&v53;
      v55 = BYTE8(v63[0]);
      v66 = 1LL;
      v67 = (unsigned int *)&v55;
      v56 = v63[2];
      v69 = &v56;
      LODWORD(v58) = HIDWORD(v63[0]);
      v71 = &v58;
      v57 = DWORD1(v63[2]);
      v73 = &v57;
      v68 = 1LL;
      v70 = 1LL;
      v72 = 4LL;
      v74 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140C04390,
        (unsigned __int8 *)byte_14003816F,
        0LL,
        0LL,
        7u,
        (PEVENT_DATA_DESCRIPTOR)v64);
    }
  }
  LOBYTE(v12) = v54;
  HvpDetermineLogFileApplicationOrder(v63, v12);
  HvpDetermineResultingLoggingState((unsigned int *)v63);
  v39 = v63[1];
  v40 = DWORD2(v63[5]);
  *(_OWORD *)v28 = v63[0];
  v41 = v63[2];
  *(_OWORD *)(v28 + 16) = v39;
  v42 = v63[3];
  *(_OWORD *)(v28 + 32) = v41;
  v43 = v63[4];
  *(_OWORD *)(v28 + 48) = v42;
  *(_QWORD *)&v42 = *(_QWORD *)&v63[5];
  *(_OWORD *)(v28 + 64) = v43;
  *(_QWORD *)(v28 + 80) = v42;
  *(_DWORD *)(v28 + 88) = v40;
  return 0LL;
}
