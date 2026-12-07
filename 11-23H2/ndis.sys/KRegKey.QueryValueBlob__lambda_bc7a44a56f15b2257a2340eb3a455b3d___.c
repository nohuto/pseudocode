/*
 * XREFs of KRegKey::QueryValueBlob__lambda_bc7a44a56f15b2257a2340eb3a455b3d___
 * Callers:
 *     ?ReadBoolean@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEA_N@Z
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEAU_MDL@@U?$default_delete@$$BY0A@PEAU_MDL@@@wistd@@@wistd@@QEAA@XZ
 *     ??_V@YAXPEAX@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall KRegKey::QueryValueBlob__lambda_bc7a44a56f15b2257a2340eb3a455b3d___(
        HANDLE *a1,
        UNICODE_STRING *a2,
        char *a3)
{
  HANDLE v6; // rcx
  _BYTE *v7; // rbx
  _BYTE *v8; // rbp
  NTSTATUS v9; // eax
  NTSTATUS v10; // esi
  char v11; // dl
  unsigned int v12; // edi
  PVOID Pool2; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-148h] BYREF
  void *v16; // [rsp+38h] [rbp-140h] BYREF
  _BYTE KeyValueInformation[256]; // [rsp+40h] [rbp-138h] BYREF

  memset(KeyValueInformation, 0, sizeof(KeyValueInformation));
  v6 = *a1;
  v7 = 0LL;
  ResultLength = 0;
  v16 = 0LL;
  v8 = KeyValueInformation;
  v9 = ZwQueryValueKey(v6, a2, KeyValuePartialInformation, KeyValueInformation, 0x100u, &ResultLength);
  v10 = v9;
  if ( v9 != STATUS_BUFFER_OVERFLOW )
  {
    if ( v9 >= 0 )
    {
      goto LABEL_3;
    }
LABEL_18:
    wistd::unique_ptr<_MDL * [0],wistd::default_delete<_MDL * [0]>>::~unique_ptr<_MDL * [0],wistd::default_delete<_MDL * [0]>>(&v16);
    return (unsigned int)v10;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'niBR');
  v16 = Pool2;
  v7 = Pool2;
  if ( !Pool2 )
  {
    v10 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_18;
  }
  v10 = ZwQueryValueKey(*a1, a2, KeyValuePartialInformation, Pool2, ResultLength, &ResultLength);
  if ( v10 < 0 )
  {
    goto LABEL_18;
  }
  v8 = v7;
LABEL_3:
  if ( *((_DWORD *)v8 + 1) != -65519 )
  {
    v10 = STATUS_OBJECT_TYPE_MISMATCH;
    goto LABEL_18;
  }
  v11 = 1;
  if ( *((_DWORD *)v8 + 2) != 1 )
  {
    goto LABEL_11;
  }
  if ( !v8[12] )
  {
    v11 = 0;
    goto LABEL_7;
  }
  if ( v8[12] != 1 )
  {
LABEL_11:
    v12 = -1073741762;
    goto LABEL_8;
  }
LABEL_7:
  *a3 = v11;
  v12 = 0;
LABEL_8:
  if ( v7 )
  {
    operator delete[](v7);
  }
  return v12;
}
