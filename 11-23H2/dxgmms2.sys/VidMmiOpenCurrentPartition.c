/*
 * XREFs of ?VidMmiOpenCurrentPartition@@YAJPEAVVIDMM_PROCESS@@PEAPEAUVIDMM_PARTITION@@@Z
 * Callers:
 *     ?Init@VIDMM_PROCESS@@QEAAJPEAVDXGPROCESS@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GVIDMM_PARTITION@@QEAAPEAXI@Z
 *     ?CompareVidMmPartitionById@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?Initialize@VIDMM_PARTITION@@QEAAJXZ
 *     ?InitializePartitionForAllAdapters@VIDMM_GLOBAL@@SAJPEAUVIDMM_PARTITION@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memset
 */

__int64 __fastcall VidMmiOpenCurrentPartition(struct VIDMM_PROCESS *a1, struct VIDMM_PARTITION **a2)
{
  __int64 v3; // rdi
  __int64 v4; // r15
  int v5; // r14d
  NTSTATUS v6; // eax
  __int64 v7; // rsi
  void *v8; // r12
  struct _RTL_BALANCED_NODE *v9; // rbx
  int v10; // eax
  __int64 v12; // rbx
  _DWORD *v13; // rax
  __int64 v14; // r8
  PVOID v15; // rax
  struct _RTL_BALANCED_NODE *v16; // rax
  struct _RTL_BALANCED_NODE *v17; // r14
  void *v18; // r12
  PVOID Object; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE PartitionHandle; // [rsp+58h] [rbp-A8h] BYREF
  struct VIDMM_PARTITION **v21; // [rsp+60h] [rbp-A0h]
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  _QWORD PartitionInformation[30]; // [rsp+A8h] [rbp-58h] BYREF

  v21 = a2;
  v3 = 0LL;
  v4 = -1LL;
  memset(PartitionInformation, 0, sizeof(PartitionInformation));
  v5 = 0;
  if ( *(_BYTE *)(((__int64 (*)(void))DxgCoreInterface[3])() + 304480) )
  {
    if ( *(_BYTE *)(*((_QWORD *)a1 + 4) + 590LL) )
    {
      *(&ObjectAttributes.Length + 1) = 0;
      *(&ObjectAttributes.Attributes + 1) = 0;
      PartitionHandle = 0LL;
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, L"\\??\\MemoryPartitionGraphics");
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwOpenPartition(&PartitionHandle, 0x1F0003u, &ObjectAttributes) >= 0 )
      {
        v4 = (__int64)PartitionHandle;
        v5 = 1;
      }
    }
  }
  HIDWORD(PartitionInformation[0]) = -1;
  LODWORD(PartitionInformation[1]) = -1;
  v6 = ZwManagePartition((HANDLE)v4, 0LL, SystemMemoryPartitionInformation, PartitionInformation, 0xF0u);
  v7 = v6;
  if ( v6 < 0 )
  {
    WdLogSingleEntry1(1LL, v6);
    ((void (*)(_QWORD, __int64, __int64, const wchar_t *, ...))DxgCoreInterface[86])(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get partition information from NtManagedPartition. Status=0x%.8x",
      v7,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_37;
  }
  v8 = (void *)LODWORD(PartitionInformation[29]);
  ExAcquirePushLockExclusiveEx(&VIDMM_PARTITION::_PartitionLock, 0);
  v9 = VIDMM_PARTITION::_PartitionTree;
  while ( v9 )
  {
    v10 = CompareVidMmPartitionById(v8, v9);
    if ( v10 < 0 )
    {
      v9 = v9->Children[0];
    }
    else
    {
      if ( v10 <= 0 )
      {
        break;
      }
      v9 = v9->Children[1];
    }
  }
  if ( !v9 )
  {
    v12 = PartitionInformation[6] << 12;
    v13 = operator new(0x50uLL, 0x62356956u, POOL_FLAG_PAGED);
    v3 = (__int64)v13;
    if ( !v13 )
    {
      v3 = 0LL;
      _InterlockedIncrement(&dword_1C00768DC);
      WdLogSingleEntry1(6LL, 208LL);
      ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[86])(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Couldn't allocate memory for vidmmpartition.",
        208LL,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v7) = -1073741801;
      ExReleasePushLockExclusiveEx(&VIDMM_PARTITION::_PartitionLock, 0);
      goto LABEL_37;
    }
    v13[8] = (_DWORD)v8;
    *((_QWORD *)v13 + 3) = 0LL;
    v13[9] = 0;
    *((_QWORD *)v13 + 5) = 0LL;
    *((_QWORD *)v13 + 7) = 0LL;
    *((_QWORD *)v13 + 8) = 0LL;
    v13[18] = 0;
    *((_QWORD *)v13 + 6) = v12;
    LODWORD(v7) = VIDMM_PARTITION::Initialize((VIDMM_PARTITION *)v13);
    if ( (int)v7 < 0
      || (LODWORD(v7) = VIDMM_GLOBAL::InitializePartitionForAllAdapters((struct VIDMM_PARTITION *)v3), (int)v7 < 0) )
    {
      WdLogSingleEntry0(3LL);
    }
    else
    {
      v15 = 0LL;
      if ( v4 == -1
        || (Object = 0LL,
            v7 = ObReferenceObjectByHandle((HANDLE)v4, 0, PsPartitionType, 0, &Object, 0LL),
            v15 = Object,
            (int)v7 >= 0) )
      {
        v18 = (void *)*(unsigned int *)(v3 + 32);
        LOBYTE(v14) = 0;
        *(_QWORD *)(v3 + 24) = v15;
        v9 = (struct _RTL_BALANCED_NODE *)v3;
        *(_DWORD *)(v3 + 72) = v5 | *(_DWORD *)(v3 + 72) & 0xFFFFFFFE;
        v17 = VIDMM_PARTITION::_PartitionTree;
        if ( VIDMM_PARTITION::_PartitionTree )
        {
          while ( 1 )
          {
            if ( (int)CompareVidMmPartitionById(v18, v17) < 0 )
            {
              v16 = v17->Children[0];
              if ( !v17->Children[0] )
              {
                LOBYTE(v14) = 0;
                break;
              }
            }
            else
            {
              v16 = v17->Children[1];
              if ( !v16 )
              {
                LOBYTE(v14) = 1;
                break;
              }
            }
            v17 = v16;
          }
        }
        RtlAvlInsertNodeEx((__int64)&VIDMM_PARTITION::_PartitionTree, (__int64)v17, v14, v3);
        goto LABEL_10;
      }
      WdLogSingleEntry1(1LL, v7);
      ((void (*)(_QWORD, __int64, __int64, const wchar_t *, ...))DxgCoreInterface[86])(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to reference partition object, Status=0x%.8x",
        v7,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    ExReleasePushLockExclusiveEx(&VIDMM_PARTITION::_PartitionLock, 0);
LABEL_36:
    VIDMM_PARTITION::`scalar deleting destructor'((char **)v3);
    v3 = 0LL;
    goto LABEL_37;
  }
LABEL_10:
  v3 = (__int64)v9;
  _InterlockedIncrement((volatile signed __int32 *)&v9[1].Right + 1);
  ExReleasePushLockExclusiveEx(&VIDMM_PARTITION::_PartitionLock, 0);
  *((_QWORD *)a1 + 37) = v4;
  if ( (int)v7 >= 0 )
  {
    goto LABEL_11;
  }
  if ( v9 )
  {
    goto LABEL_36;
  }
LABEL_37:
  if ( v4 != -1 )
  {
    ObCloseHandle((HANDLE)v4, 0);
  }
LABEL_11:
  *v21 = (struct VIDMM_PARTITION *)v3;
  return (unsigned int)v7;
}
