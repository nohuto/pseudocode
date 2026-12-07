/*
 * XREFs of CmpDoReOpenTransKey
 * Callers:
 *     CmpDoReDoCreateKey
 *     CmpDoReDoDeleteValue
 *     CmpDoReDoRecord
 *     CmpDoReDoRenameKey
 *     CmpDoReDoSetEntireSecurityDescriptor
 *     CmpDoReDoSetKeyUserFlags
 *     CmpDoReDoSetLastWriteTime
 *     CmpDoReDoSetSecurityDescriptor
 *     CmpDoReDoSetValueExisting
 * Callees:
 *     __security_check_cookie
 *     CmpCleanupParseContext
 *     CmpLockRegistry
 *     CmpSplitParentKeyName
 *     CmpUnlockRegistry
 *     ExIsResourceAcquiredSharedLite
 *     Feature_Servicing_CmpDoReOpenTransKeyInfiniteLoop__private_IsEnabledDeviceUsage
 *     memset
 *     ObfDereferenceObject
 *     ObOpenObjectByName
 *     ObReferenceObjectByHandle
 *     ZwClose
 */

__int64 __fastcall CmpDoReOpenTransKey(__int64 a1, __m128i *a2, int a3, _QWORD *a4)
{
  __m128i v4; // xmm1
  char v8; // r14
  int v9; // esi
  char v10; // r12
  __int16 v11; // cx
  __int16 v12; // ax
  HANDLE v13; // rbx
  NTSTATUS v14; // eax
  _QWORD *v15; // rdi
  NTSTATUS v17; // eax
  PVOID Object; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+48h] [rbp-B8h]
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v21; // [rsp+58h] [rbp-A8h] BYREF
  __m128i v22; // [rsp+68h] [rbp-98h] BYREF
  void *v23; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v24[2]; // [rsp+80h] [rbp-80h] BYREF
  HANDLE v25; // [rsp+88h] [rbp-78h]
  __m128i *v26; // [rsp+90h] [rbp-70h]
  int v27; // [rsp+98h] [rbp-68h]
  int v28; // [rsp+9Ch] [rbp-64h]
  __int128 v29; // [rsp+A0h] [rbp-60h]
  _QWORD *v30; // [rsp+B0h] [rbp-50h]
  _OWORD v31[19]; // [rsp+C0h] [rbp-40h] BYREF

  v4 = *a2;
  v30 = a4;
  v19 = a3;
  v24[1] = 0;
  v28 = 0;
  v21 = v4;
  v23 = 0LL;
  Handle = 0LL;
  v22 = 0LL;
  v8 = 0;
  v9 = -1073741762;
  v10 = ExIsResourceAcquiredSharedLite(&CmpRegistryLock) != 0;
  if ( !v4.m128i_i16[0] )
  {
    return (unsigned int)v9;
  }
  while ( 1 )
  {
    memset(v31, 0, 0x128uLL);
    LODWORD(v31[6]) = -1;
    *((_QWORD *)&v31[9] + 1) = &v31[9];
    *(_QWORD *)&v31[9] = &v31[9];
    memset((char *)&v31[13] + 8, 0, 0x50uLL);
    v26 = &v21;
    DWORD2(v31[1]) = 8;
    v24[0] = 48;
    v25 = 0LL;
    v27 = 4928;
    v29 = 0LL;
    v9 = ObOpenObjectByName((__int64)v24, (__int64)CmKeyObjectType, 0, 0LL, a3, (__int64)v31, &Handle);
    CmpCleanupParseContext((__int64)v31, v10);
    if ( v9 >= 0 )
    {
      break;
    }
    if ( (unsigned int)Feature_Servicing_CmpDoReOpenTransKeyInfiniteLoop__private_IsEnabledDeviceUsage() )
    {
      CmpSplitParentKeyName(&v21, &v21, &v22);
      v11 = v21.m128i_i16[0];
      v12 = a2->m128i_i16[1] - v21.m128i_i16[0] - 2;
      v22.m128i_i16[0] = a2->m128i_i16[0] - v21.m128i_i16[0] - 2;
      v22.m128i_i16[1] = v12;
    }
    else
    {
      CmpSplitParentKeyName(a2, &v21, &v22);
      v11 = v21.m128i_i16[0];
    }
    if ( !v11 )
    {
      v13 = Handle;
      goto LABEL_17;
    }
  }
  v13 = Handle;
  Object = 0LL;
  v14 = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)CmKeyObjectType, 0, &Object, 0LL);
  v15 = Object;
  v9 = v14;
  if ( v14 < 0 )
  {
    goto LABEL_15;
  }
  if ( !v10 )
  {
    CmpLockRegistry();
    v8 = 1;
  }
  if ( *(_QWORD *)(a1 + 64) != *(_QWORD *)(*(_QWORD *)(v15[1] + 32LL) + 4152LL) )
  {
    goto LABEL_12;
  }
  if ( v8 )
  {
    CmpUnlockRegistry();
    v8 = 0;
  }
  v15[8] = a1 + 88;
  ObfDereferenceObject(v15);
  v15 = 0LL;
  if ( v22.m128i_i16[0] )
  {
    memset(v31, 0, 0x128uLL);
    LODWORD(v31[6]) = -1;
    *((_QWORD *)&v31[9] + 1) = &v31[9];
    *(_QWORD *)&v31[9] = &v31[9];
    memset((char *)&v31[13] + 8, 0, 0x50uLL);
    v26 = &v22;
    DWORD2(v31[1]) = 8;
    v24[0] = 48;
    v25 = v13;
    v27 = 4928;
    v29 = 0LL;
    v9 = ObOpenObjectByName((__int64)v24, (__int64)CmKeyObjectType, 0, 0LL, v19, (__int64)v31, &v23);
    CmpCleanupParseContext((__int64)v31, v10);
    if ( v9 < 0
      || (Object = 0LL,
          v17 = ObReferenceObjectByHandle(v13, 0, (POBJECT_TYPE)CmKeyObjectType, 0, &Object, 0LL),
          v15 = Object,
          v9 = v17,
          v17 < 0) )
    {
LABEL_13:
      if ( v8 )
      {
        CmpUnlockRegistry();
      }
LABEL_15:
      if ( v15 )
      {
        ObfDereferenceObject(v15);
      }
      goto LABEL_17;
    }
    if ( !v10 )
    {
      CmpLockRegistry();
      v8 = 1;
    }
    if ( *(_QWORD *)(a1 + 64) != *(_QWORD *)(*(_QWORD *)(v15[1] + 32LL) + 4152LL) )
    {
LABEL_12:
      v9 = -1073741762;
      goto LABEL_13;
    }
    if ( v8 )
    {
      CmpUnlockRegistry();
    }
    v15[8] = a1 + 88;
    ObfDereferenceObject(v15);
    ZwClose(v13);
    v13 = v23;
  }
  v9 = 0;
  *v30 = v13;
  v13 = 0LL;
LABEL_17:
  if ( v13 )
  {
    ZwClose(v13);
  }
  return (unsigned int)v9;
}
