/*
 * XREFs of KRegKey::QueryValueBlob__lambda_cf61730e764cafb5fbe53142b0d3259b___
 * Callers:
 *     ?ReadV2InterfaceBindings@BindStack@Ndis@@AEAA_NPEBU_GUID@@@Z
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEAU_MDL@@U?$default_delete@$$BY0A@PEAU_MDL@@@wistd@@@wistd@@QEAA@XZ
 *     ??_V@YAXPEAX@Z
 *     __security_check_cookie
 *     _lambda_cf61730e764cafb5fbe53142b0d3259b_::operator()
 *     memset
 */

__int64 __fastcall KRegKey::QueryValueBlob__lambda_cf61730e764cafb5fbe53142b0d3259b___(
        HANDLE *a1,
        __int64 a2,
        Ndis::BindStack *a3)
{
  HANDLE v4; // rcx
  unsigned int *v5; // rbx
  NTSTATUS v6; // eax
  NTSTATUS v7; // edi
  unsigned int *v8; // rsi
  unsigned int v9; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int *Pool2; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE KeyValueInformation[256]; // [rsp+40h] [rbp-C0h] BYREF
  Ndis::BindStack *v14; // [rsp+180h] [rbp+80h] BYREF

  v14 = a3;
  memset(KeyValueInformation, 0, sizeof(KeyValueInformation));
  v4 = *a1;
  Pool2 = 0LL;
  ResultLength = 0;
  v5 = (unsigned int *)KeyValueInformation;
  v6 = ZwQueryValueKey(
         v4,
         (PUNICODE_STRING)&Ndis::FilterListValueName,
         KeyValuePartialInformation,
         KeyValueInformation,
         0x100u,
         &ResultLength);
  v7 = v6;
  if ( v6 != STATUS_BUFFER_OVERFLOW )
  {
    v8 = 0LL;
    if ( v6 >= 0 )
    {
      goto LABEL_3;
    }
LABEL_12:
    wistd::unique_ptr<_MDL * [0],wistd::default_delete<_MDL * [0]>>::~unique_ptr<_MDL * [0],wistd::default_delete<_MDL * [0]>>((void **)&Pool2);
    return (unsigned int)v7;
  }
  Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'niBR');
  v5 = Pool2;
  if ( !Pool2 )
  {
    v7 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_12;
  }
  v7 = ZwQueryValueKey(
         *a1,
         (PUNICODE_STRING)&Ndis::FilterListValueName,
         KeyValuePartialInformation,
         Pool2,
         ResultLength,
         &ResultLength);
  if ( v7 < 0 )
  {
    goto LABEL_12;
  }
  v8 = v5;
LABEL_3:
  if ( v5[1] != 3 )
  {
    v7 = STATUS_OBJECT_TYPE_MISMATCH;
    goto LABEL_12;
  }
  v9 = lambda_cf61730e764cafb5fbe53142b0d3259b_::operator()(&v14, (__int64)(v5 + 3), v5[2]);
  if ( v8 )
  {
    operator delete[](v8);
  }
  return v9;
}
