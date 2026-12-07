/*
 * XREFs of MiResolveImageReferences
 * Callers:
 *     MiResolveImageImports
 * Callees:
 *     _strnicmp
 *     ApiSetResolveToHost
 *     ExFreePoolWithTag
 *     MiAllocatePool
 *     MiCompressImportList
 *     MiDereferenceSingleImport
 *     MiFormFullImageName
 *     MiGetSystemRegionType
 *     MiLoadImportDll
 *     MiLogFailedDriverLoad
 *     MiPrepareImportList
 *     MiSessionLookupImage
 *     MiSessionReferenceImage
 *     MiSnapThunk
 *     MiSnapUnresolvedImport
 *     PsQueryCurrentApiSetSchema
 *     RtlAnsiStringToUnicodeString
 *     RtlAppendUnicodeStringToString
 *     RtlCompareUnicodeString
 *     RtlDuplicateUnicodeString
 *     RtlEqualUnicodeString
 *     RtlFreeUnicodeString
 *     RtlImageDirectoryEntryToData
 *     RtlInitAnsiString
 */

__int64 __fastcall MiResolveImageReferences(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        const UNICODE_STRING *a4,
        int a5)
{
  char *v5; // r13
  unsigned int *v6; // rax
  unsigned int *v7; // r12
  char v8; // di
  unsigned __int16 *p_Length; // r15
  unsigned int v10; // esi
  int v11; // eax
  UNICODE_STRING *v12; // r14
  NTSTATUS v13; // ebx
  const char *v14; // rdi
  __int64 CurrentApiSetSchema; // rax
  unsigned __int16 *v16; // rsi
  PVOID *v17; // rbx
  unsigned __int64 v18; // r15
  unsigned int v19; // ecx
  __int64 v20; // rax
  __int64 *v21; // rdi
  char **v22; // rsi
  _QWORD *v23; // rbx
  const char *v25; // rax
  ULONG v26; // edi
  UNICODE_STRING *p_String2; // rdi
  unsigned int v28; // esi
  __int64 v29; // rax
  ULONG_PTR v30; // rcx
  char v31; // [rsp+38h] [rbp-91h]
  char v32; // [rsp+39h] [rbp-90h] BYREF
  unsigned int v33; // [rsp+3Ch] [rbp-8Dh]
  const char *v34; // [rsp+40h] [rbp-89h]
  UNICODE_STRING *p_String1; // [rsp+48h] [rbp-81h] BYREF
  ULONG Size; // [rsp+50h] [rbp-79h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-71h] BYREF
  UNICODE_STRING StringIn; // [rsp+68h] [rbp-61h] BYREF
  ULONG_PTR v39[2]; // [rsp+78h] [rbp-51h] BYREF
  UNICODE_STRING String1; // [rsp+88h] [rbp-41h] BYREF
  __int64 v41; // [rsp+98h] [rbp-31h] BYREF
  UNICODE_STRING String2; // [rsp+A0h] [rbp-29h] BYREF
  _QWORD v43[2]; // [rsp+B0h] [rbp-19h] BYREF
  STRING DestinationString; // [rsp+C0h] [rbp-9h] BYREF

  v43[0] = 3932218LL;
  *(_QWORD *)&String2.Length = 1441812LL;
  *(_QWORD *)&String1.Length = 0LL;
  v39[0] = 0LL;
  v5 = *(char **)(a1 + 48);
  v43[1] = L"\\SystemRoot\\System32\\drivers\\";
  *(_QWORD *)(a1 + 136) = -2LL;
  String2.Buffer = L"ksrext.sys";
  v41 = 0LL;
  v32 = 0;
  DestinationString = 0LL;
  UnicodeString = 0LL;
  StringIn = 0LL;
  v6 = (unsigned int *)RtlImageDirectoryEntryToData(v5, 1u, 1u, &Size);
  v7 = v6;
  if ( !v6 )
  {
    return 0LL;
  }
  v31 = 0;
  p_String1 = 0LL;
  v8 = 0;
  v34 = 0LL;
  p_Length = 0LL;
  v33 = 0;
  v10 = 0;
  String1.Buffer = 0LL;
  v11 = MiPrepareImportList(v6, &p_String1);
  v12 = p_String1;
  v13 = v11;
  if ( v11 < 0 )
  {
LABEL_59:
    v25 = 0LL;
    goto LABEL_60;
  }
  while ( 1 )
  {
    if ( !v7[3] || !*v7 )
    {
      v23 = MiCompressImportList(v12, 1);
      if ( (unsigned int)MiGetSystemRegionType((unsigned __int64)v5) == 1 )
      {
        MiSessionLookupImage((unsigned __int64)v5)[11] = v23;
      }
      else
      {
        *(_QWORD *)(a1 + 136) = v23;
      }
      return 0LL;
    }
    v14 = &v5[v7[3]];
    p_Length = 0LL;
    RtlInitAnsiString(&DestinationString, v14);
    v13 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
    if ( v13 < 0 )
    {
      goto LABEL_87;
    }
    if ( !UnicodeString.Buffer )
    {
      goto LABEL_86;
    }
    CurrentApiSetSchema = PsQueryCurrentApiSetSchema();
    v13 = ApiSetResolveToHost(CurrentApiSetSchema, &UnicodeString.Length, (__int64)a2, &v32, (__int64)&StringIn);
    if ( v13 < 0 )
    {
      goto LABEL_87;
    }
    if ( v32 )
    {
      RtlFreeUnicodeString(&UnicodeString);
      if ( !StringIn.Length )
      {
        goto LABEL_6;
      }
      Size = 0x80000000;
      v16 = (unsigned __int16 *)v43;
      v13 = RtlDuplicateUnicodeString(0, &StringIn, &UnicodeString);
      v25 = 0LL;
      if ( v13 < 0 )
      {
        goto LABEL_90;
      }
    }
    else
    {
      v16 = a3;
      Size = 0;
    }
    if ( !a4
      || !strnicmp(v14, "ntoskrnl", 8uLL)
      || !strnicmp(v14, "hal", 3uLL)
      || !RtlCompareUnicodeString(&UnicodeString, &String2, 1u) )
    {
      String1 = UnicodeString;
    }
    else
    {
      String1.MaximumLength = a4->Length + UnicodeString.Length;
      String1.Buffer = (wchar_t *)MiAllocatePool(256LL, String1.MaximumLength, 0x54446D4Du);
      if ( !String1.Buffer )
      {
        goto LABEL_86;
      }
      String1.Length = 0;
      RtlAppendUnicodeStringToString(&String1, a4);
      RtlAppendUnicodeStringToString(&String1, &UnicodeString);
      v31 = 1;
    }
    v17 = (PVOID *)PsLoadedModuleList;
    p_String1 = &String1;
    while ( 1 )
    {
      if ( v17 == &PsLoadedModuleList )
      {
        goto LABEL_40;
      }
      if ( RtlEqualUnicodeString(&String1, (PCUNICODE_STRING)(v17 + 11), 1u) )
      {
        break;
      }
      v17 = (PVOID *)*v17;
    }
    v18 = (unsigned __int64)v17[6];
    if ( !v18 )
    {
      break;
    }
    if ( (*((_DWORD *)v17 + 49) & 0x20) != 0 )
    {
      v13 = STATUS_IMAGE_LOADED_AS_PATCH_IMAGE;
LABEL_84:
      p_Length = &p_String1->Length;
      goto LABEL_87;
    }
    if ( ((_DWORD)v17[13] & 0x1000) == 0 )
    {
      if ( (unsigned int)MiGetSystemRegionType((unsigned __int64)v17[6]) == 1 )
      {
        v18 &= -(__int64)((unsigned int)MiSessionReferenceImage(v18) != 0);
        if ( !v18 )
        {
          break;
        }
      }
      else if ( v17[17] != (PVOID)1 )
      {
        ++*((_WORD *)v17 + 54);
      }
    }
LABEL_26:
    if ( ((_DWORD)v17[13] & 0x1000) == 0 && v17[17] != (PVOID)1 )
    {
      v19 = v33;
      *((_QWORD *)&v12->Buffer + v33) = v17;
      v33 = v19 + 1;
    }
    v20 = *v7;
    if ( (_DWORD)v20 )
    {
      v21 = (__int64 *)&v5[v20];
      v22 = (char **)&v5[v7[4]];
      while ( *v21 )
      {
        v13 = MiSnapThunk((char *)v18, (__int64)v5, v21, v22, 0LL);
        if ( v13 < 0 )
        {
          v25 = (const char *)MiSnapUnresolvedImport((__int64)v5, v21, (void *)v18);
          goto LABEL_89;
        }
        ++v21;
        ++v22;
      }
    }
    RtlFreeUnicodeString(&UnicodeString);
    if ( v31 )
    {
      ExFreePoolWithTag(String1.Buffer, 0);
      v31 = 0;
    }
LABEL_6:
    v7 += 5;
  }
LABEL_40:
  if ( a5 )
  {
    v13 = STATUS_INVALID_IMPORT_OF_NON_DLL;
    goto LABEL_84;
  }
  if ( !(unsigned int)MiFormFullImageName(v16, (const STRING *)&UnicodeString, (STRING *)&StringIn) )
  {
    goto LABEL_85;
  }
  v26 = Size;
  v13 = MiLoadImportDll((int)&StringIn, (int)a4, Size, v39, &v41);
  if ( v13 == STATUS_CONFLICTING_ADDRESSES )
  {
    if ( (unsigned int)MiGetSystemRegionType((unsigned __int64)v5) == 1 )
    {
      v13 = MiLoadImportDll((int)&StringIn, (int)a4, v26 | 1, v39, &v41);
      goto LABEL_43;
    }
LABEL_44:
    ExFreePoolWithTag(StringIn.Buffer, 0);
    v25 = 0LL;
    if ( v13 < 0 )
    {
LABEL_89:
      p_Length = &p_String1->Length;
LABEL_90:
      v8 = v31;
      v10 = v33;
      goto LABEL_60;
    }
    v17 = (PVOID *)v39[0];
    v18 = *(_QWORD *)(v39[0] + 48);
    goto LABEL_26;
  }
LABEL_43:
  if ( v13 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    goto LABEL_44;
  }
  ExFreePoolWithTag(StringIn.Buffer, 0);
  if ( v16 != (unsigned __int16 *)v43 )
  {
    if ( !(unsigned int)MiFormFullImageName(
                          (unsigned __int16 *)v43,
                          (const STRING *)&UnicodeString,
                          (STRING *)&StringIn) )
    {
      p_Length = &p_String1->Length;
      v13 = STATUS_INSUFFICIENT_RESOURCES;
      v8 = v31;
      v10 = v33;
      goto LABEL_59;
    }
    goto LABEL_78;
  }
  if ( !v32 )
  {
    v13 = STATUS_OBJECT_NAME_NOT_FOUND;
    goto LABEL_84;
  }
  if ( (unsigned int)MiFormFullImageName(a3, (const STRING *)&UnicodeString, (STRING *)&StringIn) )
  {
LABEL_78:
    v13 = MiLoadImportDll((int)&StringIn, (int)a4, v26, v39, &v41);
    if ( v32 && v13 == STATUS_CONFLICTING_ADDRESSES && (unsigned int)MiGetSystemRegionType((unsigned __int64)v5) == 1 )
    {
      v13 = MiLoadImportDll((int)&StringIn, (int)a4, v26 | 1, v39, &v41);
    }
    goto LABEL_44;
  }
LABEL_85:
  p_Length = &p_String1->Length;
LABEL_86:
  v13 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_87:
  v8 = v31;
  v10 = v33;
  v25 = v34;
LABEL_60:
  MiLogFailedDriverLoad(a2, p_Length, v25, v13);
  if ( v8 )
  {
    ExFreePoolWithTag(String1.Buffer, 0);
  }
  RtlFreeUnicodeString(&UnicodeString);
  if ( v12 )
  {
    if ( v10 != *(_QWORD *)&v12->Length )
    {
      *(_QWORD *)&v12->Length = v10;
    }
    p_String2 = v12;
    String2 = 0LL;
    if ( v12 != (UNICODE_STRING *)1 && v12 != (UNICODE_STRING *)-2LL )
    {
      if ( ((unsigned __int8)v12 & 1) != 0 )
      {
        *(_QWORD *)&String2.Length = 1LL;
        p_String2 = &String2;
        String2.Buffer = (wchar_t *)((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFFEuLL);
      }
      v28 = 0;
      if ( *(_QWORD *)&p_String2->Length )
      {
        v29 = 0LL;
        do
        {
          v30 = *((_QWORD *)&p_String2->Buffer + v29);
          if ( !v30 )
          {
            break;
          }
          if ( !(unsigned int)MiDereferenceSingleImport(v30) )
          {
            break;
          }
          v29 = ++v28;
        }
        while ( (unsigned __int64)v28 < *(_QWORD *)&p_String2->Length );
      }
    }
    ExFreePoolWithTag(v12, 0);
  }
  return (unsigned int)v13;
}
