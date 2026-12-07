/*
 * XREFs of CoreMsgObjectCallout
 * Callers:
 *     W32CalloutDispatch
 * Callees:
 *     ?Acquire@EntryLock@CoreMessagingK@@QEAAXW4BugCheckCodes@2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

__int64 __fastcall CoreMsgObjectCallout(unsigned int a1, __int64 a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // ebx
  unsigned int v6; // ebx
  unsigned int v7; // ebx
  int ProcessSessionId; // eax
  _DWORD *v10; // rsi
  int v11; // eax
  char v12[4]; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v13; // [rsp+34h] [rbp-3Ch] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+38h] [rbp-38h] BYREF
  unsigned int *v15; // [rsp+58h] [rbp-18h]
  int v16; // [rsp+60h] [rbp-10h]
  int v17; // [rsp+64h] [rbp-Ch]

  v12[0] = 0;
  if ( (unsigned int)dword_1C027E500 > 5 )
  {
    v17 = 0;
    v15 = &v13;
    v13 = a1;
    v16 = 4;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C027E500, (unsigned __int8 *)dword_1C02580C8, 0LL, 0LL, 3u, &v14);
  }
  CoreMessagingK::EntryLock::Acquire(v12, 5);
  v4 = a1 - 33;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( !v6 )
      {
LABEL_8:
        v7 = 0;
        goto LABEL_9;
      }
      if ( v6 == 1 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a2 + 8LL) + 16LL))(*(_QWORD *)a2 + 8LL);
        goto LABEL_8;
      }
      v7 = -1073741585;
    }
    else
    {
      v7 = 0;
      if ( *(_BYTE *)(a2 + 24) )
      {
        ProcessSessionId = PsGetProcessSessionIdEx(*(_QWORD *)a2);
        if ( ProcessSessionId == -1 )
        {
          v7 = -1073741790;
        }
      }
    }
  }
  else
  {
    v7 = 0;
    if ( !(unsigned __int8)PsIsSystemProcess(*(_QWORD *)(a2 + 8)) )
    {
      v10 = *(_DWORD **)(a2 + 16);
      v11 = PsGetProcessSessionIdEx(*(_QWORD *)(a2 + 8));
      if ( v11 == -1 || v11 != *v10 )
      {
        v7 = -1073741790;
      }
    }
  }
LABEL_9:
  if ( (unsigned int)dword_1C027E500 > 5 )
  {
    v17 = 0;
    v15 = &v13;
    v13 = v7;
    v16 = 4;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C027E500, (unsigned __int8 *)dword_1C02580FD, 0LL, 0LL, 3u, &v14);
  }
  if ( v12[0] )
  {
    KeReleaseMutex(Mutex, 0);
  }
  return v7;
}
