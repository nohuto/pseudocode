/*
 * XREFs of RtlDosSearchPath_Ustr
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtdllpAllocateStringRoutine
 *     RtlDetermineDosPathNameType_Ustr
 *     RtlDoesFileExists_UstrEx
 *     RtlDosApplyFileIsolationRedirection_Ustr
 *     RtlFreeUnicodeString
 *     RtlGetFullPathName_UstrEx
 *     RtlUnicodeStringCat
 *     RtlUnicodeStringCbCopyStringN
 */

NTSTATUS RtlDosSearchPath_Ustr(
        ULONG Flags,
        PCUNICODE_STRING Path,
        PCUNICODE_STRING FileName,
        PCUNICODE_STRING DefaultExtension,
        PUNICODE_STRING StaticString,
        PUNICODE_STRING DynamicString,
        PCUNICODE_STRING *FullFileNameOut,
        SIZE_T *FilePartPrefixCch,
        SIZE_T *BytesRequired)
{
  char v11; // bl
  unsigned __int64 v12; // rsi
  RTL_PATH_TYPE v13; // eax
  unsigned __int16 *p_Length; // r11
  unsigned __int64 v15; // rdx
  wchar_t *StringRoutine; // rax
  NTSTATUS v17; // ebx
  const UNICODE_STRING *p_UnicodeString; // rcx
  NTSTATUS FullPathName_Ustr; // eax
  wchar_t *Buffer; // rcx
  unsigned __int16 Length; // bx
  wchar_t *v23; // rdx
  wchar_t *v24; // rcx
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // r11
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // r9
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // r10
  __int64 v31; // rax
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // r13
  _WORD *v35; // rsi
  _WORD *v36; // r15
  _WORD *v37; // rdi
  __int64 v38; // rbx
  bool v39; // zf
  unsigned __int16 v40; // bx
  unsigned __int64 v41; // r12
  unsigned __int64 v42; // rdx
  __int64 v43; // r8
  unsigned __int64 v44; // rax
  NTSTATUS v45; // eax
  wchar_t *v46; // rdx
  wchar_t *v47; // rcx
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-B0h] BYREF
  RTL_PATH_TYPE InputPathType; // [rsp+60h] [rbp-A0h] BYREF
  PSIZE_T RequiredLength; // [rsp+68h] [rbp-98h]
  PSIZE_T FileNameSize; // [rsp+70h] [rbp-90h]
  PUNICODE_STRING v52; // [rsp+78h] [rbp-88h]
  PCUNICODE_STRING v53; // [rsp+80h] [rbp-80h]
  int v54; // [rsp+88h] [rbp-78h]
  PCUNICODE_STRING NewName; // [rsp+90h] [rbp-70h] BYREF
  PCUNICODE_STRING v56; // [rsp+98h] [rbp-68h]
  PUNICODE_STRING *v57; // [rsp+A0h] [rbp-60h]
  PUNICODE_STRING v58; // [rsp+A8h] [rbp-58h]
  _BYTE v59[528]; // [rsp+B0h] [rbp-50h] BYREF

  v56 = DefaultExtension;
  v53 = Path;
  v11 = Flags;
  v12 = 0LL;
  v52 = StaticString;
  v58 = DynamicString;
  v57 = (PUNICODE_STRING *)FullFileNameOut;
  FileNameSize = FilePartPrefixCch;
  RequiredLength = BytesRequired;
  LOWORD(v54) = 0;
  *(_DWORD *)&UnicodeString.Length = 34078720;
  UnicodeString.Buffer = (wchar_t *)v59;
  if ( FullFileNameOut )
  {
    *FullFileNameOut = 0LL;
  }
  if ( BytesRequired )
  {
    *BytesRequired = 0LL;
  }
  if ( FilePartPrefixCch )
  {
    *FilePartPrefixCch = 0LL;
  }
  if ( DynamicString )
  {
    *(_DWORD *)&DynamicString->Length = 0;
    DynamicString->Buffer = 0LL;
  }
  if ( (Flags & 0xFFFFFFF8) != 0 || !Path || !FileName || StaticString && DynamicString && !FullFileNameOut )
  {
    v17 = STATUS_INVALID_PARAMETER;
    goto LABEL_27;
  }
  v13 = (unsigned int)RtlDetermineDosPathNameType_Ustr((__int64)FileName);
  InputPathType = v13;
  if ( (v11 & 2) != 0 && v13 == RtlPathTypeRelative && FileName->Length >= 4u )
  {
    Buffer = FileName->Buffer;
    if ( *Buffer == 46 )
    {
      if ( Buffer[1] == 92 || Buffer[1] == 47 )
      {
        v13 = RtlPathTypeUnknown;
        InputPathType = RtlPathTypeUnknown;
      }
      else if ( Buffer[1] == 46 && FileName->Length >= 6u && (Buffer[2] == 92 || Buffer[2] == 47) )
      {
        InputPathType = RtlPathTypeUnknown;
        goto LABEL_18;
      }
    }
  }
  if ( v13 == RtlPathTypeRelative )
  {
    if ( (v11 & 1) != 0 )
    {
      NewName = 0LL;
      v45 = RtlDosApplyFileIsolationRedirection_Ustr(
              1u,
              FileName,
              DefaultExtension,
              v52,
              DynamicString,
              &NewName,
              0LL,
              FileNameSize,
              RequiredLength);
      v17 = v45;
      if ( v45 >= 0 )
      {
        if ( FullFileNameOut )
        {
          *FullFileNameOut = NewName;
        }
LABEL_34:
        v17 = 0;
        goto LABEL_27;
      }
      if ( v45 != STATUS_SXS_KEY_NOT_FOUND )
      {
        goto LABEL_27;
      }
      p_Length = &v53->Length;
    }
    if ( DefaultExtension )
    {
      Length = DefaultExtension->Length;
      if ( FileName->Length )
      {
        v23 = FileName->Buffer;
        v24 = &v23[(unsigned __int64)FileName->Length >> 1];
        while ( v24 > v23 )
        {
          if ( *--v24 == 47 || *v24 == 92 )
          {
            break;
          }
          if ( *v24 == 46 )
          {
            v56 = 0LL;
            Length = 0;
            break;
          }
        }
      }
    }
    else
    {
      Length = v54;
    }
    v25 = *p_Length;
    if ( (_WORD)v25 )
    {
      v26 = *((_QWORD *)p_Length + 1);
      v27 = v25 >> 1;
      v28 = v26 + 2 * v27;
      v29 = v28;
      if ( v28 > v26 )
      {
        do
        {
          v30 = v29 - 2;
          if ( *(_WORD *)(v29 - 2) == 59 )
          {
            v43 = (__int64)(v28 - v29 + 2) >> 1;
            LOWORD(v44) = v43 - 1;
            if ( (_WORD)v43 != 1 && *(_WORD *)(v28 - 2) != 92 && *(_WORD *)(v28 - 2) != 47 )
            {
              LOWORD(v44) = (__int64)(v28 - v29 + 2) >> 1;
            }
            v44 = (unsigned __int16)v44;
            v28 = v29 - 2;
            if ( (unsigned __int16)v44 <= v12 )
            {
              v44 = v12;
            }
            v12 = v44;
          }
          v29 -= 2LL;
        }
        while ( v30 > v26 );
      }
      v31 = (__int64)(v28 - v29) >> 1;
      if ( (_WORD)v31 && *(_WORD *)(v28 - 2) != 92 && *(_WORD *)(v28 - 2) != 47 )
      {
        LOWORD(v31) = v31 + 1;
      }
      p_Length = &v53->Length;
      v31 = (unsigned __int16)v31;
      if ( (unsigned __int16)v31 <= v12 )
      {
        v31 = v12;
      }
      v12 = 2 * v31;
    }
    else
    {
      v27 = v25 >> 1;
    }
    v32 = Length;
    v33 = Length + (unsigned __int64)FileName->Length;
    v53 = (PCUNICODE_STRING)Length;
    v34 = v33 + v12 + 2;
    if ( v34 <= 0xFFFE )
    {
      v35 = (_WORD *)*((_QWORD *)p_Length + 1);
      v36 = &v35[v27];
      if ( v35 < v36 )
      {
        while ( 1 )
        {
          v37 = v35;
          do
          {
            if ( *v37 == 59 )
            {
              break;
            }
            ++v37;
          }
          while ( v37 != v36 );
          v38 = v37 - v35;
          v39 = 2 * (_WORD)v38 == 0;
          v40 = 2 * v38;
          v41 = v40;
          if ( !v39 && *(v37 - 1) != 92 && *(v37 - 1) != 47 )
          {
            v40 += 2;
          }
          v42 = v40 + FileName->Length + v32;
          if ( UnicodeString.MaximumLength < v42 + 2 )
          {
            if ( (_BYTE *)UnicodeString.Buffer != v59 || v42 > 0xFFFC )
            {
              break;
            }
            UnicodeString.MaximumLength = v34;
            UnicodeString.Buffer = (wchar_t *)NtdllpAllocateStringRoutine((unsigned __int16)v34);
            if ( !UnicodeString.Buffer )
            {
              return STATUS_NO_MEMORY;
            }
          }
          UnicodeString.Length = 0;
          RtlUnicodeStringCbCopyStringN(&UnicodeString, v35, v41);
          if ( v40 && (_WORD)v41 != v40 )
          {
            UnicodeString.Buffer[(unsigned __int64)UnicodeString.Length >> 1] = 92;
            UnicodeString.Length += 2;
          }
          RtlUnicodeStringCat(&UnicodeString, (__int64)FileName);
          if ( v56 )
          {
            RtlUnicodeStringCat(&UnicodeString, (__int64)v56);
          }
          if ( (unsigned __int64)UnicodeString.Length + 2 > UnicodeString.MaximumLength )
          {
            break;
          }
          UnicodeString.Buffer[(unsigned __int64)UnicodeString.Length >> 1] = 0;
          if ( RtlDoesFileExists_UstrEx((int)&UnicodeString, 0) )
          {
            FullPathName_Ustr = RtlGetFullPathName_UstrEx(
                                  &UnicodeString,
                                  v52,
                                  v58,
                                  v57,
                                  FileNameSize,
                                  0LL,
                                  &InputPathType,
                                  RequiredLength);
            goto LABEL_33;
          }
          v35 = v37 + 1;
          if ( v37 == v36 )
          {
            v35 = v37;
          }
          if ( v35 >= v36 )
          {
            goto LABEL_26;
          }
          v32 = (unsigned __int64)v53;
        }
        v17 = STATUS_INTERNAL_ERROR;
        goto LABEL_27;
      }
      goto LABEL_26;
    }
    goto LABEL_106;
  }
