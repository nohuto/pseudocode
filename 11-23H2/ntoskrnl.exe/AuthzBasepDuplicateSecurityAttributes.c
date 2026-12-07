/*
 * XREFs of AuthzBasepDuplicateSecurityAttributes
 * Callers:
 *     SepDuplicateClaimAttributes
 *     SepDuplicateToken
 *     SepFilterToken
 *     SepGetAnonymousToken
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SepValidateAndCopyGlobalEntry
 * Callees:
 *     AuthzBasepAddSecurityAttributeValueToLists
 *     AuthzBasepAllocateSecurityAttribute
 *     AuthzBasepAllocateSecurityAttributeValue
 *     AuthzBasepFinaliseSecurityAttributesList
 *     ExAllocatePool2
 *     memmove
 *     memset
 *     RtlCopyUnicodeString
 */

__int64 __fastcall AuthzBasepDuplicateSecurityAttributes(__int64 a1, __int64 a2, char a3)
{
  __int64 *v3; // r14
  __int64 *v4; // r12
  unsigned int v5; // ebx
  char v6; // di
  UNICODE_STRING *SecurityAttribute; // rax
  UNICODE_STRING **v9; // rdx
  __int64 v10; // rsi
  int v11; // ecx
  UNICODE_STRING *v12; // rax
  __int64 *i; // rdi
  POOL_FLAGS v14; // rcx
  _QWORD *Pool2; // rax
  _QWORD *v16; // rbx
  _QWORD *v17; // rdx
  _QWORD *v18; // rax
  char v19; // dl
  __int64 *v21; // rdi
  char *SecurityAttributeValue; // rax
  char *v23; // rbx
  UNICODE_STRING *v24; // rax
  __int64 *v25; // rdi
  _DWORD *v26; // rax
  _DWORD *v27; // rbx
  __int64 *v28; // rbx
  _QWORD *v29; // rax
  _QWORD *v30; // rbp
  void *v31; // rcx
  unsigned int v32; // eax

  v3 = *(__int64 **)(a1 + 8);
  v4 = (__int64 *)(a1 + 8);
  v5 = 0;
  v6 = a3;
  if ( v3 == (__int64 *)(a1 + 8) )
  {
LABEL_20:
    v19 = 1;
    goto LABEL_21;
  }
  while ( 1 )
  {
    if ( v6 && (*((_DWORD *)v3 + 13) & 1) != 0 )
    {
      goto LABEL_18;
    }
    SecurityAttribute = AuthzBasepAllocateSecurityAttribute((PCUNICODE_STRING)v3 + 2);
    v10 = (__int64)SecurityAttribute;
    if ( !SecurityAttribute )
    {
      goto LABEL_38;
    }
    v11 = *((_DWORD *)v3 + 13);
    *(_DWORD *)(&SecurityAttribute[3].MaximumLength + 1) = v11;
    if ( v6 && (*((_DWORD *)v3 + 13) & 0x80u) != 0 )
    {
      *(_DWORD *)(&SecurityAttribute[3].MaximumLength + 1) = v11 & 0xFFFFFF7E | 1;
    }
    SecurityAttribute[3].Length = *((_WORD *)v3 + 24);
    if ( ((__int64)SecurityAttribute[3].Buffer & 2) == 0 )
    {
      v9 = *(UNICODE_STRING ***)(a2 + 40);
      v12 = SecurityAttribute + 1;
      if ( *v9 != (UNICODE_STRING *)(a2 + 32) )
      {
LABEL_45:
        __fastfail(3u);
      }
      *(_QWORD *)&v12->Length = a2 + 32;
      *(_QWORD *)(v10 + 24) = v9;
      *v9 = v12;
      *(_QWORD *)(a2 + 40) = v12;
      *(_DWORD *)(v10 + 56) |= 2u;
      ++*(_DWORD *)(a2 + 24);
    }
    if ( *((_WORD *)v3 + 24) != 2 )
    {
      break;
    }
LABEL_9:
    for ( i = (__int64 *)v3[9]; i != v3 + 9; i = (__int64 *)*i )
    {
      v14 = POOL_FLAG_PAGED;
      if ( KeGetCurrentIrql() >= 2u )
      {
        v14 = POOL_FLAG_NON_PAGED;
      }
      Pool2 = ExAllocatePool2(v14, 0x40uLL, 'tAeS');
      v16 = Pool2;
      if ( !Pool2 )
      {
        goto LABEL_38;
      }
      memset(Pool2, 0, 0x40uLL);
      v16[5] = i[5];
      if ( (v16[4] & 2) == 0 )
      {
        v17 = *(_QWORD **)(v10 + 104);
        v18 = v16 + 2;
        if ( *v17 != v10 + 96 )
        {
          goto LABEL_45;
        }
        *v18 = v10 + 96;
        v16[3] = v17;
        *v17 = v18;
        *(_QWORD *)(v10 + 104) = v18;
        *((_DWORD *)v16 + 8) |= 2u;
        ++*(_DWORD *)(v10 + 88);
      }
    }
LABEL_17:
    v6 = a3;
LABEL_18:
    v3 = (__int64 *)*v3;
    if ( v3 == v4 )
    {
      v5 = 0;
      goto LABEL_20;
    }
  }
  switch ( *((_WORD *)v3 + 24) )
  {
    case 1:
    case 6:
      goto LABEL_9;
    case 3:
      v21 = (__int64 *)v3[9];
      if ( v21 == v3 + 9 )
      {
        goto LABEL_17;
      }
      while ( 1 )
      {
        SecurityAttributeValue = (char *)AuthzBasepAllocateSecurityAttributeValue(
                                           *((unsigned __int16 *)v21 + 20),
                                           (__int64)v9);
        v23 = SecurityAttributeValue;
        if ( !SecurityAttributeValue )
        {
          goto LABEL_38;
        }
        *((_WORD *)SecurityAttributeValue + 20) = 0;
        *((_WORD *)SecurityAttributeValue + 21) = *((_WORD *)v21 + 20);
        *((_QWORD *)SecurityAttributeValue + 6) = SecurityAttributeValue + 64;
        RtlCopyUnicodeString((PUNICODE_STRING)(SecurityAttributeValue + 40), (PCUNICODE_STRING)(v21 + 5));
        if ( (*((_DWORD *)v23 + 8) & 2) == 0 )
        {
          v9 = *(UNICODE_STRING ***)(v10 + 104);
          v24 = (UNICODE_STRING *)(v23 + 16);
          if ( *v9 != (UNICODE_STRING *)(v10 + 96) )
          {
            goto LABEL_45;
          }
          *(_QWORD *)&v24->Length = v10 + 96;
          *((_QWORD *)v23 + 3) = v9;
          *v9 = v24;
          *(_QWORD *)(v10 + 104) = v24;
          *((_DWORD *)v23 + 8) |= 2u;
          ++*(_DWORD *)(v10 + 88);
        }
        v21 = (__int64 *)*v21;
        if ( v21 == v3 + 9 )
        {
          goto LABEL_17;
        }
      }
    case 4:
      v28 = (__int64 *)v3[9];
      if ( v28 == v3 + 9 )
      {
        goto LABEL_17;
      }
      while ( 1 )
      {
        v29 = AuthzBasepAllocateSecurityAttributeValue(*((unsigned __int16 *)v28 + 24), (__int64)v9);
        v30 = v29;
        if ( !v29 )
        {
          goto LABEL_38;
        }
        v31 = v29 + 8;
        v29[5] = v28[5];
        v32 = *((unsigned __int16 *)v28 + 24);
        *((_WORD *)v30 + 24) = v32;
        v30[7] = v30 + 8;
        memmove(v31, (const void *)v28[7], v32);
        AuthzBasepAddSecurityAttributeValueToLists(v10, v30, 0, 1);
        v28 = (__int64 *)*v28;
        if ( v28 == v3 + 9 )
        {
          goto LABEL_17;
        }
      }
    case 5:
    case 0x10:
      v25 = (__int64 *)v3[9];
      if ( v25 == v3 + 9 )
      {
        goto LABEL_17;
      }
      break;
    default:
      v5 = -1073741811;
      goto LABEL_39;
  }
  while ( 1 )
  {
    v26 = AuthzBasepAllocateSecurityAttributeValue(*((_DWORD *)v25 + 12), (__int64)v9);
    v27 = v26;
    if ( !v26 )
    {
      break;
    }
    *((_QWORD *)v26 + 5) = v26 + 16;
    v26[12] = *((_DWORD *)v25 + 12);
    memmove(v26 + 16, (const void *)v25[5], *((unsigned int *)v25 + 12));
    AuthzBasepAddSecurityAttributeValueToLists(v10, v27, 0, 1);
    v25 = (__int64 *)*v25;
    if ( v25 == v3 + 9 )
    {
      goto LABEL_17;
    }
  }
LABEL_38:
  v5 = -1073741670;
LABEL_39:
  v19 = 0;
LABEL_21:
  AuthzBasepFinaliseSecurityAttributesList((_DWORD *)a2, v19);
  return v5;
}
