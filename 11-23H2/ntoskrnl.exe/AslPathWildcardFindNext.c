/*
 * XREFs of AslPathWildcardFindNext
 * Callers:
 *     AslPathWildcardFindFirst
 *     SdbpCheckMatchingWildcardFiles
 * Callees:
 *     AslAlloc
 *     AslLogCallPrintf
 *     AslpPathWildcardAllocMatchNode
 *     AslpPathWildcardFreeMatchNode
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     memmove
 *     memset
 *     RtlInitUnicodeString
 *     RtlStringCbCatNW
 *     RtlStringCbCopyNW
 *     ZwQueryDirectoryFile
 */

__int64 __fastcall AslPathWildcardFindNext(wchar_t *a1, __int64 a2, unsigned __int64 *a3)
{
  _WORD *FileInformation; // r15
  signed int v6; // ebx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  unsigned __int16 *v10; // rsi
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // kr10_8
  unsigned __int64 v13; // rcx
  int v14; // ebx
  unsigned __int64 v15; // r8
  __int64 v16; // rax
  unsigned __int64 v17; // rcx
  _QWORD *v18; // rdx
  NTSTATUS v19; // eax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // r10
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // r8
  unsigned __int64 v29; // r15
  size_t v30; // r12
  size_t v31; // rsi
  void *v32; // r14
  PVOID PoolWithTag; // rax
  void *v34; // rbx
  int v35; // eax
  _WORD *v36; // r14
  bool v37; // zf
  int matched; // eax
  unsigned __int64 v39; // r13
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // rcx
  __int64 v42; // rsi
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // rsi
  unsigned __int64 v46; // r12
  size_t v47; // r14
  void *v48; // r15
  PVOID v49; // rax
  void *v50; // rbx
  NTSTATUS v51; // eax
  unsigned __int64 v52; // rcx
  unsigned __int64 v53; // rax
  const char *v54; // r9
  __int64 v55; // r8
  size_t v56; // rdx
  wchar_t *v57; // rax
  __int64 v58; // r8
  __int64 v59; // r9
  wchar_t *v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rax
  char *v63; // r8
  wchar_t v64; // r9
  char *v65; // rax
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+28h] [rbp-59h]
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-19h] BYREF
  struct _IO_STATUS_BLOCK v68; // [rsp+78h] [rbp-9h] BYREF
  UNICODE_STRING v69; // [rsp+88h] [rbp+7h] BYREF
  __int128 v70; // [rsp+98h] [rbp+17h]
  _WORD *v72; // [rsp+F0h] [rbp+6Fh]

  if ( a3 == (unsigned __int64 *)-1LL )
  {
    return 2147483654LL;
  }
  if ( !a1 )
  {
    return 3221225711LL;
  }
  if ( !a3 )
  {
    return 3221225713LL;
  }
  v68 = 0LL;
  DestinationString = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v72 = AslAlloc((__int64)a1, 0x268uLL);
  FileInformation = v72;
  if ( !v72 )
  {
    return (unsigned int)-1073741801;
  }
  v7 = a3[4];
  if ( !v7 )
  {
LABEL_81:
    v6 = -2147483642;
    goto LABEL_82;
  }
  v8 = a3[4];
  while ( 1 )
  {
    v6 = -1073741675;
    v9 = v7 - 1;
    v10 = 0LL;
    if ( v9 < v8 )
    {
      v12 = v9;
      v11 = a3[3] * v9;
      if ( !is_mul_ok(a3[3], v12) )
      {
        break;
      }
      v13 = a3[7];
      v10 = (unsigned __int16 *)(v13 + v11);
      if ( v13 + v11 < v13 )
      {
        break;
      }
    }
    if ( !v10 )
    {
      break;
    }
    if ( !*((_QWORD *)v10 + 3) )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"AslPathWildcardFindNext",
        2503LL,
        (__int64)"Node on the stack with invalid handle.");
