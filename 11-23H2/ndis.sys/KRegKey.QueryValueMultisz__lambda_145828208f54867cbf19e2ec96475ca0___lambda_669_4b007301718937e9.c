/*
 * XREFs of KRegKey::QueryValueMultisz__lambda_145828208f54867cbf19e2ec96475ca0___lambda_669a078cee999b45033530b9c5ed1c6f___
 * Callers:
 *     KRegKey::QueryValueMultisz__lambda_145828208f54867cbf19e2ec96475ca0___lambda_669a078cee999b45033530b9c5ed1c6f____0
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEAU_MDL@@U?$default_delete@$$BY0A@PEAU_MDL@@@wistd@@@wistd@@QEAA@XZ
 *     ??_V@YAXPEAX@Z
 *     ?append@?$KArray@PEAU_KStringAtom@Rtl@@$00@Rtl@@QEAA_NAEBQEAU_KStringAtom@2@@Z
 *     ?GetAtom@?$KStringAtomTableBase@$00@Rtl@@QEAAPEAU_KStringAtom@2@PEB_W@Z
 *     ?reserve@?$KArray@PEAU_KStringAtom@Rtl@@$00@Rtl@@QEAA_N_K@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall KRegKey::QueryValueMultisz__lambda_145828208f54867cbf19e2ec96475ca0___lambda_669a078cee999b45033530b9c5ed1c6f___(
        HANDLE *a1,
        UNICODE_STRING *a2)
{
  HANDLE v4; // rcx
  _BYTE *v5; // rbx
  _BYTE *v6; // rsi
  NTSTATUS v7; // eax
  NTSTATUS v8; // edi
  __int64 v9; // rax
  unsigned __int8 *v10; // rdi
  unsigned int v11; // r8d
  _WORD *v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int8 *v15; // rsi
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE *Pool2; // [rsp+38h] [rbp-C8h] BYREF
  char *Atom; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE KeyValueInformation[256]; // [rsp+50h] [rbp-B0h] BYREF

  memset(KeyValueInformation, 0, sizeof(KeyValueInformation));
  v4 = *a1;
  v5 = 0LL;
  ResultLength = 0;
  Pool2 = 0LL;
  v6 = KeyValueInformation;
  v7 = ZwQueryValueKey(v4, a2, KeyValuePartialInformation, KeyValueInformation, 0x100u, &ResultLength);
  v8 = v7;
  if ( v7 == STATUS_BUFFER_OVERFLOW )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'zSlM');
    v5 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_18;
    }
    v8 = ZwQueryValueKey(*a1, a2, KeyValuePartialInformation, Pool2, ResultLength, &ResultLength);
    if ( v8 >= 0 )
    {
      v6 = v5;
      goto LABEL_6;
    }
LABEL_16:
    wistd::unique_ptr<_MDL * [0],wistd::default_delete<_MDL * [0]>>::~unique_ptr<_MDL * [0],wistd::default_delete<_MDL * [0]>>((void **)&Pool2);
    return (unsigned int)v8;
  }
  if ( v7 < 0 )
  {
    goto LABEL_16;
  }
LABEL_6:
  if ( *((_DWORD *)v6 + 1) != 7 )
  {
    v8 = STATUS_OBJECT_TYPE_MISMATCH;
    goto LABEL_16;
  }
  v9 = *((unsigned int *)v6 + 2);
  if ( (v9 & 1) != 0 )
  {
    v8 = STATUS_INVALID_PARAMETER;
    goto LABEL_16;
  }
  v10 = v6 + 12;
  v11 = 0;
  v12 = v6 + 12;
  v13 = (unsigned __int64)&v6[v9 + 12];
  if ( (unsigned __int64)(v6 + 12) >= v13 )
  {
LABEL_15:
    v8 = STATUS_BUFFER_TOO_SMALL;
    goto LABEL_16;
  }
LABEL_11:
  if ( *v12 )
  {
    while ( 1 )
    {
      if ( (unsigned __int64)++v12 >= v13 )
      {
        goto LABEL_15;
      }
      if ( !*v12 )
      {
        ++v11;
        if ( (unsigned __int64)++v12 < v13 )
        {
          goto LABEL_11;
        }
        goto LABEL_15;
      }
    }
  }
  if ( !Rtl::KArray<Rtl::_KStringAtom *,1>::reserve((unsigned int *)qword_1C00F5730 + 18, v11 + 4LL) )
  {
LABEL_18:
    v8 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_16;
  }
  while ( 1 )
  {
    if ( !*(_WORD *)v10 )
    {
      v8 = 0;
      goto LABEL_16;
    }
    v15 = v10;
    do
    {
      v15 += 2;
    }
    while ( *(_WORD *)v15 );
    Atom = Rtl::KStringAtomTableBase<1>::GetAtom((__int64)qword_1C00F5730, v10);
    if ( !Atom )
    {
      break;
    }
    Rtl::KArray<Rtl::_KStringAtom *,1>::append((__int64)qword_1C00F5730 + 72, &Atom);
    v10 = v15 + 2;
  }
  if ( v5 )
  {
    operator delete[](v5);
  }
  return 3221225626LL;
}
