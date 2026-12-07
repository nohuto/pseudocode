/*
 * XREFs of NtfsFindPrefixHashEntry
 * Callers:
 *     NtfsFindStartingNode
 * Callees:
 *     McTemplateU0_EtwWriteTransfer
 *     McTemplateU0ppww_EtwWriteTransfer
 *     McTemplateU0pw_EtwWriteTransfer
 *     memcmp
 *     memmove
 *     NtfsAcquireFcbWithPaging
 *     NtfsFindExistingLcb
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseHashBucket
 */

__int64 __fastcall NtfsFindPrefixHashEntry(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, UNICODE_STRING *a6)
{
  __int64 v6; // r13
  __int64 v7; // rdi
  __int64 v9; // rdx
  __int64 *v10; // rsi
  UNICODE_STRING *v11; // r14
  int v12; // r8d
  __int64 v13; // r15
  unsigned __int16 *Buffer; // rax
  unsigned __int16 *i; // r9
  int v16; // eax
  int v17; // ecx
  __int64 j; // rbx
  int v19; // ecx
  unsigned int v20; // esi
  int v21; // r8d
  unsigned int v22; // edx
  unsigned int v23; // ecx
  UNICODE_STRING *v24; // rdx
  __int64 v25; // r12
  __int64 v26; // r15
  unsigned __int16 v27; // r14
  size_t v28; // rdi
  __int64 v29; // r13
  unsigned __int16 v30; // di
  __int64 v31; // rdx
  WCHAR *v32; // rcx
  BOOLEAN v33; // al
  __int64 v34; // r13
  int v35; // ebx
  int v36; // edi
  int Length; // edx
  __int64 v38; // r12
  char v39; // di
  __int64 v40; // rcx
  int v41; // eax
  unsigned __int16 v43; // cx
  PWCH v44; // r8
  WCHAR *v45; // rdx
  bool v46; // zf
  _DWORD *v47; // r14
  __int64 v48; // r10
  unsigned __int16 *v49; // rdx
  int v50; // r11d
  unsigned __int64 v51; // r9
  int v52; // r8d
  __int64 v53; // r10
  int v54; // ecx
  __int64 k; // rdi
  int v56; // r8d
  unsigned int v57; // edx
  unsigned int v58; // ecx
  UNICODE_STRING *v59; // rdx
  __int64 v60; // rax
  __int64 v61; // r13
  unsigned __int16 v62; // r15
  __int64 v63; // rcx
  unsigned __int64 v64; // r14
  __int64 v65; // r12
  unsigned __int16 v66; // r14
  __int64 v67; // rdx
  __int64 v68; // r14
  __int64 v69; // r15
  char v70; // r13
  unsigned __int64 *v71; // r12
  __int64 v72; // rcx
  WCHAR *v73; // rdx
  size_t v74; // r8
  WCHAR *v75; // rdx
  __int64 v76; // rcx
  unsigned int v77; // [rsp+30h] [rbp-F8h]
  __int128 v78; // [rsp+40h] [rbp-E8h] BYREF
  _QWORD *ExistingLcb; // [rsp+50h] [rbp-D8h]
  __int64 v80; // [rsp+58h] [rbp-D0h]
  __int64 v81; // [rsp+60h] [rbp-C8h]
  _QWORD *v82; // [rsp+68h] [rbp-C0h]
  __int64 v83; // [rsp+70h] [rbp-B8h]
  _QWORD *v84; // [rsp+78h] [rbp-B0h]
  UNICODE_STRING ConstantNameB; // [rsp+80h] [rbp-A8h] BYREF
  UNICODE_STRING v86; // [rsp+90h] [rbp-98h] BYREF
  __int64 v87; // [rsp+A0h] [rbp-88h]
  UNICODE_STRING ConstantNameA; // [rsp+A8h] [rbp-80h] BYREF
  UNICODE_STRING v89; // [rsp+B8h] [rbp-70h] BYREF
  UNICODE_STRING v90; // [rsp+C8h] [rbp-60h] BYREF
  UNICODE_STRING v91; // [rsp+D8h] [rbp-50h] BYREF
  __int64 v92; // [rsp+E8h] [rbp-40h]
  __int64 v95; // [rsp+140h] [rbp+18h]

  v95 = a3;
  v6 = a3;
  v7 = a2;
  v9 = *(_QWORD *)(a1 + 96);
  v81 = v9;
  v92 = v9;
  v87 = a3;
  ExistingLcb = 0LL;
  v78 = 0LL;
  v83 = 0LL;
  v10 = (__int64 *)(v9 + 32);
  v82 = (_QWORD *)(v9 + 32);
  if ( a3 )
  {
    v82 = (_QWORD *)(v9 + 32);
  }
  else
  {
    v6 = *v10;
    v95 = *v10;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40000000) != 0 )
  {
    v11 = a6;
    v77 = a6->Length >> 1;
    McTemplateU0ppww_EtwWriteTransfer(
      v77,
      &hashsup_c297,
      v7,
      v6,
      *(unsigned __int16 *)(v6 + 640) >> 1,
      *(_QWORD *)(v6 + 648),
      v77,
      a6->Buffer,
      v78);
    v9 = v81;
  }
  else
  {
    v11 = a6;
  }
  v12 = *(_DWORD *)(v6 + 656);
  v13 = a5;
  *(_DWORD *)(a5 + 72) = v12;
  *(_DWORD *)(a5 + 80) = v12;
  if ( v6 != *v10 )
  {
    v12 = 37 * v12 + *(unsigned __int16 *)(*(_QWORD *)(v9 + 784) + 184LL);
    *(_DWORD *)(a5 + 72) = v12;
  }
  Buffer = v11->Buffer;
  for ( i = (unsigned __int16 *)((char *)Buffer + v11->Length); Buffer < i; ++Buffer )
  {
    v12 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 784) + 2LL * *Buffer) + 37 * v12;
  }
  *(_DWORD *)(a5 + 72) = (int)abs32(314159269 * v12) % 1000000007;
  ExAcquirePushLockSharedEx((PULONG_PTR)(v7 + 16), 0);
  v16 = *(unsigned __int16 *)(v6 + 640);
  if ( !(_WORD)v16 )
  {
    ExReleasePushLockEx(v7 + 16, 0LL);
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40000000) != 0 )
    {
      McTemplateU0_EtwWriteTransfer(v76, &hashsup_c343);
    }
    return 0LL;
  }
  *(_DWORD *)(a5 + 84) = v16;
  *(_DWORD *)(a5 + 76) = v16;
  v17 = v16 + v11->Length;
  *(_DWORD *)(a5 + 76) = v17;
  if ( v6 != *v10 )
  {
    *(_DWORD *)(a5 + 76) = v17 + 2;
  }
  j = 0LL;
  v19 = *(_DWORD *)(a5 + 72);
  v20 = v19 & (*(_DWORD *)v7 - 1);
  if ( v20 < *(_DWORD *)(v7 + 4) )
  {
    v20 = v19 & (2 * *(_DWORD *)v7 - 1);
  }
  v84 = (_QWORD *)(v7 + 8 * ((v20 >> 10) + 3LL));
  v80 = 16LL * (v20 & 0x3FF);
  ExAcquirePushLockSharedEx((PULONG_PTR)(*v84 + 8LL + v80), 0);
  while ( 1 )
  {
    v21 = *(_DWORD *)(v13 + 72);
    v22 = 0;
    if ( !j )
    {
      v23 = v21 & (*(_DWORD *)v7 - 1);
      if ( v23 < *(_DWORD *)(v7 + 4) )
      {
        v23 = v21 & (2 * *(_DWORD *)v7 - 1);
      }
      j = *(_QWORD *)(v7 + 8LL * (v23 >> 10) + 24) + 16LL * (v23 & 0x3FF);
    }
    for ( j = *(_QWORD *)j; j; j = *(_QWORD *)j )
    {
      ++v22;
      if ( *(_DWORD *)(j + 16) == v21 )
      {
        break;
      }
    }
    if ( v22 > 5 && !*(_DWORD *)(v7 + 8) && *(_DWORD *)v7 < 0x8000u )
    {
      *(_DWORD *)(v7 + 8) = 1;
    }
    if ( !j )
    {
      break;
    }
    if ( *(_DWORD *)(j + 20) == *(_DWORD *)(v13 + 76) )
    {
      v24 = v11;
      v25 = *(_QWORD *)(j + 8);
      v26 = *(_QWORD *)(v25 + 24);
      v90 = 0LL;
      v27 = *(_WORD *)(v26 + 640);
      if ( v27 )
      {
        if ( v6 == v26 )
        {
          v11 = a6;
          goto LABEL_34;
        }
        ConstantNameB = 0LL;
        ConstantNameA = 0LL;
        v28 = *(unsigned __int16 *)(v6 + 640);
        if ( (unsigned __int16)v28 >= v27 )
        {
          v11 = a6;
          v13 = a5;
          v7 = a2;
        }
        else
        {
          v29 = *(_QWORD *)(v6 + 184);
          if ( v95 == *(_QWORD *)(v29 + 32) )
          {
            v30 = 2;
          }
          else
          {
            v73 = *(WCHAR **)(v26 + 648);
            if ( v73[v28 >> 1] != 92
              || (ConstantNameB.Length = v28,
                  ConstantNameB.MaximumLength = v28,
                  ConstantNameB.Buffer = v73,
                  memcmp(*(const void **)(v95 + 648), v73, v28)) )
            {
              v7 = a2;
              v13 = a5;
              v11 = a6;
              goto LABEL_119;
            }
            v30 = v28 + 2;
          }
          v31 = (unsigned __int16)(v27 - v30);
          ConstantNameA.Length = v27 - v30;
          ConstantNameA.MaximumLength = v27 - v30;
          ConstantNameA.Buffer = (PWCH)(*(_QWORD *)(v26 + 648) + v30);
          v11 = a6;
          v13 = a5;
          v7 = a2;
          if ( v31 + 2 < (unsigned __int64)a6->Length
            && (v32 = a6->Buffer, v32[(unsigned __int64)(unsigned int)v31 >> 1] == 92) )
          {
            ConstantNameB.Length = v31;
            ConstantNameB.MaximumLength = v31;
            ConstantNameB.Buffer = v32;
            v33 = FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, 1u, *(PCWCH *)(v29 + 784));
            v6 = v95;
            if ( v33 )
            {
              v90.Length = a6->Length - (ConstantNameA.Length + 2);
              v90.MaximumLength = v90.Length;
              v90.Buffer = (PWCH)((char *)a6->Buffer + (unsigned __int16)(ConstantNameA.Length + 2));
              v24 = &v90;
LABEL_34:
              v13 = a5;
              v7 = a2;
              if ( FsRtlAreNamesEqual((PCUNICODE_STRING)(v25 + 72), v24, 1u, *(PCWCH *)(*(_QWORD *)(v6 + 184) + 784LL)) )
              {
                v34 = *(_QWORD *)(j + 8);
                ExistingLcb = (_QWORD *)v34;
                v83 = (__int64)v11->Buffer + v11->Length;
                *(_DWORD *)(a5 + 84) = 0;
                *(_DWORD *)(a5 + 76) = 0;
                goto LABEL_36;
              }
            }
          }
          else
          {
LABEL_119:
            v6 = v95;
          }
        }
      }
      else
      {
        v11 = a6;
        v13 = a5;
      }
    }
  }
  v34 = (__int64)ExistingLcb;
