/*
 * XREFs of SmProcessStatsRequest
 * Callers:
 *     SmQueryStoreInformation
 * Callees:
 *     ?SmStoreRequest@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@KPEAU_SM_WORK_ITEM@1@PEAU_KEVENT@@PEAU_IO_STATUS_BLOCK@@@Z
 *     CmSiFreeMemory
 *     ExRaiseDatatypeMisalignment
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     MmProbeAndLockPages
 *     MmSizeOfMdl
 *     MmUnlockPages
 *     PsDereferencePartition
 *     PsReferencePartitionByHandle
 *     SeSinglePrivilegeCheck
 *     SmpGetProcessPartition
 *     SSHSupportAllocateNonPaged
 */

__int64 __fastcall SmProcessStatsRequest(__int64 a1, int a2, _DWORD *a3, char a4)
{
  struct _MDL *NonPaged; // r14
  _OWORD *v8; // rsi
  int v9; // r12d
  int v10; // ebx
  __int64 ProcessPartition; // r15
  __int64 v12; // rbx
  unsigned int v13; // eax
  __int16 v14; // dx
  int v16; // [rsp+30h] [rbp-88h]
  __int64 v17; // [rsp+48h] [rbp-70h] BYREF
  PVOID Base[2]; // [rsp+50h] [rbp-68h]
  unsigned __int64 v19; // [rsp+60h] [rbp-58h]
  __int128 v20; // [rsp+68h] [rbp-50h] BYREF
  _KEVENT Object; // [rsp+78h] [rbp-40h] BYREF

  memset(&Object, 0, sizeof(Object));
  v20 = 0LL;
  v17 = 0LL;
  NonPaged = 0LL;
  v8 = 0LL;
  v9 = 0;
  KeInitializeEvent(&Object, NotificationEvent, 0);
  if ( a2 != 24 )
  {
    v10 = -1073741306;
    goto LABEL_25;
  }
  if ( a4 && (a1 & 7) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  *(_OWORD *)Base = *(_OWORD *)a1;
  v19 = *(_QWORD *)(a1 + 16);
  if ( LOBYTE(Base[0]) == 3 && (unsigned __int64)((__int64)Base[0] & 0xFF00) < 0x400 )
  {
    if ( v19 )
    {
      v10 = PsReferencePartitionByHandle(v19, 1, a4, 1397845331, &v17);
      if ( v10 < 0 )
      {
        goto LABEL_25;
      }
      ProcessPartition = *(_QWORD *)(v17 + 24);
      if ( !ProcessPartition )
      {
        v10 = -1073741399;
        goto LABEL_25;
      }
    }
    else
    {
      ProcessPartition = SmpGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process);
    }
    v16 = BYTE1(Base[0]);
    if ( BYTE1(Base[0]) <= 1u || SeSinglePrivilegeCheck(SeProfileSingleProcessPrivilege, a4) )
    {
      v12 = HIDWORD(Base[0]);
      if ( (!HIDWORD(Base[0])
         || (v13 = MmSizeOfMdl(Base[1], HIDWORD(Base[0])),
             (NonPaged = (struct _MDL *)SSHSupportAllocateNonPaged(v13, 'DMms')) != 0LL))
        && (v8 = SSHSupportAllocateNonPaged(0x28uLL, 'iWms')) != 0LL )
      {
        *v8 = 0LL;
        v8[1] = 0LL;
        *((_QWORD *)v8 + 4) = 0LL;
        if ( (_DWORD)v12 )
        {
          NonPaged->Next = 0LL;
          v14 = (__int16)Base[1];
          NonPaged->Size = 8 * ((((unsigned __int64)((__int64)Base[1] & 0xFFF) + v12 + 4095) >> 12) + 6);
          NonPaged->MdlFlags = 0;
          NonPaged->StartVa = (PVOID)((unsigned __int64)Base[1] & 0xFFFFFFFFFFFFF000uLL);
          NonPaged->ByteOffset = v14 & 0xFFF;
          NonPaged->ByteCount = v12;
          MmProbeAndLockPages(NonPaged, a4, IoWriteAccess);
          v9 = 1;
        }
        *(_DWORD *)v8 = *(_DWORD *)v8 & 0xFFFFFFF8 | 3;
        *((_DWORD *)v8 + 2) = v16;
        *((_DWORD *)v8 + 3) = v12;
        *((_QWORD *)v8 + 2) = NonPaged;
        v10 = SMKM_STORE_MGR<SM_TRAITS>::SmStoreRequest(
                ProcessPartition,
                HIWORD(LODWORD(Base[0])),
                (__int64)v8,
                (__int64)&Object,
                &v20);
        if ( v10 >= 0 )
        {
          v8 = 0LL;
          KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
          v10 = v20;
          *a3 = DWORD2(v20);
        }
      }
      else
      {
        v10 = -1073741670;
      }
    }
    else
    {
      v10 = -1073741790;
    }
  }
  else
  {
    v10 = -1073741811;
  }
LABEL_25:
  if ( v8 )
  {
    CmSiFreeMemory((PPRIVILEGE_SET)v8);
  }
  if ( v9 )
  {
    MmUnlockPages(NonPaged);
  }
  if ( NonPaged )
  {
    CmSiFreeMemory((PPRIVILEGE_SET)NonPaged);
  }
  if ( v17 )
  {
    PsDereferencePartition(v17);
  }
  return (unsigned int)v10;
}
