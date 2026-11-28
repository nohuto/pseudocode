/*
 * XREFs of IpsLbFindAndPopulateLoopbackIfInfo @ 0x1C01C9694
 * Callers:
 *     IpsLbHandleInitialInterfaceNotification @ 0x1C01C9918 (IpsLbHandleInitialInterfaceNotification.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     InternalGetIfEntry2Ex @ 0x1C01BFA04 (InternalGetIfEntry2Ex.c)
 *     InternalGetIpInterfaceTable @ 0x1C01BFBF4 (InternalGetIpInterfaceTable.c)
 */

__int64 __fastcall IpsLbFindAndPopulateLoopbackIfInfo(unsigned __int16 a1)
{
  int v2; // edi
  __int64 v3; // rcx
  int IpInterfaceTable; // eax
  struct _KSPIN_LOCK_QUEUE *volatile Next; // rbx
  unsigned int v6; // esi
  __int64 v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  KIRQL NewIrql[8]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v12; // [rsp+60h] [rbp-A8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v14; // [rsp+80h] [rbp-88h]
  _QWORD v15[170]; // [rsp+88h] [rbp-80h] BYREF

  NewIrql[0] = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v14 = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)&qword_1C0213C88, NewIrql);
  v2 = 0;
  if ( !DWORD1(xmmword_1C0213CB8) )
    v2 = -1073741275;
  _InterlockedDecrement(&dword_1C0213C90);
  KeLowerIrql(NewIrql[0]);
  if ( v2 < 0 )
  {
    LODWORD(v12) = 1;
    NsiSetParameter(1LL, 0LL, &NPI_MS_NDIS_MODULEID);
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
          memset(&v15[1], 0, 0x540uLL);
          v15[0] = *(struct _KSPIN_LOCK_QUEUE *volatile *)((char *)&Next[1].Next + v7);
          if ( InternalGetIfEntry2Ex(v9, v8, (__int64)v15) >= 0 && LODWORD(v15[141]) == 24 && LODWORD(v15[142]) == 17 )
            break;
          if ( ++v6 >= LODWORD(Next->Next) )
            goto LABEL_18;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xAu,
            (__int64)&WPP_10999303e2173096fe107a146f6044d5_Traceguids,
            *(_DWORD *)((char *)&Next[1].Lock + v7));
        }
        v2 = 0;
        KeAcquireInStackQueuedSpinLock(&qword_1C0213C88, (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
        while ( dword_1C0213C90 )
          ;
        LODWORD(xmmword_1C0213CB8) = 1;
        *((_QWORD *)&xmmword_1C0213CB8 + 1) = *(struct _KSPIN_LOCK_QUEUE *volatile *)((char *)&Next[1].Next + v7);
        DWORD1(xmmword_1C0213CB8) = *(_DWORD *)((char *)&Next[1].Lock + v7);
        KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
        Next = LockHandle.LockQueue.Next;
      }
    }
LABEL_18:
    if ( Next )
      ExFreePoolWithTag(Next, 0x70614C4Eu);
  }
  LODWORD(v12) = 0;
  NsiSetParameter(1LL, 0LL, &NPI_MS_NDIS_MODULEID);
  return (unsigned int)v2;
}
