/*
 * XREFs of PiSwStopDestroy
 * Callers:
 *     IopRemoveDevice
 * Callees:
 *     _wcsicmp
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     McTemplateK0zzz_EtwWriteTransfer
 *     McTemplateK0zzzd_EtwWriteTransfer
 *     PiSwCloseDevice
 *     PiSwFindChildren
 *     PiSwFindPdoAssociation
 *     PnpConcatPWSTR
 *     RtlInitUnicodeString
 */

__int64 __fastcall PiSwStopDestroy(__int64 a1, const WCHAR *a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rax
  char v6; // r12
  __int64 v7; // rcx
  __int64 v8; // r8
  char *Children; // r14
  int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // r8
  char *v14; // rdi
  __int64 v15; // rsi
  const wchar_t *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  wchar_t *Str2; // [rsp+98h] [rbp+20h] BYREF

  Str2 = 0LL;
  DestinationString = 0LL;
  CurrentThread = KeGetCurrentThread();
  v6 = 0;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PiSwLockObj, 1u);
  RtlInitUnicodeString(&DestinationString, a2);
  Children = PiSwFindChildren((__int64)&DestinationString);
  if ( Children )
  {
    if ( (byte_140C0E20C & 8) != 0 )
    {
      McTemplateK0zzz_EtwWriteTransfer(
        v7,
        (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_KernelClose_Start,
        v8,
        a2,
        L"DRIVERENUM",
        0LL);
    }
    v6 = 1;
    v10 = PnpConcatPWSTR(0xC8uLL, 'WpnP', (PVOID *)&Str2, 2uLL);
    if ( v10 >= 0 )
    {
      v14 = *(char **)Children;
      while ( v14 != Children )
      {
        v15 = (__int64)(v14 - 96);
        v16 = (const wchar_t *)*((_QWORD *)v14 - 11);
        v14 = *(char **)v14;
        if ( !wcsicmp(v16, Str2) && (*(_DWORD *)(v15 + 4) & 1) == 0 && PiSwFindPdoAssociation(v15, a3, 1) )
        {
          PiSwCloseDevice(v15, v17, v18);
        }
      }
    }
    if ( Str2 )
    {
      ExFreePoolWithTag(Str2, 'WpnP');
    }
  }
  else
  {
    v10 = -1073741772;
  }
  ExReleaseResourceLite(&PiSwLockObj);
  KeLeaveCriticalRegion();
  if ( v6 && (byte_140C0E20C & 8) != 0 )
  {
    McTemplateK0zzzd_EtwWriteTransfer(
      v11,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_KernelClose_Stop,
      v12,
      a2,
      L"DRIVERENUM",
      0LL,
      v10);
  }
  return (unsigned int)v10;
}
