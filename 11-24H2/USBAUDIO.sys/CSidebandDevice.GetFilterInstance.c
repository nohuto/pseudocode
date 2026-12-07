/*
 * XREFs of ?GetFilterInstance@CSidebandDevice@@AEAAJPEAPEAX@Z
 * Callers:
 *     ?CreateKsPin@CSidebandDevice@@AEAAJKPEATKSDATAFORMAT@@PEAPEAU_KSPIN@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::GetFilterInstance(CSidebandDevice *this, void **a2)
{
  char v4; // di
  char v5; // dl
  char v6; // r8
  __int64 v7; // rdx
  NTSTATUS DeviceInterfaces; // ebx
  char v9; // dl
  char v10; // r8
  PVOID AutoLogContext; // r9
  __int64 Logger; // rcx
  PZZWSTR v13; // rcx
  __int64 v14; // rdx
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  char v16; // dl
  PLARGE_INTEGER AllocationSize; // [rsp+20h] [rbp-69h]
  USHORT ShareAccess; // [rsp+30h] [rbp-59h]
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-19h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-9h] BYREF
  PZZWSTR SymbolicLinkList; // [rsp+F0h] [rbp+67h] BYREF
  HANDLE FileHandle; // [rsp+F8h] [rbp+6Fh] BYREF

  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  FileHandle = 0LL;
  SymbolicLinkList = 0LL;
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v6 = 0;
  }
  if ( v5 || v6 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)AllocationSize,
      9u,
      0x54u,
      (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
  }
  v7 = *((_QWORD *)this + 4);
  *a2 = 0LL;
  DeviceInterfaces = IoGetDeviceInterfaces(
                       &USBSIDEBANDAUDIO_KSCATEGORY_AUDIO,
                       *(PDEVICE_OBJECT *)(v7 + 32),
                       0,
                       &SymbolicLinkList);
  if ( DeviceInterfaces < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || (v9 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v9 = 0;
    }
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      AutoLogContext = WPP_GLOBAL_Control->AutoLogContext;
      Logger = WPP_GLOBAL_Control->Logger;
      ShareAccess = 85;
LABEL_19:
      WPP_RECORDER_AND_TRACE_SF_d(
        Logger,
        v9,
        v10,
        AutoLogContext,
        (__int64)AllocationSize,
        9u,
        ShareAccess,
        (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
      goto LABEL_43;
    }
    goto LABEL_43;
  }
  v13 = SymbolicLinkList;
  if ( !SymbolicLinkList )
  {
    DeviceInterfaces = STATUS_INVALID_PARAMETER;
LABEL_57:
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || (v9 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v9 = 0;
    }
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v9 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_43;
    }
    ShareAccess = 86;
LABEL_33:
    AutoLogContext = v15->AutoLogContext;
    Logger = v15->Logger;
    goto LABEL_19;
  }
  v14 = 512LL;
  do
  {
    if ( !*v13 )
    {
      break;
    }
    ++v13;
    --v14;
  }
  while ( v14 );
  DeviceInterfaces = v14 == 0 ? 0xC000000D : 0;
  if ( !v14 )
  {
    goto LABEL_57;
  }
  if ( (-(__int64)(v14 != 0) & (2 * (512 - v14))) == 0 )
  {
    DeviceInterfaces = STATUS_NOT_FOUND;
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || (v9 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v9 = 0;
    }
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v9 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_43;
    }
    ShareAccess = 87;
    goto LABEL_33;
  }
  RtlInitUnicodeString(&DestinationString, SymbolicLinkList);
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  DeviceInterfaces = ZwCreateFile(
                       &FileHandle,
                       0xC0000000,
                       &ObjectAttributes,
                       &IoStatusBlock,
                       0LL,
                       0x80u,
                       FILE_SHARE_READ|FILE_SHARE_WRITE,
                       FILE_OPEN_IF,
                       0,
                       0LL,
                       0);
  if ( DeviceInterfaces >= 0 )
  {
    *a2 = FileHandle;
    goto LABEL_43;
  }
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || (v9 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v9 = 0;
  }
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    ShareAccess = 88;
    goto LABEL_33;
  }
LABEL_43:
  if ( SymbolicLinkList )
  {
    ExFreePool(SymbolicLinkList);
    SymbolicLinkList = 0LL;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v16 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v4 = 0;
  }
  if ( v16 || v4 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v16,
      v4,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)AllocationSize,
      9u,
      0x59u,
      (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
  }
  return (unsigned int)DeviceInterfaces;
}
