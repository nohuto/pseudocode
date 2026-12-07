/*
 * XREFs of KRegKey::QueryValueBlob__lambda_f1f475d4aaff1d18d6eae9fe5eca1b95___
 * Callers:
 *     ?ReadString@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEAU_MDL@@U?$default_delete@$$BY0A@PEAU_MDL@@@wistd@@@wistd@@QEAA@XZ
 *     ??_V@YAXPEAX@Z
 *     __security_check_cookie
 *     _lambda_f1f475d4aaff1d18d6eae9fe5eca1b95_::operator()
 *     memset
 */

__int64 __fastcall KRegKey::QueryValueBlob__lambda_f1f475d4aaff1d18d6eae9fe5eca1b95___(
        HANDLE *a1,
        UNICODE_STRING *a2,
        void **a3)
{
  HANDLE v5; // rcx
  _BYTE *v6; // rbx
  NTSTATUS v7; // eax
  NTSTATUS v8; // edi
  void *v9; // rsi
  unsigned int v10; // ebx
  PVOID Pool2; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  void *v14; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE KeyValueInformation[256]; // [rsp+40h] [rbp-C0h] BYREF
  void **v16; // [rsp+190h] [rbp+90h] BYREF

  v16 = a3;
  memset(KeyValueInformation, 0, sizeof(KeyValueInformation));
  v5 = *a1;
  v14 = 0LL;
  ResultLength = 0;
  v6 = KeyValueInformation;
  v7 = ZwQueryValueKey(v5, a2, KeyValuePartialInformation, KeyValueInformation, 0x100u, &ResultLength);
  v8 = v7;
  if ( v7 != STATUS_BUFFER_OVERFLOW )
  {
    v9 = 0LL;
    if ( v7 >= 0 )
    {
      goto LABEL_3;
    }
LABEL_12:
    wistd::unique_ptr<_MDL * [0],wistd::default_delete<_MDL * [0]>>::~unique_ptr<_MDL * [0],wistd::default_delete<_MDL * [0]>>(&v14);
    return (unsigned int)v8;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'niBR');
  v14 = Pool2;
  v6 = Pool2;
  if ( !Pool2 )
  {
    v8 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_12;
  }
  v8 = ZwQueryValueKey(*a1, a2, KeyValuePartialInformation, Pool2, ResultLength, &ResultLength);
  if ( v8 < 0 )
  {
    goto LABEL_12;
  }
  v9 = v6;
LABEL_3:
  if ( *((_DWORD *)v6 + 1) != -65518 )
  {
    v8 = STATUS_OBJECT_TYPE_MISMATCH;
    goto LABEL_12;
  }
  v10 = lambda_f1f475d4aaff1d18d6eae9fe5eca1b95_::operator()(&v16, (wchar_t *)v6 + 6, *((_DWORD *)v6 + 2));
  if ( v9 )
  {
    operator delete[](v9);
  }
  return v10;
}
