/*
 * XREFs of EfsOpenEncryptOnCloseFile
 * Callers:
 *     <none>
 * Callees:
 *     EdppCreateContextBlock
 *     EfspFileRequiresEncryption
 *     SrpDeleteEnterpriseId
 */

__int64 __fastcall EfsOpenEncryptOnCloseFile(
        __int64 a1,
        _IRP *a2,
        _OWORD *a3,
        const void **a4,
        const void **a5,
        unsigned __int16 *a6,
        char **a7)
{
  const void **v7; // r12
  char *ContextBlock; // rsi
  const void **v9; // rdi
  bool v13; // zf
  NTSTATUS v14; // ebx
  int v15; // eax
  __int64 v16; // rcx
  void *v17; // rax
  __int64 v19; // [rsp+40h] [rbp-20h] BYREF
  PVOID TokenInformation; // [rsp+48h] [rbp-18h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-10h] BYREF
  char v22; // [rsp+A0h] [rbp+40h] BYREF

  v7 = a5;
  ContextBlock = 0LL;
  TokenInformation = 0LL;
  v9 = 0LL;
  v19 = 0LL;
  v22 = 0;
  UnicodeString = 0LL;
  if ( a3 )
  {
    v13 = a4 == 0LL;
  }
  else
  {
    if ( a4 )
    {
LABEL_5:
      v14 = STATUS_INVALID_PARAMETER;
      goto LABEL_16;
    }
    v13 = a5 == 0LL;
  }
  if ( v13 )
  {
    goto LABEL_5;
  }
  v15 = EfspFileRequiresEncryption(a1, a2, 0, a6, 2, &v22, (__int64)&v19);
  v9 = (const void **)v19;
  v14 = v15;
  if ( v15 >= 0 )
  {
    if ( !v22 )
    {
LABEL_15:
      *a7 = ContextBlock;
      goto LABEL_16;
    }
    v16 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
    v17 = *(void **)(v16 + 32);
    if ( !v17 )
    {
      v17 = *(void **)(v16 + 48);
    }
    v14 = SeQueryInformationToken(v17, TokenUser, &TokenInformation);
    if ( v14 >= 0 )
    {
      v14 = RtlConvertSidToUnicodeString(&UnicodeString, *(PSID *)TokenInformation, 1u);
      if ( v14 >= 0 )
      {
        ContextBlock = EdppCreateContextBlock(POOL_FLAG_NON_PAGED, (const void **)&UnicodeString, a3, a4, v7, v9);
        if ( !ContextBlock )
        {
          v14 = STATUS_NO_MEMORY;
          goto LABEL_16;
        }
        goto LABEL_15;
      }
    }
  }
LABEL_16:
  if ( UnicodeString.Buffer )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  if ( TokenInformation )
  {
    ExFreePoolWithTag(TokenInformation, 0);
  }
  if ( v9 )
  {
    SrpDeleteEnterpriseId(v9);
  }
  return (unsigned int)v14;
}
