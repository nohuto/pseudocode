/*
 * XREFs of ?ConvertWin32PathToNtPath@CApplicationPreLaunchNotifications@@AEAAJPEBGKPEAG@Z @ 0x18008EE1C
 * Callers:
 *     ?NotifyDefaultWin32ForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z @ 0x18008EC6C (-NotifyDefaultWin32ForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180063020 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CApplicationPreLaunchNotifications::ConvertWin32PathToNtPath(
        CApplicationPreLaunchNotifications *this,
        const WCHAR *a2,
        ULONG a3,
        char *a4)
{
  NTSTATUS v6; // ebx
  PVOID v7; // rdi
  ULONG v8; // esi
  ULONG v9; // r9d
  void *i; // r8
  ULONG v11; // eax
  PVOID Heap; // rax
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-9h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp+7h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp+17h] BYREF
  HANDLE FileHandle; // [rsp+D8h] [rbp+67h] BYREF
  ULONG ReturnLength; // [rsp+E8h] [rbp+77h] BYREF

  ReturnLength = a3;
  FileHandle = this;
  RtlInitUnicodeString(&DestinationString, 0LL);
  v6 = RtlDosPathNameToNtPathName_U_WithStatus(a2, &DestinationString, 0LL, 0LL);
  if ( v6 >= 0 )
  {
    FileHandle = 0LL;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v6 = NtCreateFile(&FileHandle, 0x20088u, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 7u, 1u, 0, 0LL, 0);
    if ( v6 >= 0 )
    {
      v7 = 0LL;
      v8 = 0;
      v9 = 0;
      for ( i = 0LL; ; i = Heap )
      {
        v6 = NtQueryObject(FileHandle, ObjectNameInformation, i, v9, &ReturnLength);
        v11 = ReturnLength;
        if ( v6 != -1073741820 && ReturnLength <= v8 )
        {
          if ( v6 < 0 )
          {
            if ( !v7 )
              goto LABEL_10;
          }
          else if ( *(_WORD *)v7 >= 0x208u )
          {
            v6 = -1073741789;
          }
          else
          {
            RtlUpcaseUnicodeString((PUNICODE_STRING)v7, (PCUNICODE_STRING)v7, 0);
            StringCchCopyW(a4, 260LL, *((char **)v7 + 1));
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
          goto LABEL_10;
        }
        if ( v7 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
          v11 = ReturnLength;
        }
        v8 = v11;
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
        v7 = Heap;
        if ( !Heap )
          break;
        v9 = v8;
      }
      v6 = -1073741801;
    }
LABEL_10:
    if ( FileHandle )
      NtClose(FileHandle);
  }
  if ( DestinationString.Buffer )
    RtlFreeUnicodeString(&DestinationString);
  return v6 | 0x10000000u;
}
