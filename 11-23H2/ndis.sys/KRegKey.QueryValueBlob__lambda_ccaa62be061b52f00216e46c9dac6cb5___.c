/*
 * XREFs of KRegKey::QueryValueBlob__lambda_ccaa62be061b52f00216e46c9dac6cb5___
 * Callers:
 *     ?ndisBindReadProtocolDriverFromV2Registry@@YA_NPEAUNDIS_BIND_PROTOCOL_DRIVER@@@Z
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEAU_MDL@@U?$default_delete@$$BY0A@PEAU_MDL@@@wistd@@@wistd@@QEAA@XZ
 *     ??_V@YAXPEAX@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall KRegKey::QueryValueBlob__lambda_ccaa62be061b52f00216e46c9dac6cb5___(
        HANDLE *a1,
        UNICODE_STRING *a2,
        _OWORD *a3)
{
  HANDLE v6; // rcx
  _BYTE *v7; // rdi
  NTSTATUS v8; // eax
  NTSTATUS v9; // esi
  PVOID Pool2; // rax
  void *v11; // rcx
  unsigned int v13; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-138h] BYREF
  void *v15; // [rsp+38h] [rbp-130h] BYREF
  _BYTE KeyValueInformation[256]; // [rsp+40h] [rbp-128h] BYREF

  memset(KeyValueInformation, 0, sizeof(KeyValueInformation));
  v6 = *a1;
  v15 = 0LL;
  ResultLength = 0;
  v7 = KeyValueInformation;
  v8 = ZwQueryValueKey(v6, a2, KeyValuePartialInformation, KeyValueInformation, 0x100u, &ResultLength);
  v9 = v8;
  if ( v8 == STATUS_BUFFER_OVERFLOW )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'niBR');
    v15 = Pool2;
    v7 = Pool2;
    if ( !Pool2 )
    {
      v9 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_9:
      wistd::unique_ptr<_MDL * [0],wistd::default_delete<_MDL * [0]>>::~unique_ptr<_MDL * [0],wistd::default_delete<_MDL * [0]>>(&v15);
      return (unsigned int)v9;
    }
    v9 = ZwQueryValueKey(*a1, a2, KeyValuePartialInformation, Pool2, ResultLength, &ResultLength);
    if ( v9 < 0 )
    {
      goto LABEL_9;
    }
    v11 = v7;
  }
  else
  {
    v11 = 0LL;
    if ( v8 < 0 )
    {
      goto LABEL_9;
    }
  }
  if ( *((_DWORD *)v7 + 1) != 3 )
  {
    v9 = STATUS_OBJECT_TYPE_MISMATCH;
    goto LABEL_9;
  }
  if ( *((_DWORD *)v7 + 2) == 16 )
  {
    *a3 = *(_OWORD *)(v7 + 12);
    v13 = 0;
  }
  else
  {
    v13 = -1073741811;
  }
  if ( v11 )
  {
    operator delete[](v11);
  }
  return v13;
}
