/*
 * XREFs of IsFileObjectForNetworkInterface
 * Callers:
 *     ndisLwmCreateIrpHandler
 * Callees:
 *     __security_check_cookie
 *     WPP_RECORDER_SF_
 */

char __fastcall IsFileObjectForNetworkInterface(struct _IO_STACK_LOCATION *a1, UNICODE_STRING *a2)
{
  _FILE_OBJECT *FileObject; // rbx
  unsigned __int16 v4; // r9
  char result; // al
  unsigned __int16 Length; // r8
  UNICODE_STRING String2; // [rsp+30h] [rbp-50h] BYREF
  UNICODE_STRING String1; // [rsp+40h] [rbp-40h] BYREF
  _OWORD v9[2]; // [rsp+50h] [rbp-30h] BYREF
  int v10; // [rsp+70h] [rbp-10h]
  wchar_t v11; // [rsp+74h] [rbp-Ch]

  FileObject = a1->FileObject;
  if ( !FileObject )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v4 = 11;
LABEL_10:
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        v4,
        (LPGUID)&WPP_9c8fc78aeca7325506c7c0cc4d060098_Traceguids);
      return 0;
    }
    return 0;
  }
  if ( !FileObject->FileName.Length )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v4 = 12;
      goto LABEL_10;
    }
    return 0;
  }
  v10 = *(_DWORD *)L"e\\";
  v11 = aNetworkinterfa[18];
  String2.Buffer = (wchar_t *)v9;
  v9[0] = *(_OWORD *)L"\\NetworkInterface\\";
  *(_QWORD *)&String2.Length = 2490404LL;
  v9[1] = *(_OWORD *)L"Interface\\";
  if ( FileObject->FileName.Length < 0x24u )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v4 = 13;
      goto LABEL_10;
    }
    return 0;
  }
  *(_DWORD *)(&String1.MaximumLength + 1) = 0;
  String1.Buffer = FileObject->FileName.Buffer;
  *(_DWORD *)&String1.Length = 2359332;
  if ( !RtlEqualUnicodeString(&String1, &String2, 1u) )
  {
    return 0;
  }
  result = 1;
  Length = String2.Length;
  a2->Buffer = &FileObject->FileName.Buffer[(unsigned __int64)String2.Length >> 1];
  a2->Length = FileObject->FileName.Length - Length;
  a2->MaximumLength = FileObject->FileName.MaximumLength - Length;
  return result;
}
