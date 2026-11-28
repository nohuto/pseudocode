/*
 * XREFs of EfsOpenEncryptOnCloseFile @ 0x1C02A4DB0
 * Callers:
 *     <none>
 * Callees:
 *     SrpDeleteEnterpriseId @ 0x1C003E858 (SrpDeleteEnterpriseId.c)
 *     EfspFileRequiresEncryption @ 0x1C02A5C40 (EfspFileRequiresEncryption.c)
 *     EdppCreateContextBlock @ 0x1C02A7C68 (EdppCreateContextBlock.c)
 */

__int64 __fastcall EfsOpenEncryptOnCloseFile(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7)
{
  __int64 v7; // r12
  __int64 ContextBlock; // rsi
  void *v9; // rdi
  int v10; // r14d
  int v11; // r13d
  bool v13; // zf
  NTSTATUS v14; // ebx
  int v15; // eax
  __int64 v16; // rcx
  void *v17; // rax
  void *v19; // [rsp+40h] [rbp-20h] BYREF
  PVOID TokenInformation; // [rsp+48h] [rbp-18h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-10h] BYREF
  char v22; // [rsp+A0h] [rbp+40h] BYREF

  v7 = a5;
  ContextBlock = 0LL;
  TokenInformation = 0LL;
  v9 = 0LL;
  v19 = 0LL;
  v22 = 0;
  v10 = a4;
  v11 = a3;
  UnicodeString = 0LL;
  if ( a3 )
  {
    v13 = a4 == 0;
  }
  else
  {
    if ( a4 )
    {
LABEL_5:
      v14 = -1073741811;
      goto LABEL_16;
    }
    v13 = a5 == 0;
  }
  if ( v13 )
    goto LABEL_5;
  v15 = EfspFileRequiresEncryption(a1, a2, 0, a6, 2, (__int64)&v22, (__int64)&v19);
  v9 = v19;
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
      v17 = *(void **)(v16 + 48);
    v14 = SeQueryInformationToken(v17, TokenUser, &TokenInformation);
    if ( v14 >= 0 )
    {
      v14 = RtlConvertSidToUnicodeString(&UnicodeString, *(PSID *)TokenInformation, 1u);
      if ( v14 >= 0 )
      {
        ContextBlock = EdppCreateContextBlock(64, (unsigned int)&UnicodeString, v11, v10, v7, (__int64)v9);
        if ( !ContextBlock )
        {
          v14 = -1073741801;
          goto LABEL_16;
        }
        goto LABEL_15;
      }
    }
  }
LABEL_16:
  if ( UnicodeString.Buffer )
    RtlFreeUnicodeString(&UnicodeString);
  if ( TokenInformation )
    ExFreePoolWithTag(TokenInformation, 0);
  if ( v9 )
    SrpDeleteEnterpriseId(v9);
  return (unsigned int)v14;
}