LABEL_27:
      v20 = a3[4];
      if ( !v20 )
      {
        v14 = -2147483622;
LABEL_22:
        LODWORD(IoStatusBlock) = v14;
        AslLogCallPrintf(
          1LL,
          (__int64)"AslpPathWildcardPopNode",
          2106LL,
          (__int64)"AslpPathWildcardPeekNode failed [%x]",
          IoStatusBlock);
        goto LABEL_80;
      }
      v15 = v20 - 1;
      v16 = a3[3] * (v20 - 1);
      if ( !is_mul_ok(a3[3], v15) || (v17 = a3[7], v18 = (_QWORD *)(v17 + v16), v17 + v16 < v17) || !v18 )
      {
        v14 = -1073741595;
        AslLogCallPrintf(
          1LL,
          (__int64)"AslpPathWildcardPeekNode",
          2079LL,
          (__int64)"RtlArrayGet failed to get the next node");
        goto LABEL_22;
      }
      AslpPathWildcardFreeMatchNode(v18);
      v21 = a3[4];
      v22 = v21 - 1;
      if ( !v21 )
      {
        goto LABEL_80;
      }
      v23 = a3[3];
      v24 = v23 * v22;
      if ( !is_mul_ok(v23, v22) )
      {
        goto LABEL_80;
      }
      v25 = a3[7];
      if ( v25 + v24 < v25 )
      {
        goto LABEL_80;
      }
      memset((void *)(v25 + v24), 0, a3[3]);
      v26 = a3[4] - 1;
      a3[4] = v26;
      if ( v26 <= 0x10 )
      {
        goto LABEL_80;
      }
      v27 = a3[5];
      v28 = a3[3];
      if ( v28 * v27 < 0x400 )
      {
        goto LABEL_80;
      }
      if ( v26 >= v27 >> 2 )
      {
        goto LABEL_80;
      }
      v29 = v27 >> 1;
      v30 = v27 * v28;
      if ( !is_mul_ok(v27, v28) )
      {
        goto LABEL_80;
      }
      v31 = v29 * v28;
      if ( !is_mul_ok(v29, v28) )
      {
        goto LABEL_80;
      }
      v32 = (void *)a3[7];
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, v29 * v28, 'raTR');
      v34 = PoolWithTag;
      if ( !v32 )
      {
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, v31);
        }
        if ( !v34 )
        {
          goto LABEL_80;
        }
        goto LABEL_46;
      }
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, v31);
        if ( v30 >= v31 )
        {
          v30 = v31;
        }
        memmove(v34, v32, v30);
        ExFreePoolWithTag(v32, 'raTR');
LABEL_46:
        a3[7] = (unsigned __int64)v34;
        a3[5] = v29;
        goto LABEL_80;
      }
      goto LABEL_80;
    }
    RtlInitUnicodeString(&DestinationString, *((PCWSTR *)v10 + 2));
    v19 = ZwQueryDirectoryFile(
            *((HANDLE *)v10 + 3),
            0LL,
            0LL,
            0LL,
            &v68,
            FileInformation,
            0x268u,
            FileBothDirectoryInformation,
            1u,
            &DestinationString,
            0);
    if ( v19 < 0 )
    {
      if ( v19 != STATUS_NO_MORE_FILES && v19 != STATUS_NO_SUCH_FILE )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"AslPathWildcardFindNext",
          2527LL,
          (__int64)"NtQueryDirectoryFile failed to query next file [%x]",
          v19);
        AslLogCallPrintf(
          2LL,
          (__int64)"AslPathWildcardFindNext",
          2528LL,
          (__int64)"FilePath: '%ws'  Pattern: '%ws'",
          *((_QWORD *)v10 + 1),
          DestinationString.Buffer);
      }
      goto LABEL_27;
    }
    v35 = *((_DWORD *)FileInformation + 15);
    v36 = FileInformation + 47;
    if ( v35 == 4 )
    {
      if ( *v36 != 46 )
      {
        goto LABEL_53;
      }
      v37 = FileInformation[48] == 46;
    }
    else
    {
      if ( v35 != 2 )
      {
        goto LABEL_53;
      }
      v37 = *v36 == 46;
    }
    if ( v37 )
    {
      goto LABEL_80;
    }
