/*
 * XREFs of TcpPortPoolReferenceFunction @ 0x1C00A9550
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C013C408 (McTemplateK0q_EtwWriteTransfer.c)
 *     IN6_IS_ADDR_TEREDO @ 0x1C018DCF0 (IN6_IS_ADDR_TEREDO.c)
 */

char __fastcall TcpPortPoolReferenceFunction(volatile signed __int32 *a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rax
  int **v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(); // rax
  __int64 v13; // rax
  unsigned int v14; // r15d
  __int64 v15; // rcx
  int v16; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v18; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v19[4]; // [rsp+50h] [rbp-20h] BYREF

  switch ( a2 )
  {
    case 2:
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedIncrement(a1 - 26);
      if ( !KeTestSpinLock((PKSPIN_LOCK)a1 - 14) )
      {
        _InterlockedDecrement(a1 - 26);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1 - 14, &LockHandle);
        _InterlockedIncrement(a1 - 26);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      if ( (*(a1 - 23) & 2) != 0 )
      {
        if ( !a4 )
        {
LABEL_12:
          _InterlockedIncrement(a1 - 24);
          _InterlockedDecrement(a1 - 26);
          return 1;
        }
        v7 = *((_QWORD *)a1 - 10);
        if ( v7 == a3 )
        {
          v8 = (int **)*((_QWORD *)a1 + 19);
        }
        else if ( a3 == *((_QWORD *)a1 + 22) )
        {
          v8 = (int **)*((_QWORD *)a1 + 21);
        }
        else
        {
          v8 = 0LL;
        }
        v9 = *(_QWORD *)(v7 + 48);
        v10 = *((_QWORD *)a1 - 3);
        v19[0] = v8;
        v19[1] = v10;
        v19[2] = a4;
        v11 = *(__int64 (__fastcall **)())(v9 + 56);
        if ( v11 != IpNlpFilterIndicationBySessionInformation )
        {
          if ( ((unsigned int (__fastcall *)(_QWORD *))v11)(v19) )
            goto LABEL_12;
          goto LABEL_35;
        }
        if ( (unsigned int)(*(_DWORD *)(a4 + 24) - 3) > 1 || !v10 || *(_QWORD *)(v10 + 8) == *(_QWORD *)(a4 + 8) )
        {
          if ( !v8 )
            goto LABEL_12;
          if ( v10 || !*v8 )
            goto LABEL_23;
          v13 = *(_QWORD *)(a4 + 8);
          memset(&v18, 0, sizeof(v18));
          v14 = *(_DWORD *)(v13 + 8);
          _InterlockedIncrement((volatile signed __int32 *)v8 + 30);
          if ( !KeTestSpinLock((PKSPIN_LOCK)v8 + 14) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v8 + 30);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8 + 14, &v18);
            _InterlockedIncrement((volatile signed __int32 *)v8 + 30);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v18);
          }
          v15 = 0LL;
          v16 = **v8;
          if ( v16 )
          {
            while ( (*v8)[v15 + 1] != v14 )
            {
              v15 = (unsigned int)(v15 + 1);
              if ( (_DWORD)v15 == v16 )
                goto LABEL_30;
            }
            _InterlockedDecrement((volatile signed __int32 *)v8 + 30);
LABEL_23:
            if ( *((_BYTE *)v8 + 48) == 10 || !(unsigned __int8)IN6_IS_ADDR_TEREDO(**(_QWORD **)(a4 + 16)) )
              goto LABEL_12;
            goto LABEL_35;
          }
LABEL_30:
          _InterlockedDecrement((volatile signed __int32 *)v8 + 30);
          if ( (byte_1C022270F & 0x10) != 0 )
            McTemplateK0q_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_INDICATION_FILTERED_FOR_IFLIST,
              &MICROSOFT_TCPIP_PROVIDER,
              v14);
        }
      }
LABEL_35:
      _InterlockedDecrement(a1 - 26);
      return 0;
    case 1:
      _InterlockedIncrement(a1 - 26);
      return 1;
    case 3:
      _InterlockedIncrement(a1 - 182);
      return 1;
  }
  return 0;
}
