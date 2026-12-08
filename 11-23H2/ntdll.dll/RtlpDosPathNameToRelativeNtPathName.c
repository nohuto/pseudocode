/*
 * XREFs of RtlpDosPathNameToRelativeNtPathName
 * Callers:
 *     LdrAddDllDirectory
 *     LdrpGetNtPathFromDosPath
 *     RtlDoesFileExists_UstrEx
 *     RtlDosPathNameToRelativeNtPathName
 *     RtlDosPathNameToRelativeNtPathName_U_WithStatus
 *     RtlpDosPathNameToRelativeNtPathName_U
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtClose
 *     RtlAllocateHeap
 *     RtlDetermineDosPathNameType_Ustr
 *     RtlFreeHeap
 *     RtlGetFullPathName_Ustr
 *     RtlLeaveCriticalSection
 *     RtlpReferenceCurrentDirectory
 *     RtlPrefixUnicodeString
 *     RtlpWin32NtNameToNtPathName
 */

__int64 __fastcall RtlpDosPathNameToRelativeNtPathName(
        int a1,
        UNICODE_STRING *a2,
        _UNICODE_STRING *a3,
        _UNICODE_STRING *a4,
        _UNICODE_STRING **a5,
        _QWORD *a6,
        PRTL_RELATIVE_NAME_U a7)
{
  _UNICODE_STRING *v9; // rbx
  bool v10; // cc
  wchar_t *Buffer; // rax
  unsigned int v12; // edi
  unsigned int v13; // ebp
  unsigned int v14; // r11d
  wchar_t *v15; // r14
  int v16; // eax
  unsigned __int16 Length; // r11
  int v18; // eax
  const UNICODE_STRING *v19; // r14
  unsigned int v20; // esi
  wchar_t *Heap; // rax
  int v22; // esi
  size_t v23; // rbp
  wchar_t *v24; // r15
  unsigned __int16 v25; // si
  unsigned int MaximumLength; // eax
  unsigned __int64 v27; // r9
  __int16 v28; // bp
  unsigned __int16 v29; // si
  unsigned __int64 v30; // rbp
  wchar_t *v31; // r15
  unsigned __int16 v32; // si
  unsigned int v33; // eax
  wchar_t *v34; // rsi
  bool v35; // zf
  wchar_t v37; // cx
  unsigned __int16 *v38; // rax
  unsigned __int16 *v39; // r15
  wchar_t *v40; // rcx
  unsigned __int16 v41; // bp
  bool v42[4]; // [rsp+30h] [rbp-2A8h] BYREF
  unsigned int FullPathName_Ustr; // [rsp+34h] [rbp-2A4h]
  int v44; // [rsp+38h] [rbp-2A0h]
  PVOID BaseAddress; // [rsp+40h] [rbp-298h]
  int v46; // [rsp+48h] [rbp-290h]
  unsigned __int64 v47; // [rsp+50h] [rbp-288h]
  UNICODE_STRING String2; // [rsp+58h] [rbp-280h] BYREF
  int v49; // [rsp+68h] [rbp-270h] BYREF
  _UNICODE_STRING **v50; // [rsp+70h] [rbp-268h]
  wchar_t v51[264]; // [rsp+80h] [rbp-258h] BYREF

  v9 = a3;
  v44 = a1;
  v10 = a2->Length <= 8u;
  v50 = a5;
  if ( !v10 )
  {
    Buffer = a2->Buffer;
    if ( *Buffer == 92 )
    {
      v37 = Buffer[1];
      if ( (v37 == 92 || v37 == 63) && Buffer[2] == 63 && Buffer[3] == 92 )
      {
        return RtlpWin32NtNameToNtPathName(a2, a3, a4, a5, a6, (__int64)a7);
      }
      LOBYTE(a1) = v44;
    }
  }
  v12 = 0;
  if ( a6 )
  {
    *a6 = 0LL;
  }
  BaseAddress = v51;
  v13 = 520;
  if ( (a1 & 1) == 0 )
  {
    FullPathName_Ustr = RtlGetFullPathName_Ustr(&a2->Length, 0x208u, v51, a6, v42, (__int64)&v49);
    v14 = FullPathName_Ustr;
    if ( FullPathName_Ustr )
    {
      v15 = v51;
      while ( !v42[0] )
      {
        if ( v14 <= v13 )
        {
          String2.Length = v14;
          String2.MaximumLength = v13;
          String2.Buffer = v15;
          v16 = RtlDetermineDosPathNameType_Ustr((__int64)&String2);
          goto LABEL_11;
        }
        if ( (v44 & 4) == 0 && ((v44 & 8) != 0 || (NtCurrentPeb()->BitField & 0x80u) == 0) )
        {
          goto LABEL_63;
        }
        BaseAddress = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
        v15 = (wchar_t *)BaseAddress;
        if ( !BaseAddress )
        {
          return 3221225495LL;
        }
        v13 = FullPathName_Ustr;
        FullPathName_Ustr = RtlGetFullPathName_Ustr(
                              &a2->Length,
                              FullPathName_Ustr,
                              (wchar_t *)BaseAddress,
                              a6,
                              v42,
                              (__int64)&v49);
        v14 = FullPathName_Ustr;
        if ( !FullPathName_Ustr )
        {
          break;
        }
      }
    }
    v12 = -1073741773;
    goto LABEL_58;
  }
  String2 = *a2;
  v16 = RtlDetermineDosPathNameType_Ustr((__int64)&String2);
  Length = String2.Length;
  FullPathName_Ustr = String2.Length;
  v49 = v16;
LABEL_11:
  if ( v16 == 2 )
  {
    goto LABEL_12;
  }
  if ( v16 != 1 )
  {
    if ( v16 == 6 )
    {
      v47 = 8LL;
      LOWORD(v46) = 8;
      v18 = 2;
      goto LABEL_13;
    }
LABEL_12:
    v47 = 0LL;
    v18 = 10;
    LOWORD(v46) = 0;
LABEL_13:
    v19 = &RtlpDosDevicesPrefix;
    goto LABEL_14;
  }
  v19 = &RtlpDosDevicesUncPrefix;
  v47 = 4LL;
  v46 = 4;
  v18 = 14;
LABEL_14:
  v20 = v18 + Length;
  if ( v20 > 0xFFFE )
  {
LABEL_63:
    v34 = (wchar_t *)BaseAddress;
    v12 = -1073741562;
    goto LABEL_33;
  }
  if ( v9 )
  {
    if ( v20 <= v9->MaximumLength )
    {
LABEL_19:
      v22 = v19->Length;
      if ( (_WORD)v22 )
      {
        if ( (unsigned int)v9->Length + v22 <= v9->MaximumLength )
        {
          v23 = v19->Length;
          v24 = &v9->Buffer[(unsigned __int64)v9->Length >> 1];
          memmove(v24, v19->Buffer, v23);
          v25 = v9->Length + v22;
          MaximumLength = v9->MaximumLength;
          v9->Length = v25;
          if ( (unsigned int)v25 + 1 < MaximumLength )
          {
            v24[v23 >> 1] = 0;
          }
        }
      }
      v27 = v47;
      v28 = FullPathName_Ustr;
      v29 = FullPathName_Ustr - v46;
      if ( (_WORD)FullPathName_Ustr != (_WORD)v46 && v9->Length + (unsigned int)v29 <= v9->MaximumLength )
      {
        v30 = v29;
        v31 = &v9->Buffer[(unsigned __int64)v9->Length >> 1];
        memmove(v31, &String2.Buffer[v47 / 2], v29);
        v32 = v9->Length + v29;
        v33 = v9->MaximumLength;
        v27 = v47;
        v9->Length = v32;
        if ( (unsigned int)v32 + 1 < v33 )
        {
          v31[v30 >> 1] = 0;
        }
        v28 = FullPathName_Ustr;
      }
      if ( v50 )
      {
        *v50 = v9;
      }
      v34 = (wchar_t *)BaseAddress;
      v9->Buffer[(unsigned __int64)v9->Length >> 1] = 0;
      if ( a6 && *a6 )
      {
        *a6 += (char *)v9->Buffer + v19->Length - v27 - (_QWORD)v34;
      }
      if ( a7 )
      {
        v35 = v49 == 5;
        *(_DWORD *)&a7->RelativeName.Length = 0;
        a7->RelativeName.Buffer = 0LL;
        a7->ContainingDirectory = 0LL;
        a7->CurDirRef = 0LL;
        if ( v35 )
        {
          v38 = RtlpReferenceCurrentDirectory(1);
          v39 = v38;
          if ( v38 )
          {
            if ( !RtlPrefixUnicodeString((PCUNICODE_STRING)(v38 + 12), &String2, 1u) )
            {
              goto LABEL_70;
            }
            v40 = (wchar_t *)((char *)v9->Buffer + v19->Length + v39[12] - v47);
            a7->RelativeName.Buffer = v40;
            v41 = v28 - v39[12];
            a7->RelativeName.Length = v41;
            if ( *v40 == 92 )
            {
              v41 -= 2;
              a7->RelativeName.Length = v41;
              a7->RelativeName.Buffer = v40 + 1;
            }
            v35 = (v44 & 2) == 0;
            a7->RelativeName.MaximumLength = v41;
            if ( v35 )
            {
LABEL_70:
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v39, 0xFFFFFFFF) == 1 )
              {
                NtClose(*((HANDLE *)v39 + 1));
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v39);
              }
            }
            else
            {
              a7->CurDirRef = (PRTLP_CURDIR_REF)v39;
              a7->ContainingDirectory = (HANDLE)*((_QWORD *)v39 + 1);
            }
          }
          else
          {
            RtlLeaveCriticalSection(&FastPebLock);
          }
        }
      }
      goto LABEL_33;
    }
    if ( !a4 )
    {
      v12 = -1073741562;
      goto LABEL_58;
    }
  }
  else if ( !a4 )
  {
    v12 = -1073741811;
    goto LABEL_58;
  }
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
  a4->Buffer = Heap;
  if ( Heap )
  {
    v9 = a4;
    FullPathName_Ustr = String2.Length;
    a4->Length = 0;
    a4->MaximumLength = v20;
    goto LABEL_19;
  }
  v12 = -1073741801;
LABEL_58:
  v34 = (wchar_t *)BaseAddress;
LABEL_33:
  if ( v34 != v51 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v34);
  }
  return v12;
}
