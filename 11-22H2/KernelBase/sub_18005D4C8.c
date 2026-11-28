/*
 * XREFs of sub_18005D4C8 @ 0x18005D4C8
 * Callers:
 *     RegNotifyChangeKeyValue @ 0x1800324A0 (RegNotifyChangeKeyValue.c)
 * Callees:
 *     sub_1800318E0 @ 0x1800318E0 (sub_1800318E0.c)
 *     sub_18005DD54 @ 0x18005DD54 (sub_18005DD54.c)
 *     sub_18005DE94 @ 0x18005DE94 (sub_18005DE94.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_18005D4C8(
        HANDLE KeyHandle,
        HANDLE Event,
        __int64 a3,
        ULONG a4,
        BOOLEAN WatchTree,
        BOOLEAN WatchSubtree)
{
  __int64 result; // rax
  int v9; // r15d
  int v10; // eax
  HANDLE v11; // rdi
  int v12; // esi
  HANDLE v13; // rbx
  NTSTATUS v14; // eax
  HANDLE v15; // rcx
  HANDLE Handle; // [rsp+68h] [rbp-98h] BYREF
  HANDLE KeyHandlea; // [rsp+70h] [rbp-90h] BYREF
  __int64 v19; // [rsp+78h] [rbp-88h] BYREF
  int v20; // [rsp+80h] [rbp-80h]
  int v21; // [rsp+84h] [rbp-7Ch]
  _BYTE *v22; // [rsp+88h] [rbp-78h]
  UNICODE_STRING Source; // [rsp+90h] [rbp-70h] BYREF
  OBJECT_ATTRIBUTES SubordinateObjects; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v25[416]; // [rsp+D0h] [rbp-30h] BYREF

  v20 = 0;
  Source = 0LL;
  memset(v25, 0, 0x192uLL);
  v19 = 0LL;
  v22 = v25;
  v21 = 402;
  result = sub_1800318E0(KeyHandle, &Source, (int *)&v19);
  if ( (int)result < 0 )
    return result;
  Handle = 0LL;
  KeyHandlea = 0LL;
  SubordinateObjects.ObjectName = 0LL;
  v9 = 0;
  v10 = sub_18005DD54(&v19, KeyHandle, 16LL, &Handle, &KeyHandlea);
  v11 = Handle;
  v12 = v10;
  v13 = KeyHandlea;
  if ( v10 >= 0 )
  {
    if ( !WatchTree )
    {
      if ( Handle )
      {
        if ( KeyHandlea )
          goto LABEL_6;
        v15 = Handle;
      }
      else
      {
        v15 = KeyHandlea;
      }
      v14 = NtNotifyChangeKey(v15, Event, 0LL, 0LL, &IoStatusBlock, a4, 0, 0LL, 0, WatchSubtree);
LABEL_8:
      v12 = v14;
      goto LABEL_9;
    }
LABEL_6:
    v12 = sub_18005DE94(&v19, Handle, KeyHandlea, &SubordinateObjects);
    LOBYTE(v9) = SubordinateObjects.ObjectName != 0LL;
    if ( v12 < 0 )
      goto LABEL_9;
    v14 = NtNotifyChangeMultipleKeys(
            KeyHandle,
            1u,
            &SubordinateObjects,
            Event,
            0LL,
            0LL,
            &IoStatusBlock,
            a4,
            WatchTree,
            0LL,
            0,
            WatchSubtree);
    goto LABEL_8;
  }
LABEL_9:
  if ( v11 && v11 != KeyHandle )
    NtClose(v11);
  if ( v13 && v13 != KeyHandle )
    NtClose(v13);
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SubordinateObjects.ObjectName);
  return (unsigned int)v12;
}
