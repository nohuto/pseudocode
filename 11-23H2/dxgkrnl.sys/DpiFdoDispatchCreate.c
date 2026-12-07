/*
 * XREFs of DpiFdoDispatchCreate
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiFdoDispatchCreate(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  __int64 v3; // rbx
  unsigned int Status; // esi
  PFILE_OBJECT FileObject; // r8
  __int64 v7; // rdx
  const wchar_t *v8; // rcx
  UNICODE_STRING SearchString; // [rsp+20h] [rbp-18h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = *(_QWORD *)(a1 + 64);
  Status = 0;
  FileObject = CurrentStackLocation->FileObject;
  if ( FileObject )
  {
    SearchString = 0LL;
    v7 = 0x7FFFLL;
    v8 = L"\\VGPUCreator";
    while ( *v8 )
    {
      ++v8;
      if ( !--v7 )
      {
        goto LABEL_7;
      }
    }
    SearchString.Buffer = L"\\VGPUCreator";
    SearchString.Length = 2 * (0x7FFF - v7);
    SearchString.MaximumLength = SearchString.Length + 2;
LABEL_7:
    if ( RtlFindUnicodeSubstring(&FileObject->FileName, &SearchString, 1u) )
    {
      goto LABEL_13;
    }
  }
  if ( !*(_BYTE *)(v3 + 1160) )
  {
    if ( *(_BYTE *)(v3 + 1159) )
    {
      IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v3 + 160), a2);
      Status = a2->IoStatus.Status;
    }
    else if ( a2->RequestorMode || (CurrentStackLocation->Flags & 1) != 0 )
    {
      if ( !*(_BYTE *)(v3 + 58) )
      {
        Status = -1073741790;
        goto LABEL_14;
      }
      goto LABEL_13;
    }
    if ( *(_BYTE *)(v3 + 58) )
    {
LABEL_13:
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 5656));
    }
  }
LABEL_14:
  a2->IoStatus.Status = Status;
  IofCompleteRequest(a2, 0);
  return Status;
}
