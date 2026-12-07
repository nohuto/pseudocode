/*
 * XREFs of MiCreatePagingFile
 * Callers:
 *     NtCreatePagingFile
 *     NtManagePartition
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExRaiseDatatypeMisalignment
 *     FsRtlIssueFileNotificationFsctl
 *     IoCreateFile
 *     IoGetRelatedDeviceObject
 *     IoInitializeCrashDump
 *     IopQueryXxxInformation
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     memmove
 *     MiAllocatePool
 *     MiChargeCommit
 *     MiCheckAndUpdatePagingFileMinimum
 *     MiCheckPageFileMapping
 *     MiCreatePagefile
 *     MiCreatePageFileSpaceBitmaps
 *     MiCreateSpecialPurposeMemoryPageFile
 *     MiDeletePagefile
 *     MiEnablePartitionMappedWrites
 *     MiExtendPagingFileMaximum
 *     MiIncreaseCommitLimits
 *     MiInsertPageFileInList
 *     MiIssuePageExtendRequest
 *     MiReduceCommitLimits
 *     MiReservePageHash
 *     MiReturnCommit
 *     MiZeroPageFileFirstPage
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PiPagePathSetState
 *     PsIsCurrentThreadInServerSilo
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlLengthSid
 *     RtlpAddKnownAce
 *     RtlSetDaclSecurityDescriptor
 *     SeSinglePrivilegeCheck
 *     ZwSetInformationFile
 *     ZwSetSecurityObject
 */

