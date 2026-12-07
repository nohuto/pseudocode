/*
 * XREFs of RIMOpenDevWorker
 * Callers:
 *     RIMOpenDev
 * Callees:
 *     ?DbgPrintGDI@@YAXPEADZZ
 *     RimDeviceTypeToRimInputType
 *     WPP_RECORDER_AND_TRACE_SF_qdDSd
 */

__int64 __fastcall RIMOpenDevWorker(
        __int64 a1,
        OBJECT_ATTRIBUTES *a2,
        ACCESS_MASK a3,
        ULONG a4,
        __int64 a5,
        unsigned int a6,
        HANDLE *FileHandle,
        _IO_STATUS_BLOCK *IoStatusBlock)
{
  char v8; // bp
  OBJECT_ATTRIBUTES *v11; // rax
  unsigned __int32 v13; // edi
  int v14; // r15d
  char v15; // si
  NTSTATUS File; // eax
  __int64 v18; // rcx
  __int64 v19; // r11
  char v20; // r8
  unsigned int v21; // eax
  __int64 v22; // r8
  __int64 v23; // r11
  char v24; // r8
  PLARGE_INTEGER AllocationSize; // [rsp+20h] [rbp-88h]
  __int64 FileAttributes; // [rsp+28h] [rbp-80h]
  __int64 CreateDisposition; // [rsp+38h] [rbp-70h]
  LARGE_INTEGER Interval; // [rsp+70h] [rbp-38h] BYREF

  v8 = 0;
  v11 = a2;
  v13 = 0;
  v14 = 0;
  if ( a6 )
  {
    v15 = 1;
    while ( 1 )
    {
      File = ZwCreateFile(FileHandle, a3, v11, IoStatusBlock, 0LL, 0, a4, FILE_OPEN_IF, 0, 0LL, 0);
      v13 = File;
      if ( File != STATUS_SHARING_VIOLATION && File != STATUS_ACCESS_DENIED )
      {
        break;
      }
      v18 = *(unsigned int *)(a1 + 200);
      if ( (v18 & 0x80u) == 0LL && !*(_DWORD *)(SGDGetUserSessionState(v18) + 516) )
      {
        if ( v13 == -1073741757 || v13 == -1073741790 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v15 = 0;
          }
          if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            RimDeviceTypeToRimInputType(a1, *(unsigned __int8 *)(a1 + 48));
            WPP_RECORDER_AND_TRACE_SF_qdDSd(
              *(_QWORD *)(v23 + 24),
              v15,
              v24,
              gRimLog,
              (__int64)AllocationSize,
              FileAttributes,
              0x13u,
              CreateDisposition);
          }
          if ( (*(_DWORD *)(a1 + 200) & 0x80u) != 0 )
          {
            KeBugCheckEx(0x164u, 5uLL, a1 + 208, 0LL, 0LL);
          }
        }
        return v13;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        v8 = 1;
      }
      if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        RimDeviceTypeToRimInputType(a1, *(unsigned __int8 *)(a1 + 48));
        WPP_RECORDER_AND_TRACE_SF_qdDSd(
          *(_QWORD *)(v19 + 24),
          v8,
          v20,
          gRimLog,
          (__int64)AllocationSize,
          FileAttributes,
          0x12u,
          CreateDisposition);
      }
      v21 = RimDeviceTypeToRimInputType(a1, *(unsigned __int8 *)(a1 + 48));
      LODWORD(FileAttributes) = v13;
      DbgPrintGDI(
        "RIMOpenDev[%p, type(%d) dwRimInputType(%08x)], (%ws) failed with status: %X..retry after 100ms",
        a1,
        v22,
        v21,
        *(_QWORD *)(a1 + 216),
        FileAttributes);
      Interval.QuadPart = -1000000LL;
      KeDelayExecutionThread(1, 0, &Interval);
      if ( ++v14 >= a6 )
      {
        return v13;
      }
      v11 = a2;
      v8 = 0;
    }
  }
  return v13;
}