LABEL_53:
    matched = AslpPathWildcardAllocMatchNode(
                &v69,
                (PCUNICODE_STRING)v10,
                *((_WORD **)v10 + 2),
                (*((_DWORD *)FileInformation + 14) >> 4) & 1,
                FileInformation + 47,
                *((_DWORD *)FileInformation + 15));
    if ( matched == -1073741197 )
    {
      v51 = RtlStringCbCopyNW(a1, 0x208uLL, *((STRSAFE_PCNZWCH *)v10 + 1), *v10);
      v6 = v51;
      if ( v51 >= 0 )
      {
        if ( *(_WORD *)(*((_QWORD *)v10 + 1) + 2 * ((unsigned __int64)*v10 >> 1) - 2) != 92 )
        {
          v56 = 260LL;
          v57 = a1;
          v58 = 260LL;
          do
          {
            if ( !*v57 )
            {
              break;
            }
            ++v57;
            --v58;
          }
          while ( v58 );
          v59 = (260 - v58) & -(__int64)(v58 != 0);
          v6 = v58 == 0 ? 0xC000000D : 0;
          if ( v58 )
          {
            v60 = &a1[v59];
            v61 = 260 - v59;
            if ( 260 != v59 )
            {
              v62 = 1LL;
              v63 = (char *)((char *)L"\\" - (char *)v60);
              do
              {
                if ( !v62 )
                {
                  break;
                }
                v64 = *(_WORD *)&v63[(_QWORD)v60];
                if ( !v64 )
                {
                  break;
                }
                *v60 = v64;
                --v62;
                ++v60;
                --v61;
              }
              while ( v61 );
            }
            v65 = (char *)(v60 - 1);
            if ( v61 )
            {
              v65 = (char *)v60;
            }
            v56 = -v61;
            v6 = v56 == 0 ? 0x80000005 : 0;
            *(_WORD *)v65 = 0;
          }
          if ( v6 < 0 )
          {
            LODWORD(IoStatusBlock) = v6;
            AslLogCallPrintf(
              1LL,
              (__int64)"AslPathWildcardFindNext",
              2608LL,
              (__int64)"RtlStringCbCatNW failed [%x]",
              IoStatusBlock);
            goto LABEL_82;
          }
        }
        v51 = RtlStringCbCatNW(a1, v56, FileInformation + 47, *((unsigned int *)FileInformation + 15));
        v6 = v51;
        if ( v51 >= 0 )
        {
          v6 = 0;
          goto LABEL_82;
        }
        v54 = "RtlStringCbCatNW failed [%x]";
        v55 = 2615LL;
      }
      else
      {
        v54 = "RtlStringCbCopyNW failed [%x]";
        v55 = 2601LL;
      }
      goto LABEL_87;
    }
    if ( matched != -1073741565 && matched != -1073741638 )
    {
      if ( matched < 0 )
      {
        LODWORD(IoStatusBlock) = matched;
        AslLogCallPrintf(
          1LL,
          (__int64)"AslPathWildcardFindNext",
          2585LL,
          (__int64)"AslpPathWildcardAllocMatchNode failed [%x]",
          IoStatusBlock);
        goto LABEL_80;
      }
      v39 = a3[4];
      v40 = a3[5];
      if ( v39 >= v40 )
      {
        v41 = v39 + 1;
        if ( v39 + 1 <= v40 )
        {
          v6 = -1073741811;
LABEL_85:
          v51 = v6;
LABEL_86:
          v54 = "AslpPathWildcardPushNode failed [%x]";
          v55 = 2577LL;
LABEL_87:
          LODWORD(IoStatusBlock) = v51;
          goto LABEL_109;
        }
        v42 = a3[6] - 1;
        v43 = v41 + v42;
        if ( v41 + v42 < v41 )
        {
          goto LABEL_85;
        }
        v44 = a3[3];
        v45 = v43 & ~v42;
        v46 = v40 * v44;
        if ( is_mul_ok(v40, v44) )
        {
          v47 = v45 * v44;
          if ( is_mul_ok(v45, v44) )
          {
            v48 = (void *)a3[7];
            v49 = ExAllocatePoolWithTag(PagedPool, v45 * v44, 'raTR');
            v50 = v49;
            if ( v48 )
            {
              if ( !v49 )
              {
                goto LABEL_66;
              }
              memset(v49, 0, v47);
              if ( v46 < v47 )
              {
                v47 = v46;
              }
              memmove(v50, v48, v47);
              ExFreePoolWithTag(v48, 'raTR');
            }
            else
            {
              if ( v49 )
              {
                memset(v49, 0, v47);
              }
              if ( !v50 )
              {
LABEL_66:
                v6 = -1073741801;
                goto LABEL_67;
              }
            }
            a3[7] = (unsigned __int64)v50;
            v6 = 0;
            a3[5] = v45;
LABEL_67:
            FileInformation = v72;
          }
        }
        if ( v6 )
        {
          v51 = v6;
          goto LABEL_86;
        }
        v6 = -1073741675;
      }
      if ( !is_mul_ok(a3[3], v39) )
      {
        goto LABEL_85;
      }
      v52 = a3[7];
      v53 = v52 + a3[3] * v39;
      if ( v53 < v52 )
      {
        goto LABEL_85;
      }
      *(UNICODE_STRING *)v53 = v69;
      *(_OWORD *)(v53 + 16) = v70;
      ++a3[4];
    }
LABEL_80:
    v7 = a3[4];
    FileInformation = v72;
    v8 = v7;
    if ( !v7 )
    {
      goto LABEL_81;
    }
  }
  AslLogCallPrintf(1LL, (__int64)"AslpPathWildcardPeekNode", 2079LL, (__int64)"RtlArrayGet failed to get the next node");
  v6 = -1073741595;
  v54 = "AslpPathWildcardPeekNode failed [%x]";
  LODWORD(IoStatusBlock) = -1073741595;
  v55 = 2498LL;
LABEL_109:
  AslLogCallPrintf(1LL, (__int64)"AslPathWildcardFindNext", v55, (__int64)v54, IoStatusBlock);
LABEL_82:
  ExFreePoolWithTag(FileInformation, 'tpPA');
  return (unsigned int)v6;
}
