/*
 * XREFs of NtfsFindPrefixHashEntry @ 0x1C00F6A60
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00F7CA0 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsFindExistingLcb @ 0x1C00092E0 (NtfsFindExistingLcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000B580 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseHashBucket @ 0x1C0029900 (NtfsReleaseHashBucket.c)
 *     memcmp @ 0x1C0038290 (memcmp.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003C086 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0ppww_EtwWriteTransfer @ 0x1C003C40E (McTemplateU0ppww_EtwWriteTransfer.c)
 *     McTemplateU0pw_EtwWriteTransfer @ 0x1C003C4DE (McTemplateU0pw_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsFindPrefixHashEntry(__int64 a1, _DWORD *a2, __int64 a3, char a4, __int64 a5, UNICODE_STRING *a6)
{
  __int64 v6; // rsi
  _DWORD *v7; // rdi
  __int64 v9; // r15
  PCUNICODE_STRING v10; // r14
  int v11; // ecx
  int v12; // r8d
  unsigned __int16 *Buffer; // rdx
  unsigned __int16 *i; // r9
  int v15; // eax
  __int64 v16; // rcx
  int v18; // eax
  __int64 j; // rbx
  int v20; // ecx
  unsigned int v21; // edx
  int v22; // r8d
  unsigned int v23; // edx
  unsigned int v24; // ecx
  const UNICODE_STRING *v25; // rdx
  __int64 v26; // r13
  __int64 v27; // rax
  unsigned __int16 v28; // r14
  unsigned int v29; // edi
  __int64 v30; // r15
  WCHAR *v31; // rsi
  unsigned __int16 v32; // di
  __int64 v33; // rdx
  WCHAR *v34; // rcx
  __int64 v35; // r13
  int v36; // r12d
  unsigned __int16 v37; // cx
  PWCH v38; // r8
  WCHAR *v39; // rdx
  bool v40; // zf
  __int64 v41; // r15
  _DWORD *v42; // rdi
  __int64 v43; // rax
  int v44; // r8d
  unsigned __int16 *v45; // rdx
  int v46; // r11d
  unsigned __int64 v47; // r9
  _DWORD *v48; // rdi
  int v49; // ecx
  unsigned int v50; // edx
  __int64 k; // rbx
  int v52; // r8d
  unsigned int v53; // edx
  unsigned int v54; // ecx
  UNICODE_STRING *v55; // rdx
  __int64 v56; // r13
  __int64 v57; // rax
  unsigned __int16 v58; // r14
  unsigned int v59; // edi
  __int64 v60; // r15
  WCHAR *v61; // rsi
  unsigned __int16 v62; // di
  USHORT v63; // r14
  int v64; // ebx
  UNICODE_STRING *v65; // rdi
  int Length; // edx
  int v67; // r14d
  __int64 v68; // rbx
  __int64 v69; // rdi
  char v70; // r15
  __int64 v71; // rsi
  __int64 v72; // r13
  __int64 v73; // rcx
  __int64 v74; // rcx
  int v75; // eax
  unsigned int v76; // [rsp+30h] [rbp-108h]
  unsigned int v77; // [rsp+40h] [rbp-F8h]
  __int128 v78; // [rsp+48h] [rbp-F0h] BYREF
  _QWORD *ExistingLcb; // [rsp+58h] [rbp-E0h]
  unsigned int v80; // [rsp+60h] [rbp-D8h]
  unsigned int v81; // [rsp+64h] [rbp-D4h]
  _QWORD *v82; // [rsp+68h] [rbp-D0h]
  _DWORD *v83; // [rsp+70h] [rbp-C8h]
  __int64 v84; // [rsp+78h] [rbp-C0h]
  WCHAR *v85; // [rsp+80h] [rbp-B8h]
  _QWORD *v86; // [rsp+88h] [rbp-B0h]
  UNICODE_STRING ConstantNameB; // [rsp+90h] [rbp-A8h] BYREF
  UNICODE_STRING v88; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v89; // [rsp+B0h] [rbp-88h]
  UNICODE_STRING ConstantNameA; // [rsp+B8h] [rbp-80h] BYREF
  UNICODE_STRING v91; // [rsp+C8h] [rbp-70h] BYREF
  __int128 v92; // [rsp+D8h] [rbp-60h] BYREF
  UNICODE_STRING v93; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v94; // [rsp+F8h] [rbp-40h]
  __int64 v97; // [rsp+150h] [rbp+18h]

  v97 = a3;
  v6 = a3;
  v7 = a2;
  v9 = *(_QWORD *)(a1 + 96);
  v84 = v9;
  v94 = v9;
  v89 = a3;
  ExistingLcb = 0LL;
  v78 = 0LL;
  v85 = 0LL;
  if ( !a3 )
  {
    v6 = *(_QWORD *)(v9 + 32);
    v97 = v6;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) != 0
    || (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40000000) == 0 )
  {
    v10 = a6;
  }
  else
  {
    v10 = a6;
    v76 = a6->Length >> 1;
    McTemplateU0ppww_EtwWriteTransfer(
      v76,
      &hashsup_c298,
      a2,
      v6,
      *(unsigned __int16 *)(v6 + 640) >> 1,
      *(_QWORD *)(v6 + 648),
      v76,
      a6->Buffer);
  }
  v11 = *(_DWORD *)(v6 + 656);
  *(_DWORD *)(a5 + 72) = v11;
  *(_DWORD *)(a5 + 80) = v11;
  if ( v6 == *(_QWORD *)(v9 + 32) )
  {
    v12 = v11;
  }
  else
  {
    v12 = 37 * v11 + *(unsigned __int16 *)(*(_QWORD *)(v9 + 784) + 184LL);
    *(_DWORD *)(a5 + 72) = v12;
  }
  Buffer = (unsigned __int16 *)v10->Buffer;
  for ( i = (unsigned __int16 *)((char *)Buffer + v10->Length); Buffer < i; ++Buffer )
    v12 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 784) + 2LL * *Buffer) + 37 * v12;
  *(_DWORD *)(a5 + 72) = (int)abs32(314159269 * v12) % 1000000007;
  v83 = v7 + 4;
  ExAcquirePushLockSharedEx(v7 + 4, 0LL);
  v15 = *(unsigned __int16 *)(v6 + 640);
  if ( !(_WORD)v15 )
  {
    ExReleasePushLockEx(v7 + 4, 0LL);
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40000000) != 0 )
    {
      McTemplateU0_EtwWriteTransfer(v16, &hashsup_c344);
    }
    return 0LL;
  }
  *(_DWORD *)(a5 + 84) = v15;
  *(_DWORD *)(a5 + 76) = v15;
  v18 = v15 + v10->Length;
  *(_DWORD *)(a5 + 76) = v18;
  if ( v6 != *(_QWORD *)(v9 + 32) )
    *(_DWORD *)(a5 + 76) = v18 + 2;
  j = 0LL;
  v20 = *(_DWORD *)(a5 + 72);
  v21 = v20 & (*v7 - 1);
  v77 = v21;
  if ( v21 < v7[1] )
  {
    v21 = v20 & (2 * *v7 - 1);
    v77 = v21;
  }
  v80 = v21 >> 10;
  v81 = v21 & 0x3FF;
  v86 = &v7[2 * (v21 >> 10) + 6];
  v82 = (_QWORD *)(16LL * (v21 & 0x3FF));
  ExAcquirePushLockSharedEx((char *)v82 + *v86 + 8, 0LL);
  while ( 1 )
  {
    v22 = *(_DWORD *)(a5 + 72);
    v23 = 0;
    if ( !j )
    {
      v24 = v22 & (*v7 - 1);
      if ( v24 < v7[1] )
        v24 = v22 & (2 * *v7 - 1);
      j = *(_QWORD *)&v7[2 * (v24 >> 10) + 6] + 16LL * (v24 & 0x3FF);
    }
    for ( j = *(_QWORD *)j; j; j = *(_QWORD *)j )
    {
      ++v23;
      if ( *(_DWORD *)(j + 16) == v22 )
        break;
    }
    if ( v23 > 5 && !v7[2] && *v7 < 0x8000u )
      v7[2] = 1;
    if ( !j )
      break;
    if ( *(_DWORD *)(j + 20) == *(_DWORD *)(a5 + 76) )
    {
      v25 = v10;
      v26 = *(_QWORD *)(j + 8);
      v27 = *(_QWORD *)(v26 + 24);
      v92 = 0LL;
      v28 = *(_WORD *)(v27 + 640);
      if ( v28 )
      {
        if ( v6 == v27 )
        {
          v10 = a6;
          goto LABEL_51;
        }
        ConstantNameB = 0LL;
        ConstantNameA = 0LL;
        v29 = *(unsigned __int16 *)(v6 + 640);
        if ( (unsigned __int16)v29 >= v28 )
          goto LABEL_23;
        v30 = *(_QWORD *)(v6 + 184);
        v31 = *(WCHAR **)(v27 + 648);
        if ( v97 != *(_QWORD *)(v30 + 32) )
        {
          if ( v31[(unsigned __int64)v29 >> 1] == 92 )
          {
            ConstantNameB.Length = v29;
            ConstantNameB.MaximumLength = v29;
            ConstantNameB.Buffer = v31;
            if ( !memcmp(*(const void **)(v97 + 648), v31, v29) )
            {
              v32 = v29 + 2;
              goto LABEL_46;
            }
          }
          v6 = v97;
LABEL_23:
          v7 = a2;
          goto LABEL_24;
        }
        v32 = 2;
LABEL_46:
        v33 = (unsigned __int16)(v28 - v32);
        ConstantNameA.Length = v28 - v32;
        ConstantNameA.MaximumLength = v28 - v32;
        ConstantNameA.Buffer = (WCHAR *)((char *)v31 + v32);
        v10 = a6;
        v7 = a2;
        v6 = v97;
        if ( v33 + 2 < (unsigned __int64)a6->Length )
        {
          v34 = a6->Buffer;
          if ( v34[(unsigned __int64)(unsigned int)v33 >> 1] == 92 )
          {
            ConstantNameB.Length = v33;
            ConstantNameB.MaximumLength = v33;
            ConstantNameB.Buffer = v34;
            if ( FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, 1u, *(PCWCH *)(v30 + 784)) )
            {
              LOWORD(v92) = a6->Length - (ConstantNameA.Length + 2);
              WORD1(v92) = v92;
              *((_QWORD *)&v92 + 1) = (char *)a6->Buffer + (unsigned __int16)(ConstantNameA.Length + 2);
              v25 = (const UNICODE_STRING *)&v92;
LABEL_51:
              v7 = a2;
              if ( FsRtlAreNamesEqual((PCUNICODE_STRING)(v26 + 72), v25, 1u, *(PCWCH *)(*(_QWORD *)(v6 + 184) + 784LL)) )
              {
                v35 = *(_QWORD *)(j + 8);
                ExistingLcb = (_QWORD *)v35;
                v85 = (PWCH)((char *)v10->Buffer + v10->Length);
                *(_DWORD *)(a5 + 84) = 0;
                *(_DWORD *)(a5 + 76) = 0;
                goto LABEL_54;
              }
            }
          }
        }
      }
      else
      {
LABEL_24:
        v10 = a6;
      }
    }
  }
  v35 = (__int64)ExistingLcb;
LABEL_54:
  v36 = 0;
  if ( !v35 )
  {
    ExReleasePushLockEx((char *)v82 + *v86 + 8, 0LL);
    LOWORD(v78) = v10->Length;
    v37 = v78;
    v38 = v10->Buffer;
    v39 = &v38[((unsigned __int64)(unsigned __int16)v78 - 2) >> 1];
    if ( (unsigned __int16)v78 <= 2u )
    {
LABEL_58:
      v41 = a5;
      *(_DWORD *)(a5 + 84) = 0;
      goto LABEL_102;
    }
    while ( 1 )
    {
      v37 -= 2;
      v40 = *v39 == 92;
      LOWORD(v78) = v37;
      if ( v40 )
        break;
      --v39;
      if ( v37 <= 2u )
        goto LABEL_58;
    }
    *((_QWORD *)&v78 + 1) = v38;
    WORD1(v78) = v37;
    v42 = v83;
    ExReleasePushLockEx(v83, 0LL);
    v43 = v84;
    if ( v6 == *(_QWORD *)(v84 + 32) )
    {
      v44 = *(_DWORD *)(a5 + 80);
    }
    else
    {
      v44 = 37 * *(_DWORD *)(a5 + 80) + *(unsigned __int16 *)(*(_QWORD *)(v84 + 784) + 184LL);
      *(_DWORD *)(a5 + 80) = v44;
      *(_DWORD *)(a5 + 84) += 2;
      v43 = v84;
    }
    v45 = (unsigned __int16 *)*((_QWORD *)&v78 + 1);
    v46 = (unsigned __int16)v78;
    v47 = *((_QWORD *)&v78 + 1) + (unsigned __int16)v78;
    if ( *((_QWORD *)&v78 + 1) < v47 )
    {
      do
        v44 = *(unsigned __int16 *)(*(_QWORD *)(v43 + 784) + 2LL * *v45++) + 37 * v44;
      while ( (unsigned __int64)v45 < v47 );
    }
    *(_DWORD *)(a5 + 80) = (int)abs32(314159269 * v44) % 1000000007;
    *(_DWORD *)(a5 + 84) += v46;
    ExAcquirePushLockSharedEx(v42, 0LL);
    v48 = a2;
    v49 = *(_DWORD *)(a5 + 80);
    v50 = v49 & (*a2 - 1);
    v77 = v50;
    if ( v50 < a2[1] )
    {
      v50 = v49 & (2 * *a2 - 1);
      v77 = v50;
    }
    v80 = v50 >> 10;
    v81 = v50 & 0x3FF;
    v82 = &a2[2 * (v50 >> 10) + 6];
    v86 = (_QWORD *)(16LL * (v50 & 0x3FF));
    ExAcquirePushLockSharedEx((char *)v86 + *v82 + 8, 0LL);
    k = 0LL;
LABEL_70:
    v41 = a5;
    while ( 1 )
    {
      v52 = *(_DWORD *)(a5 + 80);
      v53 = 0;
      if ( !k )
      {
        v54 = v52 & (*v48 - 1);
        if ( v54 < v48[1] )
          v54 = v52 & (2 * *v48 - 1);
        k = *(_QWORD *)&v48[2 * (v54 >> 10) + 6] + 16LL * (v54 & 0x3FF);
      }
      for ( k = *(_QWORD *)k; k; k = *(_QWORD *)k )
      {
        ++v53;
        if ( *(_DWORD *)(k + 16) == v52 )
          break;
      }
      if ( v53 > 5 && !v48[2] && *v48 < 0x8000u )
        v48[2] = 1;
      if ( !k )
        break;
      if ( *(_DWORD *)(k + 20) == *(_DWORD *)(a5 + 84) )
      {
        v55 = (UNICODE_STRING *)&v78;
        v56 = *(_QWORD *)(k + 8);
        v57 = *(_QWORD *)(v56 + 24);
        v93 = 0LL;
        v58 = *(_WORD *)(v57 + 640);
        if ( v58 )
        {
          if ( v6 == v57 )
            goto LABEL_96;
          v88 = 0LL;
          v91 = 0LL;
          v59 = *(unsigned __int16 *)(v6 + 640);
          if ( (unsigned __int16)v59 < v58 )
          {
            v60 = *(_QWORD *)(v6 + 184);
            v61 = *(WCHAR **)(v57 + 648);
            if ( v97 == *(_QWORD *)(v60 + 32) )
            {
              v62 = 2;
              goto LABEL_92;
            }
            if ( v61[(unsigned __int64)v59 >> 1] != 92
              || (v88.Length = v59,
                  v88.MaximumLength = v59,
                  v88.Buffer = v61,
                  memcmp(*(const void **)(v97 + 648), v61, v59)) )
            {
              v6 = v97;
              goto LABEL_69;
            }
            v62 = v59 + 2;
LABEL_92:
            v63 = v58 - v62;
            v91.Length = v63;
            v91.MaximumLength = v63;
            v91.Buffer = (WCHAR *)((char *)v61 + v62);
            v48 = a2;
            v6 = v97;
            if ( (unsigned __int64)v63 + 2 < (unsigned __int16)v78
              && *(_WORD *)(*((_QWORD *)&v78 + 1) + 2 * ((unsigned __int64)v63 >> 1)) == 92 )
            {
              v88.Length = v63;
              v88.MaximumLength = v63;
              v88.Buffer = (PWCH)*((_QWORD *)&v78 + 1);
              if ( FsRtlAreNamesEqual(&v91, &v88, 1u, *(PCWCH *)(v60 + 784)) )
              {
                v93.Length = v78 - (v91.Length + 2);
                v93.MaximumLength = v93.Length;
                v93.Buffer = (PWCH)(*((_QWORD *)&v78 + 1) + (unsigned __int16)(v91.Length + 2));
                v55 = &v93;
                v41 = a5;
LABEL_96:
                if ( FsRtlAreNamesEqual(
                       (PCUNICODE_STRING)(v56 + 72),
                       v55,
                       1u,
                       *(PCWCH *)(*(_QWORD *)(v6 + 184) + 784LL)) )
                {
                  v35 = *(_QWORD *)(k + 8);
                  ExistingLcb = (_QWORD *)v35;
                  v36 = a6->Length - (unsigned __int16)v78 - 2;
                  v85 = (PWCH)((char *)a6->Buffer + (unsigned __int16)v78 + 2);
                  *(_DWORD *)(v41 + 84) = 0;
                  goto LABEL_99;
                }
              }
LABEL_69:
              v48 = a2;
              goto LABEL_70;
            }
            goto LABEL_70;
          }
          v48 = a2;
        }
      }
    }
    v35 = (__int64)ExistingLcb;
LABEL_99:
    if ( !v35 )
    {
      ExReleasePushLockEx((char *)v86 + *v82 + 8, 0LL);
      goto LABEL_102;
    }
    goto LABEL_103;
  }
  v41 = a5;
LABEL_102:
  if ( v35 )
  {
LABEL_103:
    v64 = v36 + *(unsigned __int16 *)(v35 + 72) + 2;
    if ( !v36 )
      v64 = *(unsigned __int16 *)(v35 + 72);
    v65 = a6;
    *((_QWORD *)&v78 + 1) = (char *)a6->Buffer + (unsigned int)a6->Length - v64;
    LOWORD(v78) = *(_WORD *)(v35 + 72);
    WORD1(v78) = v78;
    memmove(*((void **)&v78 + 1), *(const void **)(v35 + 80), *(unsigned __int16 *)(v35 + 72));
    Length = a6->Length;
    if ( v64 != Length )
      memmove(
        a6->Buffer,
        (const void *)(*(_QWORD *)(*(_QWORD *)(v35 + 24) + 648LL)
                     + (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v35 + 24) + 640LL)
                     - (Length
                      - v64
                      - 2)),
        (unsigned int)(Length - v64 - 2));
    if ( a4 == 1 && v36 && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 2LL) & 4) == 0 )
    {
      v67 = 16;
    }
    else
    {
      v67 = 0;
      *(_DWORD *)(v41 + 156) &= ~0x400u;
    }
    if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v35 + 48), 0LL, v67 | 2u) )
    {
      ExReleasePushLockEx(*(_QWORD *)&a2[2 * v80 + 6] + 8LL + 16LL * v81, 0LL);
      ExReleasePushLockEx(v83, 0LL);
      if ( v89 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v89 + 176), 0);
      *(_QWORD *)(v41 + 96) = *(_QWORD *)(v35 + 48);
    }
    else
    {
      v68 = *(_QWORD *)(v35 + 48);
      v82 = *(_QWORD **)(*(_QWORD *)(v35 + 24) + 176LL);
      v69 = (__int64)v82;
      v70 = *(_BYTE *)(*(_QWORD *)(v35 + 192) + 65LL);
      v71 = v84 + 656;
      ExAcquirePushLockSharedEx(v84 + 656, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(v68 + 28));
      _InterlockedIncrement((volatile signed __int32 *)(v69 + 28));
      ExReleasePushLockEx(v71, 0LL);
      if ( v89 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v89 + 176), 0);
        v72 = a5;
        *(_QWORD *)(a5 + 96) = 0LL;
      }
      else
      {
        v72 = a5;
      }
      NtfsReleaseHashBucket((__int64)a2, v77);
      ExReleasePushLockEx(v83, 0LL);
      NtfsAcquireFcbWithPaging(a1, v68, 0LL, v67);
      *(_QWORD *)(v72 + 96) = v68;
      ExistingLcb = NtfsFindExistingLcb(v73, v69, v68, (const void **)&v78, v70, 0);
      ExAcquirePushLockSharedEx(v71, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v68 + 28));
      _InterlockedDecrement((volatile signed __int32 *)(v69 + 28));
      ExReleasePushLockEx(v71, 0LL);
      v35 = (__int64)ExistingLcb;
      if ( !ExistingLcb )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3080898LL);
      v65 = a6;
    }
    v65->Length = v36;
    v65->MaximumLength = v36;
    v65->Buffer = v85;
  }
  else
  {
    ExReleasePushLockEx(v83, 0LL);
  }
  v75 = *(_DWORD *)(a1 + 16);
  if ( v35 )
  {
    if ( (v75 & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40000000) != 0 )
    {
      McTemplateU0pw_EtwWriteTransfer(v74, &hashsup_c747, v35, *(_WORD *)(v35 + 72) >> 1, *(_QWORD *)(v35 + 80));
    }
  }
  else if ( (v75 & 0x100000) == 0
         && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40000000) != 0 )
  {
    McTemplateU0_EtwWriteTransfer(v74, &hashsup_c756);
  }
  return v35;
}
