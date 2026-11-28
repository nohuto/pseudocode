/*
 * XREFs of BaseDllFormatMessage @ 0x18003FC84
 * Callers:
 *     FormatMessageW @ 0x18003FC40 (FormatMessageW.c)
 *     FormatMessageA @ 0x180082B40 (FormatMessageA.c)
 * Callees:
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 *     LocalAlloc @ 0x180040160 (LocalAlloc.c)
 *     LoadLibraryExW @ 0x180043330 (LoadLibraryExW.c)
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     LocalReAlloc @ 0x180067FB0 (LocalReAlloc.c)
 *     IsTermsrvDeleteKeyPresent @ 0x1800B9F2C (IsTermsrvDeleteKeyPresent.c)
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
  ULONG v30; // eax
  __int64 v31; // rcx
  WCHAR *v32; // rax
  HMODULE Library; // rax
  int v34; // eax
  WCHAR *v35; // rax
  BOOLEAN IgnoreInserts; // [rsp+58h] [rbp-89h]
  BOOLEAN v37; // [rsp+68h] [rbp-79h]
  int v38; // [rsp+6Ch] [rbp-75h]
  ULONG ReturnLength; // [rsp+74h] [rbp-6Dh] BYREF
  ULONG MaximumWidth; // [rsp+78h] [rbp-69h]
  unsigned __int64 v41; // [rsp+80h] [rbp-61h]
  _UNICODE_STRING UnicodeString; // [rsp+88h] [rbp-59h] BYREF
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+98h] [rbp-49h] BYREF
  _STRING DestinationString; // [rsp+A0h] [rbp-41h] BYREF
  _STRING SourceString; // [rsp+B0h] [rbp-31h] BYREF
  _PARSE_MESSAGE_CONTEXT ParseContext; // [rsp+C0h] [rbp-21h] BYREF
  int v48; // [rsp+130h] [rbp+4Fh] BYREF
  ULONG v49; // [rsp+140h] [rbp+5Fh]

  v49 = a4;
  v48 = a2;
  v8 = a6;
  v9 = a7;
  v10 = a4;
  v41 = 0LL;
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
  v38 = v14;
  IgnoreInserts = v14 != 0;
  v15 = (a2 & 0x2000) != 0;
  LOBYTE(a6) = 0;
  v37 = v15;
  ImageBaseAddress = 0LL;
  UnicodeString.Buffer = 0LL;
  if ( (unsigned __int8)a2 == 255 )
    v13 = -1;
  v17 = 0LL;
  MaximumWidth = v13;
  if ( (a2 & 0x400) != 0 )
    goto LABEL_16;
  if ( (a2 & 0x800) == 0 )
  {
    if ( (a2 & 0x1000) != 0 )
      goto LABEL_50;
    v19 = -1073741811;
LABEL_56:
    LODWORD(v27) = 0;
    goto LABEL_32;
  }
  if ( Text )
    ImageBaseAddress = Text;
  else
    ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
  while ( 1 )
  {
    Message = RtlFindMessage(ImageBaseAddress, 0xBu, Language, v10, &MessageResourceEntry);
    v19 = Message;
    if ( Message >= 0 )
      break;
    if ( Message != -1073741559 && Message != -1073020927 && Message != -1073020922 )
      goto LABEL_56;
    if ( (v48 & 0x1800) == 0x1800 )
    {
      v48 &= ~0x800u;
LABEL_50:
      ImageBaseAddress = (PVOID)BaseDllHandle;
      v30 = (unsigned __int16)v10;
      if ( (v10 & 0xFFFF0000) != 0x80070000 )
        v30 = v10;
      v10 = v30;
      v49 = v30;
    }
    else
    {
      if ( (v48 & 0x1000) == 0 )
        goto LABEL_56;
      if ( ImageBaseAddress == (PVOID)BaseDllHandle )
      {
        Library = (HMODULE)BasepNetMsg;
        if ( BasepNetMsg )
          goto LABEL_65;
        Library = LoadLibraryExW(L"netmsg.dll", 0LL, 2u);
        BasepNetMsg = (__int64)Library;
        goto LABEL_78;
      }
      if ( !BasepNetMsg || (v10 & 0x1FFF0000) != 0xD0000 || ImageBaseAddress != (PVOID)BasepNetMsg )
        goto LABEL_56;
      Library = (HMODULE)BasepMfErrorMsg;
      if ( !BasepMfErrorMsg )
      {
        Library = LoadLibraryExW(L"mferror.dll", 0LL, 2u);
        BasepMfErrorMsg = (__int64)Library;
LABEL_78:
        if ( !Library )
          goto LABEL_56;
      }
LABEL_65:
      ImageBaseAddress = Library;
    }
  }
  if ( (MessageResourceEntry->Flags & 2) != 0 )
  {
    RtlInitUTF8String(&DestinationString, (PCSZ)MessageResourceEntry->Text);
    v20 = RtlUTF8StringToUnicodeString(&UnicodeString, &DestinationString, 1u);
    goto LABEL_13;
  }
  if ( (MessageResourceEntry->Flags & 1) == 0 )
  {
    RtlInitAnsiString(&SourceString, (PCSZ)MessageResourceEntry->Text);
    v20 = RtlAnsiStringToUnicodeString(&UnicodeString, &SourceString, 1u);
LABEL_13:
    v19 = v20;
    if ( v20 >= 0 )
    {
      Text = UnicodeString.Buffer;
      goto LABEL_15;
    }
    goto LABEL_56;
  }
  Text = (WCHAR *)MessageResourceEntry->Text;
LABEL_15:
  LOWORD(a2) = v48;
  v12 = v9;
  v15 = v37;
  v14 = v38;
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
    v41 = (2 * v22 + 131073) & 0xFFFE0000;
    Buffer = (WCHAR *)LocalAlloc(0, Length);
    v17 = Buffer;
    if ( Buffer )
      goto LABEL_24;
LABEL_89:
    v19 = -1073741801;
LABEL_76:
    LODWORD(v27) = 0;
  }
  else
  {
    Length = 2 * v9;
    Buffer = v8;
LABEL_24:
    for ( i = RtlFormatMessageEx(
                Text,
                MaximumWidth,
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
                MaximumWidth,
                IgnoreInserts,
                a1,
                v37,
                Arguments,
                v35,
                Length,
                &ReturnLength,
                &ParseContext) )
    {
      v19 = i;
      if ( i >= 0 )
        break;
      if ( i != -2147483643 )
        goto LABEL_76;
      if ( (v48 & 0x100) == 0 )
      {
        if ( v9 )
          v8[v9 - 1] = 0;
        v19 = -1073741789;
        goto LABEL_76;
      }
      v34 = 2 * Length;
      if ( Length >= 2 * Length )
        goto LABEL_89;
      Length = v34 - 2;
      if ( (unsigned int)(v34 - 2) > v41 )
      {
        if ( (_BYTE)a6 )
          goto LABEL_76;
        LOBYTE(a6) = 1;
        Length = v41;
      }
      v35 = (WCHAR *)LocalReAlloc(v17, Length, 2u);
      if ( !v35 )
        goto LABEL_89;
      v17 = v35;
    }
    v26 = ReturnLength;
    v27 = ((unsigned __int64)ReturnLength - 2) >> 1;
    if ( (v48 & 0x100) != 0 )
    {
      if ( ReturnLength < 2 * (unsigned __int64)v9 )
      {
        v26 = 2 * v9;
        ReturnLength = 2 * v9;
      }
      if ( Length - v26 >= 0x400 || Length >> 1 > v26 )
      {
        v32 = (WCHAR *)LocalReAlloc(v17, v26, 2u);
        v10 = v49;
        if ( v32 )
          v17 = v32;
        goto LABEL_32;
      }
    }
  }
  v10 = v49;
LABEL_32:
  RtlFreeUnicodeString(&UnicodeString);
  if ( v17 )
  {
    if ( (_DWORD)v27 )
    {
      *(_QWORD *)v8 = v17;
LABEL_36:
      if ( (v48 & 0x1800) != 0 && (unsigned __int8)IsTermsrvDeleteKeyPresent() )
      {
        if ( (v48 & 0x100) != 0 )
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
          BasepNotifyLoadStringResource(ImageBaseAddress, v10, v29, &v48);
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
    v31 = (unsigned int)v19;
  }
  else
  {
    if ( (_DWORD)v27 )
      return (unsigned int)v27;
    v31 = 2147483698LL;
  }
  BaseSetLastNTError(v31);
  return (unsigned int)v27;
}
