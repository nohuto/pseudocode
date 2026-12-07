/*
 * XREFs of SepValidateReferencedCachedHandles
 * Callers:
 *     SepSetTokenCachedHandles
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlConvertSidToUnicodeString
 *     RtlEqualUnicodeString
 *     RtlFreeUnicodeString
 *     RtlGetAppContainerParent
 *     RtlGetAppContainerSidType
 *     RtlGetCurrentServiceSessionId
 *     RtlInitUnicodeString
 *     RtlPrefixUnicodeString
 *     RtlStringCchPrintfW
 *     RtlSubAuthoritySid
 *     SepQueryNameString
 */

__int64 __fastcall SepValidateReferencedCachedHandles(__int64 a1, int *a2, unsigned int a3, HANDLE *a4)
{
  int v5; // ecx
  int v7; // ebx
  PVOID v8; // r14
  unsigned int v9; // r15d
  void *v10; // r12
  __int64 v11; // r9
  _QWORD *v12; // r13
  NTSTATUS v13; // eax
  char *v14; // rdi
  struct _OBJECT_TYPE *v15; // rax
  unsigned int v16; // esi
  char *v17; // rdi
  char v18; // si
  unsigned int v19; // edi
  __int64 v21; // r9
  PULONG v22; // rsi
  PULONG v23; // rdi
  PULONG v24; // rbx
  PULONG v25; // rax
  void *v26; // rcx
  char v27; // [rsp+40h] [rbp-C0h]
  PVOID AppContainerSidParent; // [rsp+48h] [rbp-B8h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v30; // [rsp+54h] [rbp-ACh]
  unsigned int v31; // [rsp+58h] [rbp-A8h]
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  PCUNICODE_STRING p_UnicodeString; // [rsp+68h] [rbp-98h]
  HANDLE *v34; // [rsp+70h] [rbp-90h]
  UNICODE_STRING String2; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING String1; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v39[8]; // [rsp+B8h] [rbp-48h]
  UNICODE_STRING v40; // [rsp+C0h] [rbp-40h] BYREF
  char v41; // [rsp+D0h] [rbp-30h]
  wchar_t pszDest[256]; // [rsp+E0h] [rbp-20h] BYREF
  wchar_t SourceString[256]; // [rsp+2E0h] [rbp+1E0h] BYREF

  v34 = a4;
  v31 = a3;
  v5 = *a2;
  AppContainerSidParent = a2;
  v30 = 0;
  v7 = 0;
  v27 = 0;
  v8 = 0LL;
  AppContainerSidType = NotAppContainerSidType;
  v9 = 0;
  P = 0LL;
  p_UnicodeString = 0LL;
  UnicodeString = 0LL;
  if ( v5 )
  {
    if ( v5 != 1 )
    {
      goto LABEL_9;
    }
    v21 = *(unsigned int *)(a1 + 120);
    p_UnicodeString = (PCUNICODE_STRING)(a2 + 2);
    v7 = RtlStringCchPrintfW(pszDest, 0x100uLL, L"\\Sessions\\%d", v21);
    if ( v7 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, pszDest);
      v39[0] = 1;
      v9 = 1;
      if ( *(_DWORD *)(a1 + 120) != RtlGetCurrentServiceSessionId() )
      {
        goto LABEL_9;
      }
      RtlInitUnicodeString(&v40, L"\\BaseNamedObjects");
      v41 = 1;
LABEL_8:
      v9 = 2;
LABEL_9:
      if ( !v31 )
      {
        goto LABEL_33;
      }
      v12 = AppContainerSidParent;
      do
      {
        if ( v8 )
        {
          ObfDereferenceObject(v8);
        }
        AppContainerSidParent = 0LL;
        v13 = ObReferenceObjectByHandle(*v34, 0, 0LL, 0, &AppContainerSidParent, 0LL);
        v8 = AppContainerSidParent;
        v7 = v13;
        if ( v13 >= 0 )
        {
          v14 = (char *)AppContainerSidParent - 48;
          v15 = (struct _OBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ (unsigned __int8)*((char *)AppContainerSidParent - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)AppContainerSidParent - 48) >> 8)];
          if ( v15 != ObpSymbolicLinkObjectType
            && v15 != ObpDirectoryObjectType
            && (v15 != (struct _OBJECT_TYPE *)IoFileObjectType
             || *(_DWORD *)(*((_QWORD *)AppContainerSidParent + 1) + 72LL) != 17) )
          {
            goto LABEL_44;
          }
          if ( P )
          {
            ExFreePoolWithTag(P, 0);
            P = 0LL;
          }
          v7 = SepQueryNameString((char *)v8, &P);
          if ( v7 < 0 )
          {
            break;
          }
          if ( !P || !*((_WORD *)P + 1) || (v16 = 0, String2 = *(UNICODE_STRING *)P, !v9) )
          {
LABEL_44:
            v7 = -1073741811;
            break;
          }
          while ( !RtlPrefixUnicodeString((UNICODE_STRING *)((char *)&DestinationString + 24 * v16), &String2, 1u) )
          {
            if ( ++v16 >= v9 )
            {
              goto LABEL_44;
            }
          }
          if ( v39[24 * v16] )
          {
            if ( (v14[26] & 2) == 0 )
            {
              goto LABEL_44;
            }
            v17 = &v14[-ObpInfoMaskToOffset[v14[26] & 3]];
            if ( !v17 || !*((_WORD *)v17 + 5) )
            {
              goto LABEL_44;
            }
            String1 = *(UNICODE_STRING *)(v17 + 8);
            if ( !RtlEqualUnicodeString(&String1, p_UnicodeString, 1u) )
            {
              v18 = 0;
              v19 = 0;
              while ( !RtlEqualUnicodeString(&String1, (PCUNICODE_STRING)&AllowedCachedObjectNames[2 * v19], 1u) )
              {
                if ( ++v19 >= 5 )
                {
                  if ( AppContainerSidType != ChildAppContainerSidType )
                  {
                    goto LABEL_44;
                  }
                  v26 = (void *)v12[1];
                  AppContainerSidParent = 0LL;
                  if ( RtlGetAppContainerParent(v26, &AppContainerSidParent) < 0 )
                  {
                    goto LABEL_44;
                  }
                  String2 = 0LL;
                  v7 = RtlConvertSidToUnicodeString(&String2, AppContainerSidParent, 1u);
                  if ( v7 >= 0 )
                  {
                    if ( RtlEqualUnicodeString(&String1, &String2, 1u) )
                    {
                      v18 = 1;
                    }
                    RtlFreeUnicodeString(&String2);
                  }
                  ExFreePoolWithTag(AppContainerSidParent, 0);
                  if ( !v18 )
                  {
                    goto LABEL_44;
                  }
                  break;
                }
              }
            }
          }
        }
        ++v34;
        ++v30;
      }
      while ( v30 < v31 );
    }
  }
  else
  {
    v7 = RtlGetAppContainerSidType(*((PSID *)a2 + 1), &AppContainerSidType);
    if ( v7 < 0 )
    {
      goto LABEL_33;
    }
    v10 = (void *)*((_QWORD *)a2 + 1);
    if ( AppContainerSidType == ParentAppContainerSidType )
    {
      v7 = RtlConvertSidToUnicodeString(&UnicodeString, v10, 1u);
      if ( v7 < 0 )
      {
        goto LABEL_33;
      }
      v27 = 1;
      goto LABEL_6;
    }
    v22 = RtlSubAuthoritySid(*((PSID *)a2 + 1), 0xBu);
    v23 = RtlSubAuthoritySid(v10, 0xAu);
    v24 = RtlSubAuthoritySid(v10, 9u);
    v25 = RtlSubAuthoritySid(v10, 8u);
    v7 = RtlStringCchPrintfW(SourceString, 0x100uLL, L"%u-%u-%u-%u", *v25, *v24, *v23, *v22);
    if ( v7 >= 0 )
    {
      RtlInitUnicodeString(&UnicodeString, SourceString);
LABEL_6:
      v11 = *(unsigned int *)(a1 + 120);
      p_UnicodeString = &UnicodeString;
      v7 = RtlStringCchPrintfW(pszDest, 0x100uLL, L"\\Sessions\\%d", v11);
      if ( v7 < 0 )
      {
        goto LABEL_33;
      }
      RtlInitUnicodeString(&DestinationString, pszDest);
      v39[0] = 1;
      RtlInitUnicodeString(&v40, L"\\Device\\NamedPipe");
      v41 = 0;
      goto LABEL_8;
    }
  }
LABEL_33:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
  if ( v27 )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  return (unsigned int)v7;
}
