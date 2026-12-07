/*
 * XREFs of PspIoRateEntryActivate
 * Callers:
 *     PspSetJobIoRateControl
 *     PspSetJobIoRateControlForVolume
 * Callees:
 *     IoDiskIoAttributionAllocate
 *     IoDiskIoAttributionDereference
 *     IoStartDiskIoAttributionForContext
 *     IoStartIoRateControl
 *     IoStopDiskIoAttributionForContext
 *     IoStopIoRateControl
 *     PspIoRateEntryDeactivate
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwCreateFile
 */

__int64 __fastcall PspIoRateEntryActivate(_EX_RUNDOWN_REF *a1, unsigned __int64 a2, __int64 a3, _BYTE *a4)
{
  HANDLE v4; // rax
  _RTL_BALANCED_NODE *v5; // rbx
  const WCHAR *v10; // rdx
  __int64 v11; // r8
  int started; // edi
  __int64 v13; // rcx
  _RTL_BALANCED_NODE *v15; // rax
  unsigned __int64 v16; // [rsp+60h] [rbp-29h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-21h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-11h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-1h] BYREF
  unsigned __int64 v20; // [rsp+100h] [rbp+77h] BYREF
  HANDLE Handle; // [rsp+108h] [rbp+7Fh] BYREF

  v4 = 0LL;
  v16 = 0LL;
  v20 = 0LL;
  v5 = 0LL;
  Handle = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  if ( a4 )
  {
    *a4 = 0;
  }
  v10 = *(const WCHAR **)(a3 + 24);
  if ( v10 )
  {
    RtlInitUnicodeString(&DestinationString, v10);
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    started = ZwCreateFile(
                &Handle,
                0x100080u,
                &ObjectAttributes,
                &IoStatusBlock,
                0LL,
                0,
                FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
                FILE_OPEN,
                FILE_SYNCHRONOUS_IO_NONALERT,
                0LL,
                0);
    if ( started < 0 )
    {
      goto LABEL_11;
    }
    v15 = (_RTL_BALANCED_NODE *)IoDiskIoAttributionAllocate(a2, *(_QWORD *)(a2 + 1568));
    v5 = v15;
    if ( !v15 )
    {
      started = -1073741670;
      goto LABEL_11;
    }
    IoStartDiskIoAttributionForContext(v15);
    v4 = Handle;
    v11 = (__int64)v5;
  }
  else
  {
    v11 = *(_QWORD *)(a2 + 1568);
  }
  started = IoStartIoRateControl(a3, (__int64)v4, v11, &v20, (__int64)&v16);
  if ( started < 0 )
  {
    if ( v5 )
    {
      IoStopDiskIoAttributionForContext(v5);
      IoDiskIoAttributionDereference((__int64)v5);
    }
    v13 = v20;
  }
  else
  {
    if ( a1[5].Count )
    {
      PspIoRateEntryDeactivate(a1);
      *a4 = 1;
    }
    v13 = 0LL;
    a1[5].Count = v20;
    a1[3].Count = v16;
    a1[6].Count = (unsigned __int64)v5;
    started = 0;
    _InterlockedExchange64((volatile __int64 *)&a1[4], 0LL);
  }
  if ( v13 )
  {
    IoStopIoRateControl(v13);
  }
LABEL_11:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)started;
}
