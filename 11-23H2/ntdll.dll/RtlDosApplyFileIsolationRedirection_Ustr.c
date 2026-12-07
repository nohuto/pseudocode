/*
 * XREFs of RtlDosApplyFileIsolationRedirection_Ustr
 * Callers:
 *     LdrpApplyFileNameRedirection
 *     LdrpLoadDependentModuleInternal
 *     LdrpQuerySxSMUIFile
 *     RtlDosSearchPath_Ustr
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtdllpFreeStringRoutine
 *     RtlAssert
 *     RtlDetermineDosPathNameType_Ustr
 *     RtlFindCharInUnicodeString
 *     RtlFreeUnicodeString
 *     RtlGetFullPathName_UstrEx
 *     RtlMultiAppendUnicodeStringBuffer
 *     sxsisol_FreeUnicodeStringBufferAroundUnicodeStrings_Success
 *     sxsisol_RespectDotLocal
 *     sxsisol_SearchActCtxForDllName
 */

NTSTATUS RtlDosApplyFileIsolationRedirection_Ustr(
        ULONG Flags,
        PCUNICODE_STRING OriginalName,
        PCUNICODE_STRING Extension,
        PCUNICODE_STRING StaticString,
        PCUNICODE_STRING DynamicString,
        PCUNICODE_STRING *NewName,
        PULONG NewFlags,
        PSIZE_T FileNameSize,
        PSIZE_T RequiredLength)
{
  SIZE_T *FilePartPrefixCch; // r11
  NTSTATUS CharInUnicodeString; // eax
  NTSTATUS v14; // ebx
  char v15; // di
  int v16; // eax
  NTSTATUS FullPathName_Ustr; // eax
  _UNICODE_STRING *v18; // rdx
  _UNICODE_STRING v19; // xmm0
  unsigned __int16 Length; // cx
  unsigned __int16 v21; // ax
  ULONG v22; // edi
  char v23; // dl
  int v24; // eax
  unsigned __int64 MaximumLength; // rcx
  wchar_t *v27; // rax
  NTSTATUS appended; // eax
  int v29; // eax
  NTSTATUS v30; // eax
  int v31; // eax
  USHORT v32[2]; // [rsp+48h] [rbp-C0h] BYREF
  USHORT NonInclusivePrefixLength[2]; // [rsp+4Ch] [rbp-BCh] BYREF
  UNICODE_STRING StringToSearch_8; // [rsp+58h] [rbp-B0h] BYREF
  _UNICODE_STRING StringUsed_8; // [rsp+68h] [rbp-A0h] BYREF
  ULONG v36; // [rsp+78h] [rbp-90h] BYREF
  ULONG v37; // [rsp+7Ch] [rbp-8Ch]
  _UNICODE_STRING v38; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v39; // [rsp+90h] [rbp-78h] BYREF
  _UNICODE_STRING StaticStringa; // [rsp+98h] [rbp-70h] BYREF
  UNICODE_STRING Source; // [rsp+A8h] [rbp-60h] BYREF
  UNICODE_STRING v42; // [rsp+B8h] [rbp-50h]
  _RTL_UNICODE_STRING_BUFFER Buffer; // [rsp+C8h] [rbp-40h] BYREF
  UNICODE_STRING v44; // [rsp+108h] [rbp+0h] BYREF
  wchar_t *v45; // [rsp+118h] [rbp+10h]
  wchar_t *v46; // [rsp+120h] [rbp+18h]
  __int64 v47; // [rsp+128h] [rbp+20h]
  __int64 v48; // [rsp+130h] [rbp+28h]
  __int16 v49; // [rsp+138h] [rbp+30h] BYREF
  PCUNICODE_STRING v50; // [rsp+140h] [rbp+38h]
  PCUNICODE_STRING v51; // [rsp+148h] [rbp+40h]
  PCUNICODE_STRING *v52; // [rsp+150h] [rbp+48h]
  char v53; // [rsp+158h] [rbp+50h]
  _WORD v54[16]; // [rsp+168h] [rbp+60h] BYREF
  char v55; // [rsp+188h] [rbp+80h] BYREF

  FilePartPrefixCch = 0LL;
  v37 = Flags;
  StaticStringa.Buffer = (wchar_t *)&v55;
  *(_DWORD *)&v38.Length = 0;
  v38.Buffer = 0LL;
  *(_DWORD *)&StaticStringa.Length = 0x800000;
  v39 = 0LL;
  v32[0] = 0;
  v36 = 0;
  if ( NewFlags )
  {
    *NewFlags = 0;
  }
  if ( FileNameSize )
  {
    *FileNameSize = 0LL;
  }
  if ( RequiredLength )
  {
    *RequiredLength = 520LL;
  }
  if ( DynamicString )
  {
    *DynamicString = 0LL;
  }
  v54[0] = 0;
  Buffer.ByteBuffer.Size = 32LL;
  Buffer.ByteBuffer.Buffer = (PUCHAR)v54;
  Buffer.ByteBuffer.StaticBuffer = (PUCHAR)v54;
  Buffer.String.Buffer = v54;
  Buffer.ByteBuffer.StaticSize = 32LL;
  *(_DWORD *)&Buffer.String.Length = 0x200000;
  if ( StaticString )
  {
    MaximumLength = StaticString->MaximumLength;
    v27 = StaticString->Buffer;
    if ( MaximumLength < 2 )
    {
      v27 = (wchar_t *)&v49;
      MaximumLength = 2LL;
    }
    v45 = v27;
    v47 = MaximumLength;
    v46 = v27;
    v48 = MaximumLength;
    v44.Buffer = v27;
    if ( v27 )
    {
      *v27 = 0;
    }
    v44.Length = 0;
    v44.MaximumLength = MaximumLength;
  }
  else
  {
    v47 = 2LL;
    v45 = (wchar_t *)&v49;
    v46 = (wchar_t *)&v49;
    v44.Buffer = (wchar_t *)&v49;
    v48 = 2LL;
    v49 = 0;
    *(_DWORD *)&v44.Length = 0x20000;
  }
  v52 = NewName;
  v53 = 1;
  v50 = StaticString;
  v51 = DynamicString;
  if ( (Flags & 0xFFFFFFFE) != 0 || !OriginalName )
  {
    goto LABEL_84;
  }
  if ( !StaticString )
  {
    if ( DynamicString || !FileNameSize )
    {
      goto LABEL_15;
    }
LABEL_84:
    v14 = STATUS_INVALID_PARAMETER;
    goto LABEL_37;
  }
  if ( DynamicString && !NewName )
  {
    goto LABEL_84;
  }
LABEL_15:
  StringToSearch_8 = *OriginalName;
  if ( Extension )
  {
    if ( Extension->Length )
    {
      CharInUnicodeString = RtlFindCharInUnicodeString(1u, &StringToSearch_8, &CharSet, NonInclusivePrefixLength);
      FilePartPrefixCch = 0LL;
      v14 = CharInUnicodeString;
      if ( CharInUnicodeString < 0 )
      {
        if ( CharInUnicodeString != STATUS_NOT_FOUND )
        {
          goto LABEL_37;
        }
        v42 = *Extension;
        Source = StringToSearch_8;
        appended = RtlMultiAppendUnicodeStringBuffer(&Buffer, 2u, &Source);
        FilePartPrefixCch = 0LL;
        v14 = appended;
        if ( appended < 0 )
        {
          goto LABEL_37;
        }
        StringToSearch_8 = Buffer.String;
      }
    }
  }
  *(_QWORD *)&StringUsed_8.Length = 0LL;
  v15 = 0;
  if ( v38.Buffer )
  {
    v14 = STATUS_INVALID_PARAMETER;
  }
  else
  {
    v16 = RtlDetermineDosPathNameType_Ustr((__int64)&StringToSearch_8);
    *(_DWORD *)NonInclusivePrefixLength = v16;
    if ( ((v16 - 1) & 0xFFFFFFFA) != 0 || v16 == 5 )
    {
      goto LABEL_25;
    }
    FullPathName_Ustr = RtlGetFullPathName_UstrEx(
                          &StringToSearch_8,
                          &StaticStringa,
                          &v38,
                          (PUNICODE_STRING *)&StringUsed_8,
                          FilePartPrefixCch,
                          (PBOOLEAN)FilePartPrefixCch,
                          (RTL_PATH_TYPE *)NonInclusivePrefixLength,
                          FilePartPrefixCch);
    FilePartPrefixCch = 0LL;
    v14 = FullPathName_Ustr;
    if ( FullPathName_Ustr >= 0 )
    {
      v18 = *(_UNICODE_STRING **)&StringUsed_8.Length;
      v19 = *(_UNICODE_STRING *)*(_QWORD *)&StringUsed_8.Length;
      StringUsed_8 = *(_UNICODE_STRING *)*(_QWORD *)&StringUsed_8.Length;
      if ( *(_DWORD *)NonInclusivePrefixLength == 6
        && StringToSearch_8.Buffer[5] == 58
        && StringToSearch_8.Buffer[6] == 92 )
      {
        StringUsed_8.Buffer += 4;
        StringToSearch_8.MaximumLength -= 8;
        Length = StringToSearch_8.Length - 8;
        StringToSearch_8.Buffer += 4;
        v21 = StringUsed_8.Length - 8;
        StringToSearch_8.Length -= 8;
        StringUsed_8.MaximumLength -= 8;
        StringUsed_8.Length -= 8;
        v19 = StringUsed_8;
      }
      else
      {
        Length = StringToSearch_8.Length;
        v21 = StringUsed_8.Length;
      }
      if ( Length > v21 )
      {
        StringToSearch_8 = v19;
        if ( v18 == &v38 )
        {
          v15 = 1;
        }
      }
LABEL_25:
      v14 = (int)FilePartPrefixCch;
      if ( v15 )
      {
        goto LABEL_28;
      }
    }
  }
  if ( v38.Buffer )
  {
    NtdllpFreeStringRoutine(v38.Buffer);
    FilePartPrefixCch = 0LL;
    v38 = 0LL;
  }
LABEL_28:
  if ( v14 >= 0 )
  {
    if ( (v37 & 1) == 0
      || (SIZE_T *)NtCurrentPeb()->ProcessParameters == FilePartPrefixCch
      || (NtCurrentPeb()->ProcessParameters->Flags & 0x1000) == 0
      || (v31 = sxsisol_RespectDotLocal(&StringToSearch_8, &v44.Length, &v36),
          LOWORD(FilePartPrefixCch) = 0,
          v14 = v31,
          v31 >= 0) )
    {
      v22 = v36;
      if ( (v36 & 1) != 0 )
      {
        goto LABEL_80;
      }
      if ( StaticString || (v23 = 1, DynamicString) )
      {
        v23 = (char)FilePartPrefixCch;
      }
      v24 = sxsisol_SearchActCtxForDllName(&StringToSearch_8, v23, &v39, NewFlags, &v44.Length);
      LOWORD(FilePartPrefixCch) = 0;
      v14 = v24;
      if ( v24 >= 0 )
      {
LABEL_80:
        if ( !DynamicString && StaticString && v44.Buffer != StaticString->Buffer )
        {
          v14 = STATUS_BUFFER_TOO_SMALL;
          goto LABEL_37;
        }
        if ( FileNameSize )
        {
          v30 = RtlFindCharInUnicodeString(1u, &v44, &RtlDosPathSeperatorsString, v32);
          LOWORD(FilePartPrefixCch) = 0;
          v14 = v30;
          if ( v30 < 0 )
          {
            goto LABEL_37;
          }
          *FileNameSize = ((unsigned __int64)v32[0] >> 1) + 1;
        }
        v29 = sxsisol_FreeUnicodeStringBufferAroundUnicodeStrings_Success(&v44);
        LOWORD(FilePartPrefixCch) = 0;
        v14 = v29;
        if ( v29 >= 0 )
        {
          if ( NewFlags )
          {
            *NewFlags = v22;
          }
          v14 = 0;
        }
      }
    }
LABEL_37:
    if ( v14 >= 0 )
    {
      goto LABEL_45;
    }
    goto LABEL_38;
  }
  while ( 1 )
  {
LABEL_38:
    if ( v53 != (_BYTE)FilePartPrefixCch )
    {
      if ( v45 && v45 != v46 )
      {
        Source.Buffer = v45;
        RtlFreeUnicodeString(&Source);
        LOWORD(FilePartPrefixCch) = 0;
      }
      if ( v46 )
      {
        *v46 = (unsigned __int16)FilePartPrefixCch;
      }
    }
    memset_thunk_772440563353939046(&v44, 0, 0x58uLL);
    LOWORD(FilePartPrefixCch) = 0;
LABEL_45:
    if ( v38.Buffer )
    {
      NtdllpFreeStringRoutine(v38.Buffer);
      LOWORD(FilePartPrefixCch) = 0;
      v38 = 0LL;
    }
    if ( Buffer.ByteBuffer.Buffer )
    {
      if ( Buffer.ByteBuffer.Buffer != Buffer.ByteBuffer.StaticBuffer )
      {
        StringUsed_8.Buffer = (wchar_t *)Buffer.ByteBuffer.Buffer;
        RtlFreeUnicodeString(&StringUsed_8);
        LOWORD(FilePartPrefixCch) = 0;
      }
      Buffer.ByteBuffer.Buffer = Buffer.ByteBuffer.StaticBuffer;
      Buffer.ByteBuffer.Size = Buffer.ByteBuffer.StaticSize;
    }
    Buffer.String.Buffer = (wchar_t *)Buffer.ByteBuffer.StaticBuffer;
    if ( Buffer.ByteBuffer.StaticBuffer )
    {
      *(_WORD *)Buffer.ByteBuffer.StaticBuffer = (_WORD)FilePartPrefixCch;
    }
    Buffer.String.MaximumLength = Buffer.ByteBuffer.StaticSize;
    Buffer.String.Length = (unsigned __int16)FilePartPrefixCch;
    if ( v14 != STATUS_SXS_SECTION_NOT_FOUND )
    {
      break;
    }
    RtlAssert(
      "Internal error check failed",
      "minkernel\\ntdll\\sxsisol.cpp",
      0x1B1u,
      "Status != STATUS_SXS_SECTION_NOT_FOUND");
    LOWORD(FilePartPrefixCch) = 0;
    v14 = STATUS_INTERNAL_ERROR;
  }
  return v14;
}
