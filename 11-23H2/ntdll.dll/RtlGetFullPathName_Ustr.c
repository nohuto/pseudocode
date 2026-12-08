/*
 * XREFs of RtlGetFullPathName_Ustr
 * Callers:
 *     LdrpGetFullPath
 *     RtlGetFullPathName_UEx
 *     RtlGetFullPathName_UstrEx
 *     RtlpDosPathNameToRelativeNtPathName
 *     RtlSetCurrentDirectory_U
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NLS_UPCASE
 *     NtClose
 *     RtlFreeHeap
 *     RtlInitUnicodeString
 *     RtlLeaveCriticalSection
 *     RtlpCheckDeviceName
 *     RtlpCheckRelativeDrive
 *     RtlpComputeBackupIndex
 *     RtlpIsDosDeviceName_Ustr
 *     RtlpReferenceCurrentDirectory
 *     RtlQueryEnvironmentVariable_U
 *     RtlUnicodeStringCbCatStringN
 *     RtlUnicodeStringCopy
 *     RtlUnicodeStringCopyString
 */

__int64 __fastcall RtlGetFullPathName_Ustr(
        unsigned __int16 *a1,
        unsigned int a2,
        wchar_t *Buffer,
        _QWORD *a4,
        bool *a5,
        __int64 a6)
{
  unsigned int v8; // r14d
  unsigned int v9; // r8d
  unsigned int v10; // edi
  _WORD *v11; // rdx
  unsigned int i; // ecx
  __int16 v13; // ax
  unsigned int IsDosDeviceName_Ustr; // eax
  _WORD *v15; // rax
  unsigned __int16 v16; // cx
  __int16 v17; // cx
  int v18; // eax
  unsigned int v19; // r10d
  volatile signed __int32 *v20; // rdx
  unsigned int j; // ebx
  unsigned int v22; // r13d
  unsigned int v23; // edx
  unsigned int k; // ecx
  __int64 v25; // rdx
  __int64 v26; // r8
  int v27; // ecx
  int v28; // ecx
  wchar_t v29; // ax
  __int64 v31; // r8
  unsigned int v32; // ebx
  wchar_t *v33; // rcx
  unsigned __int16 v34; // r8
  unsigned int m; // ecx
  unsigned int v36; // edx
  __int64 v37; // r9
  __int16 v38; // cx
  __int64 v39; // rax
  __int16 v40; // cx
  __int16 v41; // cx
  __int16 v42; // cx
  unsigned __int16 *v43; // rax
  _CURDIR *v44; // rcx
  unsigned __int16 *v45; // rax
  _CURDIR *v46; // rsi
  int v47; // eax
  unsigned __int16 *v48; // rax
  _CURDIR *p_CurrentDirectory; // rbx
  wchar_t v50; // ax
  WCHAR v51; // si
  __int16 v52; // r10
  int v53; // edx
  __int16 v54; // r8
  NTSTATUS v55; // eax
  unsigned __int16 Length; // cx
  unsigned __int64 v57; // rax
  unsigned __int64 v58; // rax
  __int16 v60; // dx
  __int16 v61; // dx
  __int16 v62; // dx
  unsigned int v63; // edi
  unsigned __int64 v64; // rsi
  char v65; // [rsp+20h] [rbp-E8h]
  bool v66; // [rsp+21h] [rbp-E7h]
  unsigned int v67; // [rsp+28h] [rbp-E0h]
  unsigned int v68; // [rsp+2Ch] [rbp-DCh]
  _UNICODE_STRING Value; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v70; // [rsp+48h] [rbp-C0h]
  unsigned __int16 *v71; // [rsp+50h] [rbp-B8h]
  unsigned int Size; // [rsp+58h] [rbp-B0h]
  int Size_4; // [rsp+5Ch] [rbp-ACh]
  PVOID BaseAddress; // [rsp+60h] [rbp-A8h]
  _UNICODE_STRING DosPath; // [rsp+68h] [rbp-A0h] BYREF
  _CURDIR *v76; // [rsp+78h] [rbp-90h]
  __int16 v77; // [rsp+80h] [rbp-88h]
  wchar_t v78; // [rsp+84h] [rbp-84h]
  int v79; // [rsp+88h] [rbp-80h]
  unsigned int v80; // [rsp+8Ch] [rbp-7Ch]
  unsigned int v81; // [rsp+90h] [rbp-78h]
  NTSTATUS v82; // [rsp+94h] [rbp-74h]
  unsigned __int64 v83; // [rsp+98h] [rbp-70h]
  _QWORD *v84; // [rsp+A0h] [rbp-68h]
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR SourceString; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v87[6]; // [rsp+BAh] [rbp-4Eh]

  v84 = a4;
  v8 = 0;
  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( a5 )
  {
    *a5 = 0;
  }
  v9 = 0xFFFF;
  if ( a2 <= 0xFFFF )
  {
    v9 = a2;
  }
  Size = v9;
  *(_QWORD *)a6 = 0LL;
  v80 = *a1;
  v10 = v80 >> 1;
  if ( !(v80 >> 1) )
  {
    return 0LL;
  }
  v11 = (_WORD *)*((_QWORD *)a1 + 1);
  if ( !*v11 )
  {
    return 0LL;
  }
  for ( i = v80 >> 1; i && v11[i - 1] == 32; --i )
  {
    ;
  }
  if ( !i )
  {
    return 0LL;
  }
  v13 = v11[v10 - 1];
  v66 = v13 != 92 && v13 != 47;
  v70 = Size >> 1;
  v81 = Size >> 1;
  v83 = Size;
  memset_thunk_772440563353939046(Buffer, 0, Size);
  *(_QWORD *)&Value.Length = 0LL;
  *(_DWORD *)&Value.MaximumLength = (unsigned __int16)(2 * (Size >> 1));
  Value.Buffer = Buffer;
  IsDosDeviceName_Ustr = RtlpIsDosDeviceName_Ustr((__int64)a1);
  if ( IsDosDeviceName_Ustr )
  {
    v63 = HIWORD(IsDosDeviceName_Ustr);
    v64 = (unsigned __int16)IsDosDeviceName_Ustr;
    if ( !a5 || !v63 || (int)RtlpCheckDeviceName((const void **)a1, v63, a5) >= 0 && !*a5 )
    {
      if ( (int)v64 + 8 >= (unsigned int)(unsigned __int16)(2 * (Size >> 1)) )
      {
        if ( (unsigned int)(v64 + 10) <= 0xFFFF )
        {
          return (unsigned int)(v64 + 10);
        }
        return v8;
      }
      else
      {
        RtlUnicodeStringCopy(&Value, (__int64)L"\b\n");
        RtlUnicodeStringCbCatStringN(&Value, (_WORD *)(*((_QWORD *)a1 + 1) + 2 * ((unsigned __int64)v63 >> 1)), v64);
        return (unsigned int)(v64 + 8);
      }
    }
    return 0LL;
  }
  v15 = (_WORD *)*((_QWORD *)a1 + 1);
  v16 = *a1;
  if ( *a1 >= 2u && (*v15 == 92 || *v15 == 47) )
  {
    if ( v16 >= 4u && ((v60 = v15[1], v60 == 92) || v60 == 47) )
    {
      if ( v16 >= 6u && ((v61 = v15[2], v61 == 46) || v61 == 63) )
      {
        if ( v16 >= 8u && ((v62 = v15[3], v62 == 92) || v62 == 47) )
        {
          v18 = 6;
        }
        else
        {
          v18 = 1;
          if ( v16 == 6 )
          {
            v18 = 7;
          }
        }
      }
      else
      {
        v18 = 1;
      }
    }
    else
    {
      v18 = 4;
    }
    goto LABEL_26;
  }
  if ( v16 < 4u || !*v15 || v15[1] != 58 )
  {
    v18 = 5;
    goto LABEL_26;
  }
  if ( v16 >= 6u )
  {
    v17 = v15[2];
    if ( v17 == 92 || v17 == 47 )
    {
      v18 = 2;
LABEL_26:
      v19 = 3;
      goto LABEL_27;
    }
  }
  v19 = 3;
  v18 = 3;
LABEL_27:
  *(_DWORD *)a6 = v18;
  DosPath = 0LL;
  v20 = 0LL;
  v71 = 0LL;
  BaseAddress = 0LL;
  v65 = 0;
  j = 0;
  if ( v18 != 2 )
  {
    switch ( v18 )
    {
      case 1:
        v53 = 0;
        v79 = 0;
        for ( j = 2; j < v10; ++j )
        {
          v54 = *(_WORD *)(*((_QWORD *)a1 + 1) + 2LL * j);
          if ( v54 == 92 || v54 == 47 )
          {
            v79 = ++v53;
            if ( v53 == 2 )
            {
              break;
            }
          }
        }
        v68 = j;
        Size_4 = j;
        DosPath.Buffer = (wchar_t *)*((_QWORD *)a1 + 1);
        DosPath.Length = 2 * j;
        DosPath.MaximumLength = a1[1];
        goto LABEL_106;
      case 3:
        v48 = RtlpReferenceCurrentDirectory(0);
        v71 = v48;
        BaseAddress = v48;
        v65 = 1;
        if ( v48 )
        {
          p_CurrentDirectory = (_CURDIR *)(v48 + 12);
        }
        else
        {
          p_CurrentDirectory = &NtCurrentPeb()->ProcessParameters->CurrentDirectory;
          v71 = 0LL;
        }
        v76 = p_CurrentDirectory;
        v77 = NLS_UPCASE(qword_180184808, *p_CurrentDirectory->DosPath.Buffer);
        v50 = NLS_UPCASE(qword_180184808, **((unsigned __int16 **)a1 + 1));
        v51 = v50;
        v78 = v50;
        if ( v52 == v50 )
        {
          DosPath = p_CurrentDirectory->DosPath;
          RtlUnicodeStringCopy(&Value, (__int64)&DosPath);
          Buffer = Value.Buffer;
        }
        else
        {
          RtlpCheckRelativeDrive(v50);
          SourceString = 61;
          *(_WORD *)v87 = v51;
          *(_DWORD *)&v87[2] = 58;
          RtlInitUnicodeString(&DestinationString, &SourceString);
          v55 = RtlQueryEnvironmentVariable_U(0LL, &DestinationString, &Value);
          v82 = v55;
          if ( v55 < 0 )
          {
            if ( v55 == STATUS_BUFFER_TOO_SMALL )
            {
              if ( (unsigned int)Value.Length + 2 > 0xFFFF )
              {
                v22 = 0;
                v67 = 0;
                Buffer = Value.Buffer;
                v32 = v70;
                goto LABEL_65;
              }
              DosPath.Length = Value.Length + 2;
              Buffer = Value.Buffer;
            }
            else
            {
              Value.Length = 0;
              SourceString = v51;
              *(_DWORD *)v87 = 6029370;
              *(_WORD *)&v87[4] = 0;
              RtlUnicodeStringCopyString(&Value, &SourceString);
              DosPath.Length = 8;
              Buffer = Value.Buffer;
            }
          }
          else
          {
            Length = Value.Length;
            v57 = (unsigned __int64)Value.Length >> 1;
            if ( (unsigned int)v57 <= 3 || (unsigned int)v57 >= v70 )
            {
              Buffer = Value.Buffer;
            }
            else
            {
              Buffer = Value.Buffer;
              Value.Buffer[(unsigned int)v57] = 92;
              Value.Length = Length + 2;
            }
            DosPath.Length = Value.Length;
          }
        }
        v19 = 3;
        Size_4 = 3;
        j = 2;
        goto LABEL_29;
      case 4:
        v45 = RtlpReferenceCurrentDirectory(1);
        v71 = v45;
        BaseAddress = v45;
        v65 = 1;
        if ( v45 )
        {
          v46 = (_CURDIR *)(v45 + 12);
        }
        else
        {
          v46 = &NtCurrentPeb()->ProcessParameters->CurrentDirectory;
          v71 = 0LL;
          j = 0;
        }
        v76 = v46;
        v47 = RtlpComputeBackupIndex((__int64)v46);
        v68 = v47;
        Size_4 = v47;
        DosPath = v46->DosPath;
        if ( v47 == 3 )
        {
          DosPath.Length = 4;
        }
        else
        {
          DosPath.Length = 2 * v47;
        }
        goto LABEL_106;
      case 5:
        v43 = RtlpReferenceCurrentDirectory(0);
        v71 = v43;
        BaseAddress = v43;
        v65 = 1;
        if ( v43 )
        {
          v44 = (_CURDIR *)(v43 + 12);
          *(_DWORD *)(a6 + 4) = *((_DWORD *)v43 + 10);
        }
        else
        {
          v44 = &NtCurrentPeb()->ProcessParameters->CurrentDirectory;
          v71 = 0LL;
          j = 0;
        }
        v76 = v44;
        DosPath = v44->DosPath;
        v68 = RtlpComputeBackupIndex((__int64)v44);
        Size_4 = v68;
LABEL_106:
        RtlUnicodeStringCopy(&Value, (__int64)&DosPath);
        Buffer = Value.Buffer;
        v19 = v68;
        goto LABEL_29;
      case 6:
      case 7:
        Size_4 = 4;
        j = 4;
        if ( v10 < 4 )
        {
          j = v10;
        }
        DosPath = *(_UNICODE_STRING *)L"\b\n";
        RtlUnicodeStringCopy(&Value, (__int64)&DosPath);
        Buffer = Value.Buffer;
        if ( Value.Length >= 6u )
        {
          Value.Buffer[2] = *(_WORD *)(*((_QWORD *)a1 + 1) + 4LL);
        }
        v19 = 4;
        if ( *(_DWORD *)a6 == 7 )
        {
          v66 = 0;
        }
        goto LABEL_29;
      default:
        v22 = 0;
        v67 = 0;
        v32 = v70;
        goto LABEL_158;
    }
  }
  Size_4 = 3;
LABEL_29:
  v22 = DosPath.Length;
  v23 = v80 + DosPath.Length - 2 * j;
  if ( (unsigned __int64)v23 + 2 <= v83 )
  {
    goto LABEL_30;
  }
  if ( v10 > 1 || **((_WORD **)a1 + 1) != 46 )
  {
    v36 = v23 + 2;
    if ( v36 > 0xFFFF )
    {
      v36 = 0;
    }
    v22 = v36;
    v67 = v36;
    v32 = v70;
    v20 = (volatile signed __int32 *)v71;
    goto LABEL_158;
  }
  if ( v10 != 1 )
  {
    v22 = 0;
    if ( v23 <= 0xFFFF )
    {
      v22 = v80 + DosPath.Length - 2 * j;
    }
    v32 = v70;
    goto LABEL_64;
  }
  if ( DosPath.Length == 8 )
  {
    if ( Size <= DosPath.Length )
    {
      v22 = DosPath.Length + 2;
      v32 = v70;
LABEL_64:
      v67 = v22;
LABEL_65:
      v20 = (volatile signed __int32 *)v71;
      goto LABEL_158;
    }
  }
  else
  {
    if ( Size < DosPath.Length )
    {
      v32 = v70;
      goto LABEL_64;
    }
    v58 = (unsigned __int64)Value.Length >> 1;
    if ( (_DWORD)v58 && Buffer[(unsigned int)(v58 - 1)] == 92 )
    {
      Value.Length -= 2;
    }
  }
LABEL_30:
  for ( k = 0; k < Value.Length >> 1; ++k )
  {
    if ( Buffer[k] == 47 )
    {
      Buffer[k] = 92;
    }
  }
  v25 = Value.Length >> 1;
  while ( j < v10 )
  {
    v26 = *((_QWORD *)a1 + 1);
    v27 = *(unsigned __int16 *)(v26 + 2LL * j);
    if ( v27 == 92 )
    {
      goto LABEL_48;
    }
    v28 = v27 - 46;
    if ( v28 )
    {
      if ( v28 != 1 )
      {
        goto LABEL_37;
      }
LABEL_48:
      if ( !(_DWORD)v25 || Buffer[(unsigned int)(v25 - 1)] != 92 )
      {
        Buffer[v25] = 92;
        v25 = (unsigned int)(v25 + 1);
      }
      goto LABEL_47;
    }
    v37 = j + 1;
    if ( (_DWORD)v37 == v10 )
    {
      goto LABEL_47;
    }
    v38 = *(_WORD *)(v26 + 2 * v37);
    if ( v38 == 92 || v38 == 47 )
    {
      goto LABEL_92;
    }
    if ( v38 == 46 )
    {
      v39 = j + 2;
      if ( (_DWORD)v39 == v10 || (v40 = *(_WORD *)(v26 + 2 * v39), v40 == 92) || v40 == 47 )
      {
        while ( (unsigned int)v25 >= v19 )
        {
          LOWORD(Size) = Buffer[v25];
          v41 = Size;
          Buffer[v25] = 0;
          if ( v41 == 92 )
          {
            while ( (unsigned int)v25 >= v19 )
            {
              LOWORD(Size) = Buffer[v25];
              v42 = Size;
              Buffer[v25] = 0;
              if ( v42 == 92 )
              {
                if ( (unsigned int)v25 < v19 )
                {
                  goto LABEL_154;
                }
                goto LABEL_92;
              }
              v25 = (unsigned int)(v25 - 1);
            }
            break;
          }
          v25 = (unsigned int)(v25 - 1);
        }
LABEL_154:
        v25 = (unsigned int)(v25 + 1);
LABEL_92:
        ++j;
        goto LABEL_47;
      }
    }
LABEL_37:
    while ( j < v10 )
    {
      v29 = *(_WORD *)(*((_QWORD *)a1 + 1) + 2LL * j);
      if ( v29 == 92 || v29 == 47 )
      {
        if ( j < v10 && (unsigned int)v25 >= 2 )
        {
          v31 = (unsigned int)(v25 - 1);
          if ( Buffer[v31] == 46 && Buffer[(unsigned int)(v25 - 2)] != 46 )
          {
            v25 = (unsigned int)v31;
          }
        }
        break;
      }
      Buffer[v25] = v29;
      v25 = (unsigned int)(v25 + 1);
      ++j;
    }
    --j;
LABEL_47:
    ++j;
  }
  if ( v66 && (unsigned int)v25 > v19 && Buffer[(unsigned int)(v25 - 1)] == 92 )
  {
    LODWORD(v25) = v25 - 1;
  }
  v32 = v70;
  if ( (unsigned int)v25 < v70 )
  {
    Buffer[(unsigned int)v25] = 0;
  }
  while ( (_DWORD)v25 )
  {
    v25 = (unsigned int)(v25 - 1);
    v33 = &Buffer[v25];
    if ( *v33 != 32 && *v33 != 46 )
    {
      LODWORD(v25) = v25 + 1;
      break;
    }
    *v33 = 0;
  }
  v34 = 2 * v25;
  Value.Length = 2 * v25;
  if ( !v84 )
  {
LABEL_63:
    v22 = v34;
    goto LABEL_64;
  }
  for ( m = v25; m && Buffer[m - 1] != 92; --m )
  {
    ;
  }
  if ( m >= (unsigned int)v25 || m < v19 )
  {
    *v84 = 0LL;
    goto LABEL_63;
  }
  *v84 = &Buffer[m];
  v22 = v34;
  v67 = v34;
  v20 = (volatile signed __int32 *)v71;
LABEL_158:
  if ( v65 )
  {
    if ( v20 )
    {
      if ( _InterlockedExchangeAdd(v20, 0xFFFFFFFF) == 1 )
      {
        NtClose(*((HANDLE *)BaseAddress + 1));
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
      }
      v22 = v67;
      Buffer = Value.Buffer;
    }
    else
    {
      RtlLeaveCriticalSection(&FastPebLock);
    }
  }
  if ( v22 >= 2 * (unsigned __int64)v32 && v32 )
  {
    *Buffer = 0;
  }
  return v22;
}
