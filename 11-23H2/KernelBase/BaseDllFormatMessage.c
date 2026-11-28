/*
 * XREFs of BaseDllFormatMessage @ 0x180022144
 * Callers:
 *     FormatMessageW @ 0x180022100 (FormatMessageW.c)
 *     FormatMessageA @ 0x18007A520 (FormatMessageA.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x1800296B0 (BasepLoadLibraryAsDataFileInternal.c)
 *     LoadLibraryExW @ 0x18002B5E0 (LoadLibraryExW.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     LocalReAlloc @ 0x180063DC0 (LocalReAlloc.c)
 *     IsTermsrvDeleteKeyPresent @ 0x1800B4D9C (IsTermsrvDeleteKeyPresent.c)
 */

__int64 __fastcall BaseDllFormatMessage(
        BOOLEAN a1,
        int a2,
        WCHAR *Text,
        ULONG a4,
        ULONG Language,
        WCHAR *a6,
        unsigned int a7,
        va_list *Arguments)
{
  WCHAR *v8; // r14
  unsigned int v9; // r13d
  ULONG v10; // edi
  unsigned int v12; // r9d
  ULONG v13; // eax
  int v14; // r8d
  BOOLEAN v15; // bl
  PVOID ImageBaseAddress; // r15
  WCHAR *v17; // r12
  NTSTATUS Message; // eax
  int v19; // ebx
  NTSTATUS v20; // eax
  __int64 v21; // rax
  int v22; // ecx
  ULONG Length; // edi
  WCHAR *Buffer; // rax
  NTSTATUS i; // eax
  ULONG v26; // ecx
  unsigned __int64 v27; // rsi
  WCHAR *v29; // r8
  ULONG v30; // ecx
  unsigned int v31; // eax
  __int64 v32; // rcx
  WCHAR *v33; // rax
  void *Library; // rax
  int v35; // eax
  unsigned __int64 v36; // rax
  WCHAR *v37; // rax
  NTSTATUS inited; // eax
  USHORT v39; // dx
  bool v40; // zf
  int v41; // edi
  __int64 v42; // rcx
  BOOLEAN IgnoreInserts; // [rsp+58h] [rbp-B0h]
  BOOLEAN v44; // [rsp+68h] [rbp-A0h]
  int v45; // [rsp+6Ch] [rbp-9Ch]
  ULONG ReturnLength; // [rsp+74h] [rbp-94h] BYREF
  ULONG MaximumWidth[2]; // [rsp+78h] [rbp-90h]
  PWSTR DllPath; // [rsp+80h] [rbp-88h] BYREF
  PVOID DllHandle; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v50; // [rsp+90h] [rbp-78h]
  _UNICODE_STRING UnicodeString; // [rsp+98h] [rbp-70h] BYREF
  _UNICODE_STRING FileNameString; // [rsp+A8h] [rbp-60h] BYREF
  PWSTR SearchPaths; // [rsp+B8h] [rbp-50h] BYREF
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+C0h] [rbp-48h] BYREF
  _STRING DestinationString; // [rsp+C8h] [rbp-40h] BYREF
  _STRING SourceString; // [rsp+D8h] [rbp-30h] BYREF
  _PARSE_MESSAGE_CONTEXT ParseContext; // [rsp+E8h] [rbp-20h] BYREF
  int v59; // [rsp+160h] [rbp+58h] BYREF
  ULONG v60; // [rsp+170h] [rbp+68h]

  v60 = a4;
  v59 = a2;
  v8 = a6;
  v9 = a7;
  v10 = a4;
  v50 = 0LL;
  v12 = a7;
  if ( !a6 )
  {
    BaseSetLastNTError(3221225485LL);
    return 0LL;
  }
  if ( (a2 & 0x100) != 0 )
    *(_QWORD *)a6 = 0LL;
  v13 = (unsigned __int8)a2;
  v14 = a2 & 0x200;
  ParseContext.fFlags = 0;
  v45 = v14;
  IgnoreInserts = v14 != 0;
  v15 = (a2 & 0x2000) != 0;
  LOBYTE(a6) = 0;
  v44 = v15;
  ImageBaseAddress = 0LL;
  UnicodeString.Buffer = 0LL;
  if ( (unsigned __int8)a2 == 255 )
    v13 = -1;
  v17 = 0LL;
  MaximumWidth[0] = v13;
  if ( (a2 & 0x400) != 0 )
  {
LABEL_16:
    if ( (a2 & 0x100) != 0 )
    {
      v21 = -1LL;
      do
        ++v21;
      while ( Text[v21] );
      v22 = 4 * v21;
      if ( v14 )
        v22 = v21;
      if ( v22 + 1 <= ++v9 )
        v22 = v12;
      Length = 2 * v22 + 2;
      v50 = (2 * v22 + 131073) & 0xFFFE0000;
      Buffer = (WCHAR *)LocalAlloc(0, Length);
      v17 = Buffer;
      if ( !Buffer )
      {
LABEL_82:
        v19 = -1073741801;
        goto LABEL_81;
      }
    }
    else
    {
      Length = 2 * v9;
      Buffer = v8;
    }
    for ( i = RtlFormatMessageEx(
                Text,
                MaximumWidth[0],
                IgnoreInserts,
                a1,
                v15,
                Arguments,
                Buffer,
                Length,
                &ReturnLength,
                &ParseContext);
          ;
          i = RtlFormatMessageEx(
                Text,
                MaximumWidth[0],
                IgnoreInserts,
                a1,
                v44,
                Arguments,
                v37,
                Length,
                &ReturnLength,
                &ParseContext) )
    {
      v19 = i;
      if ( i >= 0 )
        break;
      if ( i != -2147483643 )
        goto LABEL_81;
      if ( (v59 & 0x100) == 0 )
      {
        if ( v9 )
          v8[v9 - 1] = 0;
        v19 = -1073741789;
        goto LABEL_81;
      }
      v35 = 2 * Length;
      if ( Length >= 2 * Length )
        goto LABEL_82;
      Length = v35 - 2;
      v36 = (unsigned int)(v35 - 2);
      if ( v36 > v50 )
      {
        if ( (_BYTE)a6 )
          goto LABEL_81;
        if ( v36 > v50 )
        {
          LOBYTE(a6) = 1;
          Length = v50;
        }
      }
      v37 = (WCHAR *)LocalReAlloc(v17, Length, 2u);
      if ( !v37 )
        goto LABEL_82;
      v17 = v37;
    }
    v26 = ReturnLength;
    v27 = ((unsigned __int64)ReturnLength - 2) >> 1;
    if ( (v59 & 0x100) != 0 )
    {
      if ( ReturnLength < 2 * (unsigned __int64)v9 )
      {
        v26 = 2 * v9;
        ReturnLength = 2 * v9;
      }
      if ( Length - v26 >= 0x400 || Length >> 1 > v26 )
      {
        v33 = (WCHAR *)LocalReAlloc(v17, v26, 2u);
        v10 = v60;
        if ( v33 )
          v17 = v33;
        goto LABEL_32;
      }
    }
LABEL_31:
    v10 = v60;
    goto LABEL_32;
  }
  if ( (a2 & 0x800) == 0 )
  {
    if ( (a2 & 0x1000) != 0 )
      goto LABEL_49;
    v19 = -1073741811;
    goto LABEL_61;
  }
  if ( Text )
    ImageBaseAddress = Text;
  else
    ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
  while ( 1 )
  {
    while ( 1 )
    {
      Message = RtlFindMessage(ImageBaseAddress, 0xBu, Language, v10, &MessageResourceEntry);
      v19 = Message;
      if ( Message >= 0 )
      {
        if ( (MessageResourceEntry->Flags & 2) != 0 )
        {
          RtlInitUTF8String(&DestinationString, (PCSZ)MessageResourceEntry->Text);
          v20 = RtlUTF8StringToUnicodeString(&UnicodeString, &DestinationString, 1u);
        }
        else
        {
          if ( (MessageResourceEntry->Flags & 1) != 0 )
          {
            Text = (WCHAR *)MessageResourceEntry->Text;
LABEL_15:
            LOWORD(a2) = v59;
            v12 = v9;
            v15 = v44;
            v14 = v45;
            goto LABEL_16;
          }
          RtlInitAnsiString(&SourceString, (PCSZ)MessageResourceEntry->Text);
          v20 = RtlAnsiStringToUnicodeString(&UnicodeString, &SourceString, 1u);
        }
        v19 = v20;
        if ( v20 < 0 )
          goto LABEL_61;
        Text = UnicodeString.Buffer;
        goto LABEL_15;
      }
      if ( Message != -1073741559 && Message != -1073020927 && Message != -1073020922 )
        goto LABEL_61;
      if ( (v59 & 0x1800) != 0x1800 )
        break;
      v59 &= ~0x800u;
LABEL_49:
      ImageBaseAddress = (PVOID)BaseDllHandle;
      v30 = v10;
      v31 = v10 & 0xFFFF0000;
      v10 = (unsigned __int16)v10;
      if ( v31 != -2147024896 )
        v10 = v30;
      v60 = v10;
    }
    if ( (v59 & 0x1000) == 0 )
      goto LABEL_61;
    if ( ImageBaseAddress == (PVOID)BaseDllHandle )
    {
      Library = (void *)BasepNetMsg;
      if ( BasepNetMsg )
        goto LABEL_64;
      Library = LoadLibraryExW(L"netmsg.dll", 0LL, 2u);
      BasepNetMsg = (__int64)Library;
      goto LABEL_70;
    }
    if ( !BasepNetMsg || (v10 & 0x1FFF0000) != 0xD0000 || ImageBaseAddress != (PVOID)BasepNetMsg )
      goto LABEL_61;
    Library = (void *)BasepMfErrorMsg;
    if ( !BasepMfErrorMsg )
      break;
LABEL_64:
    ImageBaseAddress = Library;
  }
  inited = RtlInitUnicodeStringEx(&FileNameString, L"mferror.dll");
  if ( inited < 0 )
    goto LABEL_98;
  v39 = FileNameString.Length;
  if ( FileNameString.Length )
  {
    do
    {
      if ( FileNameString.Buffer[((unsigned __int64)v39 >> 1) - 1] != 32 )
        break;
      v40 = v39 == 2;
      v39 -= 2;
      FileNameString.Length = v39;
    }
    while ( !v40 );
    if ( v39 )
    {
      DllHandle = 0LL;
      inited = LdrGetDllPath(FileNameString.Buffer, 0, &DllPath, &SearchPaths);
      if ( inited < 0 )
      {
LABEL_98:
        v42 = (unsigned int)inited;
        goto LABEL_100;
      }
      v41 = BasepLoadLibraryAsDataFileInternal(&FileNameString, DllPath, SearchPaths, &DllHandle);
      RtlReleasePath(DllPath);
      if ( v41 < 0 )
      {
        BaseSetLastNTError((unsigned int)v41);
        BasepMfErrorMsg = 0LL;
LABEL_81:
        LODWORD(v27) = 0;
        goto LABEL_31;
      }
      Library = DllHandle;
      v10 = v60;
      BasepMfErrorMsg = (__int64)DllHandle;
LABEL_70:
      if ( !Library )
        goto LABEL_61;
      goto LABEL_64;
    }
  }
  v42 = 3221225485LL;
