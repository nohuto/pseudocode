/*
 * XREFs of SepRmFetchGlobalSacl
 * Callers:
 *     SepRmGlobalSaclSetWrkr
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlStringCchCatNW
 *     SepRegOpenKey
 *     ZwClose
 *     ZwQueryValueKey
 */

__int64 __fastcall SepRmFetchGlobalSacl(STRSAFE_PCNZWCH *a1, ULONG *a2, _QWORD *a3)
{
  SIZE_T v6; // rbx
  wchar_t *Pool2; // rax
  wchar_t *v8; // rdi
  size_t v9; // rbx
  size_t v10; // rdx
  char *v11; // r9
  wchar_t *v12; // rcx
  wchar_t v13; // ax
  wchar_t *v14; // rax
  NTSTATUS v15; // ebx
  char *v17; // rsi
  PVOID v18; // rax
  ULONG ResultLength; // [rsp+60h] [rbp+30h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp+48h] BYREF

  v6 = *(unsigned __int16 *)a1 + 98LL;
  KeyHandle = 0LL;
  ResultLength = 0;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v6, 'lcSG');
  v8 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_17;
  }
  v9 = v6 >> 1;
  if ( v9 )
  {
    v10 = v9;
    v11 = (char *)((char *)L"\\Registry\\Machine\\SECURITY\\Policy\\GlobalSaclName" - (char *)Pool2);
    v12 = Pool2;
    do
    {
      if ( !(2147483646 - v9 + v10) )
      {
        break;
      }
      v13 = *(wchar_t *)((char *)v12 + (_QWORD)v11);
      if ( !v13 )
      {
        break;
      }
      *v12++ = v13;
      --v10;
    }
    while ( v10 );
    v14 = v12 - 1;
    if ( v10 )
    {
      v14 = v12;
    }
    *v14 = 0;
    if ( v10 )
    {
      RtlStringCchCatNW(v8, v9, a1[1], (unsigned __int64)*(unsigned __int16 *)a1 >> 1);
    }
  }
  v15 = SepRegOpenKey(v8, 0x201u, &KeyHandle);
  if ( v15 >= 0 )
  {
    v15 = ZwQueryValueKey(KeyHandle, &DefaultKey, KeyValuePartialInformation, 0LL, 0, &ResultLength);
    if ( ((int)(v15 + 0x80000000) < 0 || v15 == STATUS_BUFFER_TOO_SMALL) && ResultLength <= 0x1000B )
    {
      v15 = 0;
      if ( ResultLength <= 0xC )
      {
        *a2 = 0;
        *a3 = 0LL;
        goto LABEL_12;
      }
      v17 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'lcSG');
      if ( v17 )
      {
        v15 = ZwQueryValueKey(KeyHandle, &DefaultKey, KeyValuePartialInformation, v17, ResultLength, &ResultLength);
        if ( v15 >= 0 )
        {
          ResultLength -= 12;
          v18 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'lcSG');
          *a3 = v18;
          if ( v18 )
          {
            memmove(v18, v17 + 12, ResultLength);
            *a2 = ResultLength;
          }
          else
          {
            v15 = STATUS_NO_MEMORY;
          }
        }
        ExFreePoolWithTag(v17, 0);
        goto LABEL_12;
      }
LABEL_17:
      v15 = STATUS_NO_MEMORY;
    }
  }
LABEL_12:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  return (unsigned int)v15;
}