__int64 __fastcall MiCreatePagingFile(
        _OWORD *a1,
        LARGE_INTEGER *a2,
        unsigned __int64 *a3,
        KPROCESSOR_MODE a4,
        int a5,
        __int64 a6)
{
  __int64 QuadPart; // rax
  unsigned __int64 v11; // rbx
  PVOID Pool; // rax
  PVOID v13; // r15
  unsigned __int16 v14; // cx
  int Acl; // r14d
  ULONG v16; // edi
  ULONG v17; // edi
  ACL *v18; // rax
  ACL *v19; // r13
  unsigned int v20; // edi
  struct _FILE_OBJECT *v21; // r12
  unsigned __int64 DeviceType; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  char *Pagefile; // rax
  char *v26; // rbx
  int inserted; // esi
  __int64 v29; // r15
  struct _KTHREAD *CurrentThread; // rsi
  unsigned __int64 *v31; // r13
  __int64 *v32; // rax
  __int64 *v33; // rbx
  unsigned int v34; // r8d
  unsigned int v35; // r11d
  __int64 v36; // rdx
  __int16 v37; // r9
  unsigned __int64 v38; // rbx
  unsigned __int64 v39; // rsi
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // rbx
  __int64 v42; // rbx
  char v43; // al
  bool v44; // zf
  _QWORD *PageFileSpaceBitmaps; // rax
  __int64 v46; // r9
  __int64 v47; // r8
  __int64 v48; // r9
  int v49; // eax
  HANDLE FileHandle; // [rsp+70h] [rbp-108h] BYREF
  __int64 v51; // [rsp+78h] [rbp-100h]
  LARGE_INTEGER AllocationSize; // [rsp+80h] [rbp-F8h] BYREF
  struct _KTHREAD *v53; // [rsp+88h] [rbp-F0h]
  void *Src[2]; // [rsp+90h] [rbp-E8h] BYREF
  ACL *v55; // [rsp+A0h] [rbp-D8h]
  PVOID v56; // [rsp+A8h] [rbp-D0h] BYREF
  PVOID P; // [rsp+B0h] [rbp-C8h]
  PVOID Object[2]; // [rsp+C0h] [rbp-B8h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D0h] [rbp-A8h] BYREF
  unsigned __int64 FileInformation; // [rsp+E0h] [rbp-98h] BYREF
  __int64 v61; // [rsp+E8h] [rbp-90h] BYREF
  unsigned __int64 v62; // [rsp+F0h] [rbp-88h]
  unsigned __int64 v63; // [rsp+F8h] [rbp-80h]
  unsigned __int64 v64; // [rsp+100h] [rbp-78h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+108h] [rbp-70h] BYREF
  _BYTE SecurityDescriptor[32]; // [rsp+138h] [rbp-40h] BYREF
  __int64 v67; // [rsp+158h] [rbp-20h]
  unsigned int v68; // [rsp+1A0h] [rbp+28h]

  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  *(_OWORD *)Src = 0LL;
  AllocationSize.QuadPart = 0LL;
  FileInformation = 0LL;
  v61 = 0LL;
  LODWORD(Object[0]) = 0;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v67 = 0LL;
  v55 = 0LL;
  if ( (a5 & 0x7FFFFF) != 0 || a5 < 0 && (a5 & 0x42000000) != 0 || (a5 & 0xFF7FFFFF) != 0 && (a5 & 0x800000) != 0 )
  {
    return 3221225714LL;
  }
  if ( a4 )
  {
    if ( !SeSinglePrivilegeCheck(SeCreatePagefilePrivilege, a4) || PsIsCurrentThreadInServerSilo() )
    {
      return 3221225569LL;
    }
    if ( ((unsigned __int8)a1 & 3) != 0 || ((unsigned __int8)a3 & 3) != 0 || ((unsigned __int8)a2 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    QuadPart = a2->QuadPart;
    AllocationSize = *a2;
  }
  else
  {
    QuadPart = a2->QuadPart;
    AllocationSize = *a2;
  }
  if ( (unsigned __int64)QuadPart > 0xFFFFFFFE000LL || QuadPart < 0x100000 )
  {
    return 3221225712LL;
  }
  v62 = *a3;
  v11 = v62;
  if ( v62 > 0xFFFFFFFE000LL || QuadPart > (__int64)v62 )
  {
    return 3221225713LL;
  }
  *(_OWORD *)Src = *a1;
  WORD1(Src[0]) = Src[0];
  if ( (unsigned __int16)(LOWORD(Src[0]) - 1) > 0xFFu )
  {
    return 3221225523LL;
  }
  Pool = MiAllocatePool(256LL, LOWORD(Src[0]), 0x20206D4Du);
  v13 = Pool;
  P = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  if ( a4 )
  {
    v14 = (unsigned __int16)Src[0];
    if ( LOWORD(Src[0])
      && ((char *)Src[1] + LOWORD(Src[0]) > (void *)0x7FFFFFFF0000LL || (char *)Src[1] + LOWORD(Src[0]) < Src[1]) )
    {
      MEMORY[0x7FFFFFFF0000] = 0;
      v14 = (unsigned __int16)Src[0];
    }
    memmove(Pool, Src[1], v14);
  }
  else
  {
    memmove(Pool, Src[1], LOWORD(Src[0]));
  }
  Src[1] = v13;
  if ( (a5 & 0x800000) != 0 )
  {
    return MiCreateSpecialPurposeMemoryPageFile(
             (volatile signed __int64 *)a6,
             (unsigned __int64)AllocationSize.QuadPart >> 12,
             v62 >> 12,
             (UNICODE_STRING *)Src);
  }
  v51 = 0LL;
  FileHandle = 0LL;
  Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  if ( Acl < 0 )
  {
    v19 = v55;
    goto LABEL_88;
  }
  v16 = RtlLengthSid(SeAliasAdminsSid);
  v17 = RtlLengthSid(SeLocalSystemSid) + 32 + v16;
  v18 = (ACL *)MiAllocatePool(256LL, v17, 0x6C636144u);
  v19 = v18;
  v55 = v18;
  if ( !v18 )
  {
    Acl = -1073741670;
    goto LABEL_88;
  }
  Acl = RtlCreateAcl(v18, v17, 2u);
  if ( Acl < 0
    || (Acl = RtlpAddKnownAce(v19, 2u, 0, 2032127, (unsigned __int8 *)SeAliasAdminsSid, 0), Acl < 0)
    || (Acl = RtlpAddKnownAce(v19, 2u, 0, 2032127, (unsigned __int8 *)SeLocalSystemSid, 0), Acl < 0)
    || (Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v19, 0), Acl < 0) )
  {
LABEL_88:
    if ( FileHandle )
    {
      ObCloseHandle(FileHandle, 0);
    }
    goto LABEL_90;
  }
  if ( a5 < 0 )
  {
    v20 = 3;
  }
  else
  {
    v20 = 0;
    if ( (a5 & 0x2000000) != 0 )
    {
      v20 = 2;
    }
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)Src;
  ObjectAttributes.SecurityDescriptor = SecurityDescriptor;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  FileInformation = (AllocationSize.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
  if ( IoCreateFile(
         &FileHandle,
         0x140003u,
         &ObjectAttributes,
         &IoStatusBlock,
         &AllocationSize,
         6u,
         FILE_SHARE_WRITE,
         0,
         FILE_NO_INTERMEDIATE_BUFFERING|FILE_DELETE_ON_CLOSE|FILE_NO_COMPRESSION,
         0LL,
         0,
         CreateFileTypeNone,
         0LL,
         0x112u) >= 0 )
  {
    Acl = MiEnablePartitionMappedWrites(a6);
    if ( Acl >= 0 )
    {
      if ( IoStatusBlock.Status < 0 || (Acl = ZwSetSecurityObject(FileHandle, 4u, SecurityDescriptor), Acl >= 0) )
      {
        ExFreePoolWithTag(v19, 0);
        v19 = 0LL;
        Acl = IoStatusBlock.Status;
        if ( IoStatusBlock.Status >= 0 )
        {
          Acl = ZwSetInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 8u, FileEndOfFileInformation);
          if ( Acl >= 0 )
          {
            Acl = IoStatusBlock.Status;
            if ( IoStatusBlock.Status >= 0 )
            {
              Object[0] = 0LL;
              Acl = ObReferenceObjectByHandle(FileHandle, 3u, (POBJECT_TYPE)IoFileObjectType, 0, Object, 0LL);
              v21 = (struct _FILE_OBJECT *)Object[0];
              if ( Acl >= 0 )
              {
                DeviceType = IoGetRelatedDeviceObject((PFILE_OBJECT)Object[0])->DeviceType;
                if ( (unsigned int)DeviceType <= 0x36 && (v23 = 0x60000000100100LL, _bittest64(&v23, DeviceType)) )
                {
                  Acl = MiCheckPageFileMapping((__int64)v21);
                  if ( Acl >= 0 )
                  {
                    Acl = IopQueryXxxInformation(v21, 4, 8u, 0, (struct _IRP *)&v61, Object, 0);
                    if ( Acl >= 0 )
                    {
                      if ( (v61 & 0x400000000LL) != 0 )
                      {
                        Acl = -1073741468;
                      }
                      else
                      {
                        Acl = PiPagePathSetState(v21, 1);
                        if ( Acl >= 0 )
                        {
                          FsRtlIssueFileNotificationFsctl(v21, v24, (__int128 *)&FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE);
                          if ( (unsigned __int16 *)a6 != MiSystemPartition
                            || (Acl = MiZeroPageFileFirstPage(v21), Acl >= 0) )
                          {
                            Pagefile = MiCreatePagefile(
                                         (volatile signed __int64 *)a6,
                                         (__int64)v21,
                                         (__int64)FileHandle,
                                         (unsigned __int64)AllocationSize.QuadPart >> 12,
                                         v11 >> 12,
                                         (UNICODE_STRING *)Src,
                                         a5,
                                         1);
                            v26 = Pagefile;
                            if ( Pagefile )
                            {
                              inserted = MiInsertPageFileInList((__int64)Pagefile);
                              if ( inserted < 0 )
                              {
                                MiDeletePagefile(v26, 1);
                                return (unsigned int)inserted;
                              }
                              else
                              {
                                if ( !byte_140C67F00
                                  && (unsigned __int16 *)a6 == MiSystemPartition
                                  && (v26[204] & 0x10) == 0 )
                                {
                                  *(_OWORD *)Object = *((_OWORD *)v26 + 6);
                                  byte_140C67F00 = IoInitializeCrashDump((__int64)FileHandle, (__int128 *)Object);
                                }
                                return 0LL;
                              }
                            }
                            return 3221225626LL;
                          }
                          PiPagePathSetState(v21, 0);
                        }
                      }
                    }
                  }
                }
                else
                {
                  Acl = -1073741489;
                }
                goto LABEL_86;
              }
            }
          }
        }
      }
    }
    goto LABEL_88;
  }
  Acl = IoCreateFile(
          &FileHandle,
          0x100002u,
          &ObjectAttributes,
          &IoStatusBlock,
          &AllocationSize,
          6u,
          FILE_SHARE_READ|FILE_SHARE_WRITE,
          FILE_OPEN,
          FILE_NO_INTERMEDIATE_BUFFERING|FILE_NO_COMPRESSION,
          0LL,
          0,
          CreateFileTypeNone,
          0LL,
          0x112u);
  if ( Acl >= 0 )
  {
    v56 = 0LL;
    Acl = ObReferenceObjectByHandle(FileHandle, 3u, (POBJECT_TYPE)IoFileObjectType, 0, &v56, 0LL);
    v21 = (struct _FILE_OBJECT *)v56;
    if ( Acl < 0 )
    {
      goto LABEL_88;
    }
    v29 = 0LL;
    CurrentThread = KeGetCurrentThread();
    v53 = CurrentThread;
    --CurrentThread->SpecialApcDisable;
    v31 = (unsigned __int64 *)(a6 + 1080);
    v32 = (__int64 *)KeAbPreAcquire(a6 + 1080, 0LL);
    v33 = v32;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a6 + 1080), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v31, v32, (__int64)v31);
    }
    if ( v33 )
    {
      *((_BYTE *)v33 + 18) = 1;
    }
    v34 = *(_DWORD *)(a6 + 17048);
    v35 = 0;
    v68 = 0;
    if ( v34 )
    {
      while ( 1 )
      {
        v36 = *(_QWORD *)(a6 + 8LL * v35 + 17056);
        v37 = *(_WORD *)(v36 + 204);
        if ( (v37 & 0x840) == 0 && *(_QWORD *)(*(_QWORD *)(v36 + 56) + 40LL) == *((_QWORD *)v56 + 5) )
        {
          break;
        }
        v68 = ++v35;
        if ( v35 >= v34 )
        {
          goto LABEL_70;
        }
      }
      if ( ((~v37 & 0x10) != 0) != ((v20 & 1) == 0) )
      {
        Acl = -1073741811;
        goto LABEL_78;
      }
      v29 = *(_QWORD *)(a6 + 8LL * v35 + 17056);
    }
