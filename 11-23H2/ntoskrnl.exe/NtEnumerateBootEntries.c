/*
 * XREFs of NtEnumerateBootEntries
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExLockUserBuffer
 *     ExpIsDevicePathForRemovableMedia
 *     ExpSafeWcslen
 *     ExpTranslateBootEntryNameToId
 *     ExpVerifyFilePath
 *     ExpVerifyWindowsOsOptions
 *     ExReleaseFastMutexUnsafe
 *     ExUnlockUserBuffer
 *     IoEnumerateEnvironmentVariablesEx
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     memset
 *     ProbeForWrite
 *     SeSinglePrivilegeCheck
 *     strcmp
 */

NTSTATUS NtEnumerateBootEntries(PVOID Buffer, PULONG BufferLength)
{
  PULONG v2; // r12
  KPROCESSOR_MODE PreviousMode; // si
  unsigned int v5; // ebx
  __int64 v6; // rcx
  NTSTATUS result; // eax
  _DWORD *v8; // rsi
  _DWORD *v9; // r13
  struct _KTHREAD *v10; // rax
  unsigned int *Pool2; // rax
  unsigned int *v12; // r15
  unsigned int v13; // edi
  NTSTATUS v14; // r14d
  unsigned int *v15; // r12
  unsigned __int64 v16; // rdi
  __int64 v17; // rax
  unsigned int v18; // r13d
  unsigned int v19; // eax
  __int64 v20; // r8
  size_t v21; // r9
  unsigned int v22; // edi
  unsigned int v23; // eax
  char *v24; // rdx
  unsigned int v25; // r13d
  unsigned __int64 v26; // rax
  unsigned int v27; // ecx
  _DWORD *v28; // rdi
  int v29; // eax
  BOOL v30; // r9d
  unsigned int v31; // edx
  __int64 v32; // r8
  int v33; // eax
  BOOL v34; // eax
  BOOL v35; // r9d
  unsigned int v36; // ecx
  unsigned int v37; // eax
  int v38; // r8d
  _DWORD *v39; // rcx
  char *v40; // rax
  _BYTE *v41; // rcx
  __int64 v42; // rax
  unsigned int v43; // eax
  unsigned int NumberOfBytes; // [rsp+30h] [rbp-D8h] BYREF
  KPROCESSOR_MODE NumberOfBytes_4; // [rsp+34h] [rbp-D4h]
  NTSTATUS v46; // [rsp+38h] [rbp-D0h]
  unsigned int v47; // [rsp+3Ch] [rbp-CCh]
  BOOL v48; // [rsp+40h] [rbp-C8h]
  unsigned int v49; // [rsp+44h] [rbp-C4h]
  int v50; // [rsp+48h] [rbp-C0h]
  _DWORD *v51; // [rsp+50h] [rbp-B8h]
  int v52; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v53; // [rsp+5Ch] [rbp-ACh]
  unsigned int v54; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v55; // [rsp+68h] [rbp-A0h]
  void *v56; // [rsp+70h] [rbp-98h] BYREF
  PVOID P; // [rsp+78h] [rbp-90h] BYREF
  _DWORD *v58; // [rsp+80h] [rbp-88h]
  void *Src; // [rsp+88h] [rbp-80h]
  size_t Size; // [rsp+90h] [rbp-78h]
  void *v61; // [rsp+98h] [rbp-70h]
  size_t v62; // [rsp+A0h] [rbp-68h]
  void *v63; // [rsp+A8h] [rbp-60h]
  __int64 v64; // [rsp+B0h] [rbp-58h]
  struct _KTHREAD *CurrentThread; // [rsp+C8h] [rbp-40h]
  char v67; // [rsp+120h] [rbp+18h]

  v2 = BufferLength;
  v56 = 0LL;
  P = 0LL;
  if ( dword_140C31B70 != 2 )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  if ( (PVOID)((unsigned __int64)Buffer & 0xFFFFFFFFFFFFFFFCuLL) != Buffer )
  {
    return STATUS_INVALID_PARAMETER;
  }
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  NumberOfBytes_4 = PreviousMode;
  if ( PreviousMode )
  {
    v6 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)BufferLength < 0x7FFFFFFF0000LL )
    {
      v6 = (__int64)BufferLength;
    }
    *(_DWORD *)v6 = *(_DWORD *)v6;
    v5 = Buffer != 0LL ? *BufferLength : 0;
    v49 = v5;
    if ( v5 )
    {
      ProbeForWrite(Buffer, v5, 4u);
    }
    PreviousMode = NumberOfBytes_4;
    if ( !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, NumberOfBytes_4) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  else
  {
    v5 = Buffer != 0LL ? *BufferLength : 0;
    v49 = v5;
  }
  if ( !v5
    || (result = ExLockUserBuffer((unsigned __int64)Buffer, v5, PreviousMode, IoWriteAccess, &v56, (struct _MDL **)&P),
        result >= 0) )
  {
    v8 = v56;
    v48 = v5 != 0;
    v46 = 0;
    v9 = 0LL;
    v51 = 0LL;
    v10 = KeGetCurrentThread();
    --v10->KernelApcDisable;
    ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x2000uLL, 'rvnE');
    v12 = Pool2;
    v13 = Pool2 != 0LL ? 0x2000 : 0;
    for ( NumberOfBytes = v13; ; v13 = NumberOfBytes )
    {
      v14 = IoEnumerateEnvironmentVariablesEx(2u, (__int64)ExpIsBootEntry, (__int64)Pool2, &NumberOfBytes);
      if ( v14 != STATUS_BUFFER_TOO_SMALL )
      {
        break;
      }
      v43 = NumberOfBytes;
      if ( v13 >= NumberOfBytes )
      {
        break;
      }
      if ( v12 )
      {
        ExFreePoolWithTag(v12, 0);
        v43 = NumberOfBytes;
      }
      Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v43, 'rvnE');
      v12 = Pool2;
      if ( !Pool2 )
      {
        v14 = STATUS_INSUFFICIENT_RESOURCES;
        break;
      }
    }
    ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( !v14 && NumberOfBytes )
    {
      v15 = v12;
      v16 = (unsigned __int64)v12 + 2 * NumberOfBytes;
      v55 = v16;
      while ( 1 )
      {
        v52 = 0;
        v17 = *((_QWORD *)v15 + 2) - EfiBootVariablesGuid;
        if ( !v17 )
        {
          v17 = *((_QWORD *)v15 + 3) + 0x73D4FC671FFFF256LL;
        }
        if ( !v17 && (unsigned int)ExpTranslateBootEntryNameToId((wint_t *)v15 + 16, &v52) )
        {
          v18 = v15[2];
          if ( v18 < 8 )
          {
            goto LABEL_81;
          }
          v58 = (unsigned int *)((char *)v15 + v15[1]);
          v61 = (char *)v58 + 6;
          v19 = ExpSafeWcslen((_WORD *)v58 + 3, v16);
          v22 = v19;
          v47 = v19;
          if ( v19 != -1 )
          {
            v22 = 2 * v19 + 2;
            v47 = v22;
          }
          v23 = v21 + v22 + 6;
          if ( v22 == -1 || (unsigned int)v21 >= v18 || v18 < v23 )
          {
            v16 = v55;
LABEL_81:
            v9 = v51;
            goto LABEL_53;
          }
          v67 = 1;
          Size = v22;
          v24 = (char *)(v22 + v20 + 6);
          v63 = v24;
          v62 = v21;
          Src = &v24[v21];
          v25 = v18 - v23;
          v26 = ((unsigned __int64)v8 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
          if ( (_DWORD *)v26 != v8 )
          {
            v27 = v26 - (_DWORD)v8;
            v8 = (_DWORD *)(((unsigned __int64)v8 + 3) & 0xFFFFFFFFFFFFFFFCuLL);
            if ( v5 < v27 )
            {
              v48 = 0;
              v5 = 0;
              v46 = STATUS_BUFFER_TOO_SMALL;
            }
            else
            {
              v5 -= v27;
            }
          }
          v50 = v21 + 12;
          v28 = v8 + 1;
          if ( v5 < (int)v21 + 12 )
          {
            v5 = 0;
            v30 = 0;
            v46 = STATUS_BUFFER_TOO_SMALL;
          }
          else
          {
            *v8 = 1;
            *v28 = v21 + 12;
            v8[2] = 4;
            memmove(v8 + 3, v24, v21);
            v29 = ExpVerifyFilePath(v8, (unsigned __int64)v8 + (unsigned int)*v28);
            v30 = v48;
            if ( v29 < 0 )
            {
              v67 = 0;
              v50 = 16;
            }
          }
          v53 = (v25 + 31) & 0xFFFFFFFC;
          v47 = (v53 + v47 + 3) & 0xFFFFFFFC;
          v54 = v50 + v47;
          v31 = v50 + v47 + 4;
          v32 = v31;
          v64 = v31;
          v33 = v46;
          if ( v5 < v31 )
          {
            v33 = -1073741789;
          }
          v46 = v33;
          v34 = 0;
          if ( v5 >= v31 )
          {
            v34 = v30;
          }
          v35 = v34;
          v48 = v34;
          v36 = v5;
          v37 = v5 - v31;
          v5 = 0;
          if ( v36 >= v31 )
          {
            v5 = v37;
          }
          if ( v35 )
          {
            memset(v8, 0, v31);
            *v28 = 1;
            v8[2] = v54;
            v8[3] = v52;
            v8[4] = 0;
            v38 = 0;
            v39 = v58;
            if ( (*v58 & 1) != 0 )
            {
              v8[4] = 1;
              v38 = 1;
            }
            if ( (*v39 & 8) != 0 )
            {
              v8[4] = v38 | 0x10;
            }
            v8[5] = v53;
            v8[6] = v47;
            v8[7] = v25;
            memmove(v8 + 8, Src, v25);
            if ( v25 > 0x14
              && !strcmp((const char *)v8 + 32, "WINDOWS")
              && (int)ExpVerifyWindowsOsOptions((__int64)(v8 + 8), v25) >= 0 )
            {
              v8[4] |= 4u;
            }
            memmove((char *)v28 + v53, v61, Size);
            v40 = (char *)v28 + v47;
            *(_DWORD *)v40 = 1;
            *((_DWORD *)v40 + 1) = v50;
            *((_DWORD *)v40 + 2) = 4;
            v41 = v40 + 12;
            if ( v67 )
            {
              memmove(v41, v63, v62);
              if ( (unsigned int)ExpIsDevicePathForRemovableMedia(v63) )
              {
                v8[4] |= 8u;
              }
            }
            else
            {
              v8[4] |= 0x20u;
              *v41 = 127;
              *(_WORD *)(v40 + 13) = 1279;
              v40[15] = 0;
            }
            if ( v51 )
            {
              *v51 = (_DWORD)v8 - (_DWORD)v51;
            }
            v9 = v8;
            v51 = v8;
            v32 = v64;
          }
          else
          {
            v9 = v51;
          }
          v8 = (_DWORD *)((char *)v8 + v32);
          v16 = v55;
        }
LABEL_53:
        v42 = *v15;
        if ( !(_DWORD)v42 )
        {
          v2 = BufferLength;
          if ( v9 )
          {
            *v9 = 0;
          }
          goto LABEL_57;
        }
        v15 = (unsigned int *)((char *)v15 + v42);
      }
    }
    if ( v14 == STATUS_BUFFER_TOO_SMALL )
    {
      v14 = STATUS_INVALID_BUFFER_SIZE;
    }
LABEL_57:
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
    }
    if ( P )
    {
      ExUnlockUserBuffer((struct _MDL *)P);
    }
    result = v46;
    if ( v14 < 0 )
    {
      result = v14;
    }
    *v2 = (_DWORD)v8 - (_DWORD)v56;
  }
  return result;
}