LABEL_100:
  BaseSetLastNTError(v42);
  BasepMfErrorMsg = 0LL;
LABEL_61:
  LODWORD(v27) = 0;
LABEL_32:
  RtlFreeUnicodeString(&UnicodeString);
  if ( v17 )
  {
    if ( (_DWORD)v27 )
    {
      *(_QWORD *)v8 = v17;
LABEL_36:
      if ( (v59 & 0x1800) != 0 && (unsigned __int8)IsTermsrvDeleteKeyPresent() )
      {
        if ( (v59 & 0x100) != 0 )
        {
          if ( *v8 )
          {
            v29 = *(WCHAR **)v8;
            goto LABEL_46;
          }
        }
        else
        {
          v29 = v8;
LABEL_46:
          BasepNotifyLoadStringResource(ImageBaseAddress, v10, v29, &v59);
        }
      }
    }
    else
    {
      LocalFree(v17);
    }
  }
  else if ( (_DWORD)v27 )
  {
    goto LABEL_36;
  }
  if ( v19 < 0 )
  {
    v32 = (unsigned int)v19;
  }
  else
  {
    if ( (_DWORD)v27 )
      return (unsigned int)v27;
    v32 = 2147483698LL;
  }
  BaseSetLastNTError(v32);
  return (unsigned int)v27;
}
