/*
 * XREFs of IpsLbFindAndPopulateLoopbackIfInfo
 * Callers:
 *     IpsLbHandleInitialInterfaceNotification
 * Callees:
 *     __security_check_cookie
 *     InternalGetIfEntry2Ex
 *     InternalGetIpInterfaceTable
 *     memset
 *     RtlAcquireReadLock
 *     WPP_SF_d
 */

__int64 __fastcall IpsLbFindAndPopulateLoopbackIfInfo(__int16 a1)
{
  int v2; // edi
  __int64 v3; // rcx
  int IpInterfaceTable; // eax
  _KSPIN_LOCK_QUEUE *Next; // rbx
  unsigned int v6; // esi
  __int64 v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-D8h]
  __int64 v12; // [rsp+38h] [rbp-D0h]
  __int64 v13; // [rsp+48h] [rbp-C0h]
  __int64 v14; // [rsp+50h] [rbp-B8h]
  KIRQL NewIrql[8]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A8h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+80h] [rbp-88h]
  _QWORD v19[170]; // [rsp+88h] [rbp-80h] BYREF

  NewIrql[0] = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v18 = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)&qword_1C021DBA8, NewIrql);
  v2 = 0;
  if ( !DWORD1(xmmword_1C021DBD8) )
  {
    v2 = -1073741275;
  }
  _InterlockedDecrement(&dword_1C021DBB0);
  KeLowerIrql(NewIrql[0]);
  if ( v2 < 0 )
  {
    LODWORD(v14) = 0;
    LODWORD(v13) = 4;
    LODWORD(v12) = 0;
    LODWORD(v11) = 0;
    LODWORD(v16) = 1;
    NsiSetParameter(1LL, 0LL, (__int64)&NPI_MS_NDIS_MODULEID, 8LL, 0LL, v11, v12, (__int64)&v16, v13, v14);
    IpInterfaceTable = InternalGetIpInterfaceTable(v3, a1, &LockHandle);
    Next = LockHandle.LockQueue.Next;
    v2 = IpInterfaceTable;
    if ( IpInterfaceTable >= 0 )
    {
      v2 = -1073741275;
      v6 = 0;
      if ( LODWORD(LockHandle.LockQueue.Next->Next) )
      {
        while ( 1 )
        {
          v7 = 168LL * v6;
          memset(&v19[1], 0, 0x540uLL);
          v19[0] = *(_KSPIN_LOCK_QUEUE **)((char *)&Next[1].Next + v7);
          if ( (int)InternalGetIfEntry2Ex(v9, v8, (__int64)v19) >= 0
            && LODWORD(v19[141]) == 24
            && LODWORD(v19[142]) == 17 )
          {
            break;
          }
          if ( ++v6 >= LODWORD(Next->Next) )
          {
            goto LABEL_18;
          }
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
        {
          WPP_SF_d(
            WPP_GLOBAL_Control->Logger,
            0xAu,
            (__int64)&WPP_10999303e2173096fe107a146f6044d5_Traceguids,
            *(_DWORD *)((char *)&Next[1].Lock + v7));
        }
        v2 = 0;
        KeAcquireInStackQueuedSpinLock(&qword_1C021DBA8, (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
        while ( dword_1C021DBB0 )
        {
          ;
        }
        LODWORD(xmmword_1C021DBD8) = 1;
        *((_QWORD *)&xmmword_1C021DBD8 + 1) = *(_KSPIN_LOCK_QUEUE **)((char *)&Next[1].Next + v7);
        DWORD1(xmmword_1C021DBD8) = *(_DWORD *)((char *)&Next[1].Lock + v7);
        KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
        Next = LockHandle.LockQueue.Next;
      }
    }
LABEL_18:
    if ( Next )
    {
      ExFreePoolWithTag(Next, 'paLN');
    }
  }
  LODWORD(v14) = 0;
  LODWORD(v13) = 4;
  LODWORD(v12) = 0;
  LODWORD(v11) = 0;
  LODWORD(v16) = 0;
  NsiSetParameter(1LL, 0LL, (__int64)&NPI_MS_NDIS_MODULEID, 8LL, 0LL, v11, v12, (__int64)&v16, v13, v14);
  return (unsigned int)v2;
}
