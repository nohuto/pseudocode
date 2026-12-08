/*
 * XREFs of PfSnOpenVolumesForPrefetch
 * Callers:
 *     PfSnAsyncPrefetchWorker
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetDeviceInterfaces
 *     memset
 *     NtClose
 *     NtCreateEvent
 *     PfMetadataRecordIsEqual
 *     PfpOpenHandleClose
 *     PfpOpenHandleCreate
 *     PfSnIsVolumeMounted
 *     PfSnLogOpenVolumesForPrefetch
 *     PfSnQueryVolumeInfo
 *     PfSnVolumeCheckIsSdBus
 *     PfSnVolumeCheckSeekPenalty
 *     RtlStringCbPrintfW
 */

__int64 __fastcall PfSnOpenVolumesForPrefetch(__int64 *a1, _DWORD *a2)
{
  __int64 v2; // r14
  unsigned int v3; // esi
  WCHAR *v5; // r12
  int v6; // ebx
  unsigned int v7; // eax
  PVOID Pool2; // rax
  _QWORD *v9; // rdi
  NTSTATUS v10; // edi
  int DeviceInterfaces; // eax
  unsigned int v12; // edi
  const WCHAR *i; // rsi
  __int64 v14; // r15
  int IsVolumeMounted; // eax
  int v16; // ecx
  _OWORD *v17; // rax
  _OWORD *v18; // rdi
  int v19; // eax
  __int128 v20; // xmm1
  PVOID v21; // rcx
  PVOID *v22; // rax
  wchar_t *v23; // r15
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rdi
  unsigned int *v27; // rcx
  PVOID *k; // rsi
  int v29; // r8d
  wchar_t *v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rsi
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int64 **v35; // rdx
  HANDLE v36; // rdx
  _QWORD *v37; // rbx
  __int64 v38; // rax
  __int64 **v40; // rcx
  PVOID P; // [rsp+40h] [rbp-99h] BYREF
  PVOID *p_P; // [rsp+48h] [rbp-91h]
  int v43; // [rsp+50h] [rbp-89h] BYREF
  PCWSTR SourceString; // [rsp+58h] [rbp-81h] BYREF
  PVOID v45; // [rsp+60h] [rbp-79h] BYREF
  HANDLE EventHandle; // [rsp+68h] [rbp-71h] BYREF
  __int128 v47; // [rsp+70h] [rbp-69h] BYREF
  __m256i v48; // [rsp+80h] [rbp-59h] BYREF
  __m256i v49; // [rsp+A0h] [rbp-39h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-19h] BYREF
  int j; // [rsp+140h] [rbp+67h] BYREF
  _DWORD *v52; // [rsp+148h] [rbp+6Fh]
  size_t cbDest; // [rsp+150h] [rbp+77h]
  __int64 v54; // [rsp+158h] [rbp+7Fh] BYREF

  v52 = a2;
  v2 = *a1;
  v3 = 0;
  p_P = &P;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  P = &P;
  v45 = 0LL;
  v43 = 0;
  j = 0;
  v47 = 0LL;
  LODWORD(v54) = 0;
  v5 = 0LL;
  SourceString = 0LL;
  v6 = 0;
  memset(&v49, 0, 24);
  v49.m256i_i64[3] = 0x200000000LL;
  memset(&v48, 0, 24);
  v48.m256i_i64[3] = 0x200000000LL;
  EventHandle = 0LL;
  PfSnLogOpenVolumesForPrefetch(v2, 1);
  if ( v2 && (v7 = *(_DWORD *)(v2 + 112), v7 < 0x4000) )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 112 * v7, 'vPcC');
    a1[2] = (__int64)Pool2;
    if ( !Pool2 )
    {
      goto LABEL_54;
    }
    if ( *(_DWORD *)(v2 + 112) )
    {
      do
      {
        v9 = (_QWORD *)(a1[2] + 112LL * v3);
        memset(v9, 0, 0x70uLL);
        v9[1] = v9;
        *v9 = v9;
        ++v3;
        *((_OWORD *)v9 + 2) = 0LL;
        *((_OWORD *)v9 + 3) = 0LL;
        v9[7] |= 0x200000000uLL;
        *((_OWORD *)v9 + 4) = 0LL;
        *((_OWORD *)v9 + 5) = 0LL;
        v9[11] |= 0x200000000uLL;
      }
      while ( v3 < *(_DWORD *)(v2 + 112) );
    }
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = 0LL;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v10 = NtCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
    if ( v10 < 0 )
    {
      goto LABEL_40;
    }
    DeviceInterfaces = IopGetDeviceInterfaces((int *)&GUID_DEVINTERFACE_VOLUME, 0LL, 0, 0, &SourceString, 0LL);
    v5 = (WCHAR *)SourceString;
    v10 = DeviceInterfaces;
    if ( DeviceInterfaces < 0 )
    {
      goto LABEL_40;
    }
    LODWORD(cbDest) = 0;
    v12 = 0;
    for ( i = SourceString; *i; v12 = cbDest )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( i[v14] );
      SourceString = (PCWSTR)(2LL * (unsigned int)(v14 + 1));
      if ( v12 <= (unsigned __int64)SourceString )
      {
        LODWORD(cbDest) = 2 * v14 + 2;
      }
      IsVolumeMounted = PfSnIsVolumeMounted(i, &j, (int *)&v54);
      v16 = j;
      if ( IsVolumeMounted < 0 )
      {
        v16 = 0;
      }
      j = v16;
      if ( v16 && !(_DWORD)v54 && (int)PfSnQueryVolumeInfo(a1[1], i, &v49, &v45, &v43) >= 0 )
      {
        v17 = ExAllocatePool2(POOL_FLAG_PAGED, 0x48uLL, 'vPcC');
        v18 = v17;
        if ( !v17 )
        {
          goto LABEL_54;
        }
        memset(v17, 0, 0x48uLL);
        v19 = v43;
        v20 = *(_OWORD *)&v49.m256i_u64[2];
        v21 = v45;
        v18[1] = *(_OWORD *)v49.m256i_i8;
        *((_DWORD *)v18 + 15) = v19;
        *((_QWORD *)v18 + 8) = v21;
        v18[2] = v20;
        *((_QWORD *)v18 + 6) = i;
        *((_DWORD *)v18 + 14) = v14;
        memset(&v49, 0, 24);
        v22 = p_P;
        v49.m256i_i64[3] = 0x200000000LL;
        if ( *p_P != &P )
        {
LABEL_60:
          __fastfail(3u);
        }
        *((_QWORD *)v18 + 1) = p_P;
        *(_QWORD *)v18 = &P;
        *v22 = v18;
        p_P = (PVOID *)v18;
      }
      i = (const WCHAR *)((char *)i + (_QWORD)SourceString);
    }
    cbDest = v12 + 2;
    v23 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, cbDest, 'vPcC');
    if ( v23 )
    {
      v24 = v2 + *(unsigned int *)(v2 + 108);
      v25 = 0LL;
      v54 = v24;
      for ( j = 0; (unsigned int)v25 < *(_DWORD *)(v2 + 112); j = v25 )
      {
        v26 = a1[2] + 112 * v25;
        v27 = (unsigned int *)(v24 + 96 * v25);
        *(_QWORD *)(v26 + 16) = v24 + *v27;
        *(_DWORD *)(v26 + 24) = v27[1];
        *(_DWORD *)(v26 + 104) = 0;
        *(_QWORD *)(v26 + 96) = v24 + v27[7];
        for ( k = (PVOID *)P; ; k = (PVOID *)*k )
        {
          if ( k == &P )
          {
            goto LABEL_58;
          }
          v29 = *((_DWORD *)k + 15);
          v45 = k[8];
          if ( PfMetadataRecordIsEqual((__int64)v27, &v45, v29) )
          {
            break;
          }
        }
        RtlStringCbPrintfW(v23, cbDest, L"%s\\", k[6]);
        v30 = v23;
        v47 = 0LL;
        v31 = 0x7FFFLL;
        while ( *v30 )
        {
          ++v30;
          if ( !--v31 )
          {
            goto LABEL_34;
          }
        }
        *((_QWORD *)&v47 + 1) = v23;
        LOWORD(v47) = 2 * (0x7FFF - v31);
        WORD1(v47) = v47 + 2;
LABEL_34:
        v32 = (__int64)(k + 2);
        if ( (int)PfpOpenHandleCreate((__int64)&v48, a1[1], (__int64)&v47, 0LL, 1179785, 0x21u, 0x80u, v32) < 0 )
        {
LABEL_58:
          v48.m256i_i64[3] = 0x200000000LL;
          memset(&v48, 0, 24);
          v40 = (__int64 **)a1[4];
          if ( *v40 != a1 + 3 )
          {
            goto LABEL_60;
          }
          *(_QWORD *)v26 = a1 + 3;
          *(_QWORD *)(v26 + 8) = v40;
          *v40 = (__int64 *)v26;
          a1[4] = v26;
        }
        else
        {
          *(_OWORD *)(v26 + 32) = *(_OWORD *)v32;
          *(_OWORD *)(v26 + 48) = *(_OWORD *)(v32 + 16);
          v33 = *(_OWORD *)&v48.m256i_u64[2];
          v48.m256i_i64[3] = 0x200000000LL;
          *(_OWORD *)v32 = 0LL;
          *(_OWORD *)(v32 + 16) = 0LL;
          *(_QWORD *)(v32 + 24) |= 0x200000000uLL;
          v34 = *(_OWORD *)v48.m256i_i8;
          v48.m256i_i64[0] = 0LL;
          *(_OWORD *)(v26 + 64) = v34;
          *(_OWORD *)(v26 + 80) = v33;
          v35 = (__int64 **)a1[6];
          *(_OWORD *)&v48.m256i_u64[1] = 0LL;
          if ( *v35 != a1 + 5 )
          {
            goto LABEL_60;
          }
          *(_QWORD *)v26 = a1 + 5;
          *(_QWORD *)(v26 + 8) = v35;
          *v35 = (__int64 *)v26;
          v36 = EventHandle;
          a1[6] = v26;
          *(_DWORD *)(v26 + 108) ^= (*(_DWORD *)(v26 + 108) ^ PfSnVolumeCheckSeekPenalty((HANDLE *)(v26 + 32), v36)) & 1;
          if ( (*(_DWORD *)(v26 + 108) & 1) != 0 )
          {
            v6 |= 1u;
          }
          else if ( (v6 & 3) == 0 && !(unsigned int)PfSnVolumeCheckIsSdBus((HANDLE *)(v26 + 32), EventHandle) )
          {
            v6 |= 2u;
          }
        }
        v24 = v54;
        v25 = (unsigned int)(j + 1);
      }
      v10 = 0;
      *v52 = v6;
      ExFreePoolWithTag(v23, 0);
    }
    else
    {
LABEL_54:
      v10 = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  else
  {
    v10 = STATUS_INVALID_PARAMETER;
  }
LABEL_40:
  if ( (v49.m256i_i64[3] & 0x400000000LL) != 0 )
  {
    PfpOpenHandleClose((__int64)&v49, a1[1]);
  }
  while ( 1 )
  {
    v37 = P;
    if ( P == &P )
    {
      break;
    }
    if ( *((PVOID **)P + 1) != &P )
    {
      goto LABEL_60;
    }
    v38 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
    {
      goto LABEL_60;
    }
    P = *(PVOID *)P;
    *(_QWORD *)(v38 + 8) = &P;
    if ( (v37[5] & 0x400000000LL) != 0 )
    {
      PfpOpenHandleClose((__int64)(v37 + 2), a1[1]);
    }
    ExFreePoolWithTag(v37, 0);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  if ( EventHandle )
  {
    NtClose(EventHandle);
  }
  PfSnLogOpenVolumesForPrefetch(v2, 0);
  return (unsigned int)v10;
}