LABEL_36:
  v35 = 0;
  if ( v34 )
  {
LABEL_37:
    v36 = v35 + *(unsigned __int16 *)(v34 + 72) + 2;
    if ( !v35 )
    {
      v36 = *(unsigned __int16 *)(v34 + 72);
    }
    *((_QWORD *)&v78 + 1) = (char *)v11->Buffer + (unsigned int)v11->Length - v36;
    LOWORD(v78) = *(_WORD *)(v34 + 72);
    WORD1(v78) = v78;
    memmove(*((void **)&v78 + 1), *(const void **)(v34 + 80), *(unsigned __int16 *)(v34 + 72));
    Length = v11->Length;
    if ( v36 != Length )
    {
      memmove(
        v11->Buffer,
        (const void *)(*(_QWORD *)(*(_QWORD *)(v34 + 24) + 648LL)
                     + (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v34 + 24) + 640LL)
                     - (Length
                      - v36
                      - 2)),
        (unsigned int)(Length - v36 - 2));
    }
    v38 = a1;
    if ( a4 == 1 && v35 && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 2LL) & 4) == 0 )
    {
      v39 = 16;
    }
    else
    {
      v39 = 0;
      *(_DWORD *)(v13 + 156) &= ~0x400u;
    }
    if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v34 + 48), 0LL, v39 | 2u) )
    {
      ExReleasePushLockEx(*(_QWORD *)(a2 + 8LL * (v20 >> 10) + 24) + 8LL + 16LL * (v20 & 0x3FF), 0LL);
      ExReleasePushLockEx(a2 + 16, 0LL);
      if ( v87 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v87 + 176), 0);
      }
      *(_QWORD *)(v13 + 96) = *(_QWORD *)(v34 + 48);
    }
    else
    {
      v68 = *(_QWORD *)(v34 + 48);
      v80 = *(_QWORD *)(*(_QWORD *)(v34 + 24) + 176LL);
      v69 = v80;
      v70 = *(_BYTE *)(*(_QWORD *)(v34 + 192) + 65LL);
      v71 = (unsigned __int64 *)(v81 + 656);
      ExAcquirePushLockSharedEx((PULONG_PTR)(v81 + 656), 0);
      _InterlockedIncrement((volatile signed __int32 *)(v68 + 28));
      _InterlockedIncrement((volatile signed __int32 *)(v69 + 28));
      ExReleasePushLockEx((__int64)v71, 0LL);
      if ( v87 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v87 + 176), 0);
        *(_QWORD *)(a5 + 96) = 0LL;
      }
      NtfsReleaseHashBucket(a2, v20);
      ExReleasePushLockEx(a2 + 16, 0LL);
      NtfsAcquireFcbWithPaging(a1, v68, 0LL, v39);
      *(_QWORD *)(a5 + 96) = v68;
      ExistingLcb = NtfsFindExistingLcb(v72, v69, v68, (const void **)&v78, v70, 0);
      ExAcquirePushLockSharedEx(v71, 0);
      _InterlockedDecrement((volatile signed __int32 *)(v68 + 28));
      _InterlockedDecrement((volatile signed __int32 *)(v69 + 28));
      ExReleasePushLockEx((__int64)v71, 0LL);
      v34 = (__int64)ExistingLcb;
      if ( !ExistingLcb )
      {
        NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 3080897LL);
      }
      v11 = a6;
      v38 = a1;
    }
    v11->Length = v35;
    v11->MaximumLength = v35;
    v11->Buffer = (PWCH)v83;
    goto LABEL_49;
  }
  ExReleasePushLockEx(*v84 + v80 + 8, 0LL);
  LOWORD(v78) = v11->Length;
  v43 = v78;
  v44 = v11->Buffer;
  v45 = &v44[((unsigned __int64)(unsigned __int16)v78 - 2) >> 1];
  if ( (unsigned __int16)v78 <= 2u )
  {
LABEL_59:
    *(_DWORD *)(v13 + 84) = 0;
    goto LABEL_91;
  }
  while ( 1 )
  {
    v43 -= 2;
    v46 = *v45 == 92;
    LOWORD(v78) = v43;
    if ( v46 )
    {
      break;
    }
    --v45;
    if ( v43 <= 2u )
    {
      goto LABEL_59;
    }
  }
  *((_QWORD *)&v78 + 1) = v44;
  WORD1(v78) = v43;
  v47 = (_DWORD *)a2;
  ExReleasePushLockEx(a2 + 16, 0LL);
  v48 = v81;
  if ( v95 != *v82 )
  {
    *(_DWORD *)(v13 + 80) = 37 * *(_DWORD *)(v13 + 80) + *(unsigned __int16 *)(*(_QWORD *)(v81 + 784) + 184LL);
    *(_DWORD *)(v13 + 84) += 2;
  }
  v49 = (unsigned __int16 *)*((_QWORD *)&v78 + 1);
  v50 = (unsigned __int16)v78;
  v51 = *((_QWORD *)&v78 + 1) + (unsigned __int16)v78;
  v52 = *(_DWORD *)(v13 + 80);
  if ( *((_QWORD *)&v78 + 1) < v51 )
  {
    v53 = *(_QWORD *)(v48 + 784);
    do
    {
      v52 = *(unsigned __int16 *)(v53 + 2LL * *v49++) + 37 * v52;
    }
    while ( (unsigned __int64)v49 < v51 );
  }
  *(_DWORD *)(v13 + 80) = (int)abs32(314159269 * v52) % 1000000007;
  *(_DWORD *)(v13 + 84) += v50;
  ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 16), 0);
  v54 = *(_DWORD *)(v13 + 80);
  v20 = v54 & (*(_DWORD *)a2 - 1);
  if ( v20 < *(_DWORD *)(a2 + 4) )
  {
    v20 = v54 & (2 * *(_DWORD *)a2 - 1);
  }
  v84 = (_QWORD *)(a2 + 8 * ((v20 >> 10) + 3LL));
  v82 = (_QWORD *)(16LL * (v20 & 0x3FF));
  ExAcquirePushLockSharedEx((_QWORD *)((char *)v82 + *v84 + 8), 0);
  k = 0LL;
  while ( 1 )
  {
    v56 = *(_DWORD *)(v13 + 80);
    v57 = 0;
    if ( !k )
    {
      v58 = v56 & (*v47 - 1);
      if ( v58 < v47[1] )
      {
        v58 = v56 & (2 * *v47 - 1);
      }
      k = *(_QWORD *)&v47[2 * (v58 >> 10) + 6] + 16LL * (v58 & 0x3FF);
    }
    for ( k = *(_QWORD *)k; k; k = *(_QWORD *)k )
    {
      ++v57;
      if ( *(_DWORD *)(k + 16) == v56 )
      {
        break;
      }
    }
    if ( v57 > 5 && !v47[2] && *v47 < 0x8000u )
    {
      v47[2] = 1;
    }
    if ( !k )
    {
      break;
    }
    if ( *(_DWORD *)(k + 20) != *(_DWORD *)(v13 + 84) )
    {
      continue;
    }
    v59 = (UNICODE_STRING *)&v78;
    v60 = *(_QWORD *)(k + 8);
    v80 = v60;
    v61 = *(_QWORD *)(v60 + 24);
    v91 = 0LL;
    v62 = *(_WORD *)(v61 + 640);
    if ( !v62 )
    {
      goto LABEL_129;
    }
    v63 = v95;
    if ( v95 == v61 )
    {
      goto LABEL_87;
    }
    v86 = 0LL;
    v89 = 0LL;
    v64 = *(unsigned __int16 *)(v95 + 640);
    if ( (unsigned __int16)v64 >= v62 )
    {
      goto LABEL_120;
    }
    v65 = *(_QWORD *)(v95 + 184);
    if ( v95 == *(_QWORD *)(v65 + 32) )
    {
      v66 = 2;
    }
    else
    {
      v74 = *(unsigned __int16 *)(v95 + 640);
      v75 = *(WCHAR **)(v61 + 648);
      if ( v75[v64 >> 1] != 92 )
      {
        goto LABEL_120;
      }
      v86.Length = *(_WORD *)(v95 + 640);
      v86.MaximumLength = v64;
      v86.Buffer = v75;
      if ( memcmp(*(const void **)(v95 + 648), v75, v74) )
      {
        goto LABEL_120;
      }
      v66 = v64 + 2;
    }
    v67 = (unsigned __int16)(v62 - v66);
    v89.Length = v62 - v66;
    v89.MaximumLength = v62 - v66;
    v89.Buffer = (PWCH)(*(_QWORD *)(v61 + 648) + v66);
    v13 = a5;
    v47 = (_DWORD *)a2;
    if ( v67 + 2 < (unsigned __int64)(unsigned __int16)v78
      && *(_WORD *)(*((_QWORD *)&v78 + 1) + 2 * ((unsigned __int64)(unsigned int)v67 >> 1)) == 92 )
    {
      v86.Length = v67;
      v86.MaximumLength = v67;
      v86.Buffer = (PWCH)*((_QWORD *)&v78 + 1);
      if ( FsRtlAreNamesEqual(&v89, &v86, 1u, *(PCWCH *)(v65 + 784)) )
      {
        v91.Length = v78 - (v89.Length + 2);
        v91.MaximumLength = v91.Length;
        v91.Buffer = (PWCH)(*((_QWORD *)&v78 + 1) + (unsigned __int16)(v89.Length + 2));
        v59 = &v91;
        v60 = v80;
        v63 = v95;
LABEL_87:
        if ( FsRtlAreNamesEqual((PCUNICODE_STRING)(v60 + 72), v59, 1u, *(PCWCH *)(*(_QWORD *)(v63 + 184) + 784LL)) )
        {
          v34 = *(_QWORD *)(k + 8);
          ExistingLcb = (_QWORD *)v34;
          v11 = a6;
          v35 = a6->Length - (unsigned __int16)v78 - 2;
          v83 = (__int64)a6->Buffer + (unsigned __int16)v78 + 2;
          v13 = a5;
          *(_DWORD *)(a5 + 84) = 0;
          goto LABEL_89;
        }
      }
LABEL_120:
      v47 = (_DWORD *)a2;
LABEL_129:
      v13 = a5;
      continue;
    }
  }
  v34 = (__int64)ExistingLcb;
  v11 = a6;
LABEL_89:
  if ( v34 )
  {
    goto LABEL_37;
  }
  ExReleasePushLockEx((__int64)v82 + *v84 + 8, 0LL);
LABEL_91:
  ExReleasePushLockEx(a2 + 16, 0LL);
  v38 = a1;
LABEL_49:
  v41 = *(_DWORD *)(v38 + 16);
  if ( v34 )
  {
    if ( (v41 & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40000000) != 0 )
    {
      McTemplateU0pw_EtwWriteTransfer(v40, &hashsup_c746, v34, *(_WORD *)(v34 + 72) >> 1, *(_QWORD *)(v34 + 80));
    }
  }
  else if ( (v41 & 0x100000) == 0
         && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40000000) != 0 )
  {
    McTemplateU0_EtwWriteTransfer(v40, &hashsup_c755);
  }
  return v34;
}
