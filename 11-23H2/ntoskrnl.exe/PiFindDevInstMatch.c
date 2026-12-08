/*
 * XREFs of PiFindDevInstMatch
 * Callers:
 *     PiProcessDriverInstance
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     PnpRegSzToString
 *     RtlEqualUnicodeString
 *     RtlStringCchPrintfExW
 *     ZwQueryValueKey
 */

__int64 __fastcall PiFindDevInstMatch(
        void *a1,
        const UNICODE_STRING *a2,
        unsigned int *a3,
        UNICODE_STRING *a4,
        _DWORD *a5)
{
  _DWORD *v5; // rax
  unsigned int v6; // ebx
  ULONG v9; // r13d
  unsigned int v10; // r15d
  NTSTATUS RegistryValue; // eax
  PVOID v12; // rcx
  unsigned int *Pool2; // rdi
  PVOID v14; // r14
  int v15; // esi
  __int64 v16; // rax
  NTSTATUS v17; // eax
  unsigned int v18; // edx
  _WORD *v19; // rcx
  wchar_t *v20; // rax
  UNICODE_STRING v22; // xmm0
  unsigned int *v23; // rcx
  __int64 v24; // [rsp+30h] [rbp-38h]
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-28h] BYREF
  UNICODE_STRING String1; // [rsp+50h] [rbp-18h] BYREF
  ULONG ResultLength; // [rsp+C0h] [rbp+58h] BYREF
  PVOID P; // [rsp+C8h] [rbp+60h] BYREF

  v5 = a5;
  v6 = 0;
  a4->Length = 0;
  a4->Buffer = 0LL;
  *v5 = -1;
  *a3 = 0;
  ResultLength = 0;
  P = 0LL;
  v9 = 256;
  v10 = 0;
  ValueName = 0LL;
  String1 = 0LL;
  RegistryValue = IopGetRegistryValue(a1, L"Count", 0, &P);
  if ( RegistryValue < 0 )
  {
    if ( RegistryValue != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      return (unsigned int)RegistryValue;
    }
    return v6;
  }
  v12 = P;
  if ( *((_DWORD *)P + 1) == 4 && *((_DWORD *)P + 3) >= 4u )
  {
    v10 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    *a3 = v10;
  }
  ExFreePoolWithTag(v12, 0);
  Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 0x100uLL, '  pP');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v14 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, '  pP');
  if ( !v14 )
  {
    v23 = Pool2;
    goto LABEL_23;
  }
  v15 = 0;
  if ( !v10 )
  {
LABEL_15:
    ExFreePoolWithTag(Pool2, 0);
    if ( !a4->Length )
    {
      ExFreePoolWithTag(v14, 0);
    }
    return 0LL;
  }
  while ( 1 )
  {
    LODWORD(v24) = v15;
    P = v14;
    RtlStringCchPrintfExW((NTSTRSAFE_PWSTR)v14, 0xAuLL, (NTSTRSAFE_PWSTR *)&P, 0LL, 0, L"%u", v24);
    ValueName.MaximumLength = 20;
    v16 = ((_BYTE *)P - (_BYTE *)v14) >> 1;
    ValueName.Length = (_DWORD)v16 == -1 ? 20 : 2 * v16;
    ValueName.Buffer = (wchar_t *)v14;
    v17 = ZwQueryValueKey(a1, &ValueName, KeyValueFullInformation, Pool2, v9, &ResultLength);
    if ( v17 < 0 )
    {
      break;
    }
    if ( Pool2[1] == 1 )
    {
      v18 = Pool2[3];
      if ( v18 > 2 )
      {
        v19 = (_WORD *)((char *)Pool2 + Pool2[2]);
        LODWORD(P) = 0;
        PnpRegSzToString(v19, v18, (int *)&P);
        String1.MaximumLength = *((_WORD *)Pool2 + 6);
        v20 = (wchar_t *)((char *)Pool2 + Pool2[2]);
        String1.Length = (unsigned __int16)P;
        String1.Buffer = v20;
        if ( RtlEqualUnicodeString(&String1, a2, 1u) )
        {
          v22 = ValueName;
          *a5 = v15;
          *a4 = v22;
          goto LABEL_15;
        }
      }
    }
LABEL_14:
    if ( ++v15 >= v10 )
    {
      goto LABEL_15;
    }
  }
  if ( v17 != STATUS_BUFFER_OVERFLOW && v17 != STATUS_BUFFER_TOO_SMALL )
  {
    goto LABEL_14;
  }
  ExFreePoolWithTag(Pool2, 0);
  v9 = ResultLength;
  Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, '  pP');
  if ( Pool2 )
  {
    --v15;
    goto LABEL_14;
  }
  v23 = (unsigned int *)v14;
LABEL_23:
  ExFreePoolWithTag(v23, 0);
  return 3221225626LL;
}