LABEL_18:
  if ( RtlDoesFileExists_UstrEx((int)FileName, 1) )
  {
    p_UnicodeString = FileName;
LABEL_32:
    FullPathName_Ustr = RtlGetFullPathName_UstrEx(
                          p_UnicodeString,
                          v52,
                          DynamicString,
                          (PUNICODE_STRING *)FullFileNameOut,
                          FileNameSize,
                          0LL,
                          &InputPathType,
                          RequiredLength);
LABEL_33:
    v17 = FullPathName_Ustr;
    if ( FullPathName_Ustr < 0 )
    {
      goto LABEL_27;
    }
    goto LABEL_34;
  }
  if ( DefaultExtension && DefaultExtension->Length )
  {
    if ( (v11 & 4) == 0 )
    {
      if ( FileName->Length )
      {
        v46 = FileName->Buffer;
        v47 = &v46[(unsigned __int64)FileName->Length >> 1];
        while ( v47 > v46 )
        {
          if ( *--v47 == 92 || *v47 == 47 )
          {
            break;
          }
          if ( *v47 == 46 )
          {
            goto LABEL_26;
          }
        }
      }
    }
    v15 = DefaultExtension->Length + FileName->Length + 2LL;
    if ( v15 <= 0xFFFE )
    {
      if ( v15 > UnicodeString.MaximumLength )
      {
        UnicodeString.MaximumLength = DefaultExtension->Length + FileName->Length + 2;
        StringRoutine = (wchar_t *)NtdllpAllocateStringRoutine((unsigned __int16)v15);
        UnicodeString.Buffer = StringRoutine;
        if ( !StringRoutine )
        {
          return STATUS_NO_MEMORY;
        }
      }
      else
      {
        StringRoutine = UnicodeString.Buffer;
      }
      memmove(StringRoutine, FileName->Buffer, FileName->Length);
      memmove(
        &UnicodeString.Buffer[(unsigned __int64)FileName->Length >> 1],
        DefaultExtension->Buffer,
        DefaultExtension->Length);
      UnicodeString.Buffer[(FileName->Length + (unsigned __int64)DefaultExtension->Length) >> 1] = 0;
      UnicodeString.Length = FileName->Length + DefaultExtension->Length;
      if ( !RtlDoesFileExists_UstrEx((int)&UnicodeString, 1) )
      {
        goto LABEL_26;
      }
      p_UnicodeString = &UnicodeString;
      goto LABEL_32;
    }
LABEL_106:
    v17 = STATUS_NAME_TOO_LONG;
    goto LABEL_27;
  }
LABEL_26:
  v17 = STATUS_NO_SUCH_FILE;
LABEL_27:
  if ( UnicodeString.Buffer && (_BYTE *)UnicodeString.Buffer != v59 )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  return v17;
}
