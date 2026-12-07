/*
 * XREFs of KRegKey::QueryValueBlob__lambda_4865fb945cd28a177f845da523c8204e___
 * Callers:
 *     ndisLWMBuildConfigurationKeyPath
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEAU_MDL@@U?$default_delete@$$BY0A@PEAU_MDL@@@wistd@@@wistd@@QEAA@XZ
 *     ??_V@YAXPEAX@Z
 *     __security_check_cookie
 *     _lambda_4865fb945cd28a177f845da523c8204e_::operator()
 *     memset
 */

__int64 __fastcall KRegKey::QueryValueBlob__lambda_4865fb945cd28a177f845da523c8204e___(
        HANDLE *a1,
        UNICODE_STRING *a2,
        _DWORD *a3)
{
  HANDLE v5; // rcx
  _DWORD *v6; // rbx
  NTSTATUS v7; // eax
  NTSTATUS v8; // edi
  PVOID Pool2; // rax
  void *v10; // rsi
  unsigned int v12; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  void *v14; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE KeyValueInformation[256]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD *v16; // [rsp+190h] [rbp+90h] BYREF

  v16 = a3;
  memset(KeyValueInformation, 0, sizeof(KeyValueInformation));
  v5 = *a1;
  v14 = 0LL;
  ResultLength = 0;
  v6 = KeyValueInformation;
  v7 = ZwQueryValueKey(v5, a2, KeyValuePartialInformation, KeyValueInformation, 0x100u, &ResultLength);
  v8 = v7;
  if ( v7 == STATUS_BUFFER_OVERFLOW )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'niBR');
    v14 = Pool2;
    v6 = Pool2;
    if ( !Pool2 )
    {
      v8 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_9:
      wistd::unique_ptr<_MDL * [0],wistd::default_delete<_MDL * [0]>>::~unique_ptr<_MDL * [0],wistd::default_delete<_MDL * [0]>>(&v14);
      return (unsigned int)v8;
    }
    v8 = ZwQueryValueKey(*a1, a2, KeyValuePartialInformation, Pool2, ResultLength, &ResultLength);
    if ( v8 < 0 )
    {
      goto LABEL_9;
    }
    v10 = v6;
  }
  else
  {
    v10 = 0LL;
    if ( v7 < 0 )
    {
      goto LABEL_9;
    }
  }
  if ( v6[1] != -65406 )
  {
    v8 = STATUS_OBJECT_TYPE_MISMATCH;
    goto LABEL_9;
  }
  v12 = lambda_4865fb945cd28a177f845da523c8204e_::operator()(&v16, v6 + 3, v6[2]);
  if ( v10 )
  {
    operator delete[](v10);
  }
  return v12;
}
