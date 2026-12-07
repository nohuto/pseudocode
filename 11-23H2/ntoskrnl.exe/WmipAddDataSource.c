/*
 * XREFs of WmipAddDataSource
 * Callers:
 *     WmipInitializeDataStructs
 *     WmipProcessWmiRegInfo
 * Callees:
 *     ExFreePoolWithTag
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     WmipAddMofResource
 *     WmipAllocEntry
 *     WmipBuildInstanceSet
 *     WmipCountedToSz
 *     WmipGenerateBinaryMofNotification
 *     WmipGenerateMofResourceNotification
 *     WmipGenerateRegistrationNotification
 *     WmipLinkDataSourceToList
 *     WmipProcessSynchronousEtw
 *     WmipUnreferenceEntry
 */

__int64 __fastcall WmipAddDataSource(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  ULONG_PTR v5; // rbx
  __int64 v6; // rdi
  __int64 v8; // r12
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rsi
  unsigned int i; // r13d
  int v13; // eax
  int v14; // eax
  _QWORD **v15; // rsi
  char v16; // r14
  int v17; // edi
  wchar_t *v18; // rsi
  wchar_t *v19; // rdi
  _QWORD *v21; // rax
  _QWORD *v22; // r14
  __int64 v23; // rax
  bool v24; // zf
  _QWORD *v25; // rax
  __int64 v26; // rcx
  _QWORD *v27; // r14
  char v28[8]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v29; // [rsp+38h] [rbp-30h] BYREF
  _OWORD v30[2]; // [rsp+48h] [rbp-20h] BYREF
  char v31; // [rsp+B0h] [rbp+48h]

  v5 = *(_QWORD *)(a1 + 32);
  v28[0] = 0;
  v31 = 0;
  v6 = a2;
  v8 = 0LL;
  v29 = 0LL;
  v30[0] = 0LL;
  if ( !v5 )
  {
    v9 = WmipAllocEntry((__int64)&WmipDSChunkInfo);
    v5 = (ULONG_PTR)v9;
    if ( !v9 )
    {
      return (unsigned int)-1073741670;
    }
    v10 = v9 + 5;
    *(_DWORD *)(v5 + 64) = 4;
    v31 = 1;
    v10[1] = v10;
    *v10 = v10;
    *(_QWORD *)(v5 + 72) = v5 + 80;
    *(_OWORD *)(v5 + 80) = 0LL;
    *(_OWORD *)(v5 + 96) = 0LL;
    *(_DWORD *)(v5 + 56) = *(_DWORD *)(a1 + 56);
  }
  v11 = v6 + 24;
  for ( i = 0; i < *(_DWORD *)(v6 + 16); ++i )
  {
    v13 = *(_DWORD *)(v11 + 16);
    if ( (v13 & 0x10000) == 0 && (v13 & 0x81000) != 0x80000 )
    {
      v21 = WmipAllocEntry((__int64)&WmipISChunkInfo);
      v22 = v21;
      if ( !v21 )
      {
        v17 = -1073741670;
LABEL_43:
        v16 = v31;
LABEL_41:
        if ( v5 && v16 )
        {
          *(_DWORD *)(v5 + 16) |= 1u;
          WmipUnreferenceEntry((__int64)&WmipDSChunkInfo, (volatile signed __int64 *)v5);
        }
        return (unsigned int)v17;
      }
      *((_DWORD *)v21 + 4) |= 8u;
      v21[7] = v11;
      v21[8] = v5;
      v17 = WmipBuildInstanceSet(v11, v6, a3, (__int64)v21, *(_DWORD *)(v5 + 56));
      v23 = *(_QWORD *)v11 - WmipBinaryMofGuid;
      if ( *(_QWORD *)v11 == WmipBinaryMofGuid )
      {
        v23 = *(_QWORD *)(v11 + 8) - 0x102906C9A000F0B2LL;
      }
      v24 = v23 == 0;
      v25 = (_QWORD *)(v5 + 40);
      v26 = *(_QWORD *)(v5 + 40);
      if ( v24 )
      {
        v8 = (__int64)v22;
      }
      v27 = v22 + 5;
      if ( *(_QWORD **)(v26 + 8) != v25 )
      {
        __fastfail(3u);
      }
      *v27 = v26;
      v27[1] = v25;
      *(_QWORD *)(v26 + 8) = v27;
      *v25 = v27;
      if ( v17 < 0 )
      {
        goto LABEL_43;
      }
      v6 = a2;
    }
    v11 += 32LL;
  }
  v14 = *(_DWORD *)(a1 + 48) & 0x40000000;
  if ( v14 )
  {
    *((_QWORD *)&v29 + 1) = &v29;
    *(_QWORD *)&v29 = &v29;
    *((_QWORD *)&v30[0] + 1) = v30;
    *(_QWORD *)&v30[0] = v30;
  }
  v15 = (_QWORD **)((unsigned __int64)&v29 & -(__int64)(v14 != 0));
  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v16 = v31;
  v17 = WmipLinkDataSourceToList(v5, v31, (__int64)v15);
  KeReleaseMutex(&WmipSMMutex, 0);
  if ( v15 )
  {
    WmipProcessSynchronousEtw(v15);
  }
  if ( v17 < 0 )
  {
    goto LABEL_41;
  }
  *(_QWORD *)(a1 + 32) = v5;
  if ( v8 )
  {
    WmipGenerateBinaryMofNotification(v8, &GUID_MOF_RESOURCE_ADDED_NOTIFICATION);
  }
  if ( a4 )
  {
    v18 = WmipCountedToSz(a4);
  }
  else
  {
    v18 = 0LL;
  }
  if ( a5 )
  {
    v19 = WmipCountedToSz(a5);
  }
  else
  {
    v19 = 0LL;
  }
  if ( v18 )
  {
    if ( *v18 && v19 && *v19 && (int)WmipAddMofResource(v5, v18, 0, v19, v28) >= 0 && v28[0] )
    {
      WmipGenerateMofResourceNotification(v18, v19, &GUID_MOF_RESOURCE_ADDED_NOTIFICATION, 1);
    }
    ExFreePoolWithTag(v18, 0);
  }
  if ( v19 )
  {
    ExFreePoolWithTag(v19, 0);
  }
  WmipGenerateRegistrationNotification(v5, 1);
  return 0;
}