LABEL_70:
    if ( !v29 )
    {
      Acl = -1073741275;
      goto LABEL_78;
    }
    v38 = v62 >> 12;
    v39 = (unsigned __int64)AllocationSize.QuadPart >> 12;
    v64 = (unsigned int)((unsigned __int64)AllocationSize.QuadPart >> 12);
    if ( *(_QWORD *)(v29 + 16) > v64 )
    {
      Acl = -1073741584;
    }
    else
    {
      v40 = *(_QWORD *)(v29 + 8);
      if ( v40 > (unsigned int)v38 )
      {
        Acl = -1073741583;
      }
      else
      {
        if ( v40 >= (unsigned int)v38 )
        {
LABEL_74:
          v41 = v64;
          if ( v64 > *(_QWORD *)(v29 + 16) )
          {
            while ( v41 <= *(_QWORD *)v29 )
            {
              if ( (unsigned int)MiCheckAndUpdatePagingFileMinimum(v29, v39) )
              {
                goto LABEL_75;
              }
            }
            MiIssuePageExtendRequest(a6, v41 - *(_QWORD *)v29, 1, v68);
            v49 = Acl;
            if ( *(_QWORD *)(v29 + 16) < v41 )
            {
              v49 = -1073741670;
            }
            Acl = v49;
          }
LABEL_75:
          if ( v20 >= 2 )
          {
            *(_WORD *)(v29 + 204) |= 0x80u;
          }
          goto LABEL_77;
        }
        if ( (*(_BYTE *)(v29 + 204) & 0x10) == 0 )
        {
          v51 = (unsigned int)v38 - v40;
          if ( !(unsigned int)MiIncreaseCommitLimits(a6, 0LL, v51, 0, 0LL) )
          {
            v42 = 0LL;
            Acl = -1073741583;
            CurrentThread = v53;
LABEL_79:
            v43 = _InterlockedExchangeAdd64((volatile signed __int64 *)v31, 0xFFFFFFFFFFFFFFFFuLL);
            if ( (v43 & 2) != 0 && (v43 & 4) == 0 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)v31);
            }
            KeAbPostRelease((ULONG_PTR)v31);
            v44 = CurrentThread->SpecialApcDisable++ == -1;
            if ( v44
              && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
            {
              KiCheckForKernelApcDelivery();
            }
            if ( v42 )
            {
              MiReduceCommitLimits((_QWORD *)a6, 0LL, v42);
            }
            v19 = v55;
            v13 = P;
LABEL_86:
            if ( v21 )
            {
              ObfDereferenceObject(v21);
            }
            goto LABEL_88;
          }
        }
        v63 = 0LL;
        if ( !*(_QWORD *)(v29 + 216) || (v63 = MiReservePageHash(v38)) != 0 )
        {
          PageFileSpaceBitmaps = MiCreatePageFileSpaceBitmaps(v38);
          if ( PageFileSpaceBitmaps )
          {
            MiExtendPagingFileMaximum(v29, (__int64)PageFileSpaceBitmaps, v63);
            if ( (unsigned __int64)(*(_QWORD *)(a6 + 17576) + 100LL) > *(_QWORD *)(a6 + 17816)
              && (unsigned int)MiChargeCommit(a6, 0xC8uLL, 0LL, v46) )
            {
              MiReturnCommit(a6, 0xC8uLL, v47, v48);
            }
            goto LABEL_74;
          }
        }
        Acl = -1073741670;
      }
    }
LABEL_77:
    CurrentThread = v53;
LABEL_78:
    v42 = v51;
    goto LABEL_79;
  }
  FileHandle = 0LL;
LABEL_90:
  if ( v19 )
  {
    ExFreePoolWithTag(v19, 0);
  }
  ExFreePoolWithTag(v13, 0);
  return (unsigned int)Acl;
}
