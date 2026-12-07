/*
 * XREFs of IopTrackLink
 * Callers:
 *     IopTrackLink
 *     NtSetInformationFile
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetTransactionParameterBlock
 *     IopGetSetObjectId
 *     IopGetVolumeId
 *     IopMarshalIds
 *     IopSendMessageToTrackService
 *     IopSetRemoteLink
 *     IopTrackLink
 *     KeSetEvent
 *     memmove
 *     memset
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlCompareMemoryUlong
 *     RtlULongSub
 */

__int64 __fastcall IopTrackLink(
        struct _FILE_OBJECT *Object,
        __int64 a2,
        void *a3,
        ULONG a4,
        _KEVENT *a5,
        KPROCESSOR_MODE AccessMode)
{
  struct _FILE_OBJECT *v9; // rsi
  unsigned int *Pool2; // rdi
  NTSTATUS v11; // eax
  void *v12; // r10
  char v13; // r12
  __int64 v14; // rax
  NTSTATUS v15; // ebx
  NTSTATUS v16; // eax
  _KEVENT *v17; // r12
  __int64 v18; // rax
  NTSTATUS v19; // eax
  __int64 v20; // rax
  NTSTATUS v21; // eax
  __int64 v22; // rax
  ULONG v23; // r9d
  ULONG v24; // r8d
  struct _IRP *v25; // rdx
  NTSTATUS VolumeId; // eax
  NTSTATUS v27; // eax
  NTSTATUS v28; // eax
  NTSTATUS SetObjectId; // eax
  __int64 v30; // rdx
  ULONG pulResult[2]; // [rsp+48h] [rbp-2C0h] BYREF
  PVOID P; // [rsp+50h] [rbp-2B8h]
  __int64 v34; // [rsp+58h] [rbp-2B0h]
  struct _FILE_OBJECT *v35; // [rsp+60h] [rbp-2A8h]
  __int64 v36; // [rsp+68h] [rbp-2A0h]
  __int128 v37; // [rsp+70h] [rbp-298h] BYREF
  __int128 v38; // [rsp+80h] [rbp-288h]
  __int128 v39; // [rsp+90h] [rbp-278h]
  __int128 v40; // [rsp+A0h] [rbp-268h]
  _OWORD v41[2]; // [rsp+B0h] [rbp-258h] BYREF
  _OWORD v42[4]; // [rsp+D0h] [rbp-238h] BYREF
  _OWORD v43[2]; // [rsp+110h] [rbp-1F8h] BYREF
  _BYTE v44[400]; // [rsp+130h] [rbp-1D8h] BYREF

  v34 = a2;
  v36 = (__int64)a5;
  P = 0LL;
  v9 = 0LL;
  v35 = 0LL;
  memset(v43, 0, 20);
  memset(v42, 0, sizeof(v42));
  memset(v44, 0, sizeof(v44));
  memset(v41, 0, 20);
  pulResult[0] = 0;
  if ( AccessMode )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(
                              POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED,
                              a4,
                              '  oI');
    P = Pool2;
    memmove(Pool2, a3, a4);
  }
  else
  {
    Pool2 = (unsigned int *)a3;
    P = a3;
  }
  if ( !*(_QWORD *)Pool2 && AccessMode == 1 )
  {
LABEL_93:
    ExFreePoolWithTag(Pool2, 0);
    return 3221225485LL;
  }
  v11 = RtlULongSub(a4, 0xCu, pulResult);
  v13 = 0;
  if ( v11 < 0 )
  {
    if ( AccessMode )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    return 3221225621LL;
  }
  else
  {
    v14 = Pool2[2];
    if ( pulResult[0] < (unsigned int)v14 )
    {
      if ( !AccessMode )
      {
        return 3221225485LL;
      }
      goto LABEL_93;
    }
    if ( (unsigned __int64)(v14 + 36) <= 0x100 )
    {
      if ( v12 )
      {
        *(_QWORD *)pulResult = 0LL;
        v15 = ObReferenceObjectByHandle(v12, 2u, (POBJECT_TYPE)IoFileObjectType, AccessMode, (PVOID *)pulResult, 0LL);
        v9 = *(struct _FILE_OBJECT **)pulResult;
        v35 = *(struct _FILE_OBJECT **)pulResult;
        if ( v15 < 0 )
        {
          if ( AccessMode )
          {
            ExFreePoolWithTag(Pool2, 0);
          }
          return (unsigned int)v15;
        }
      }
      if ( (Object->DeviceObject->Characteristics & 0x10) != 0 )
      {
        SetObjectId = IopGetSetObjectId(Object, (struct _IRP *)v42, 0x40u, 0x9009Cu);
        v15 = SetObjectId;
        if ( SetObjectId == STATUS_OBJECT_NAME_NOT_FOUND )
        {
          goto LABEL_52;
        }
        if ( SetObjectId < 0 )
        {
          goto LABEL_14;
        }
        if ( RtlCompareMemoryUlong(&v42[2], 0x10uLL, 0) == 16 )
        {
          goto LABEL_52;
        }
        if ( IoGetTransactionParameterBlock(Object) )
        {
          goto LABEL_84;
        }
        if ( *(_QWORD *)Pool2 )
        {
          if ( IoGetTransactionParameterBlock(v9) )
          {
            goto LABEL_84;
          }
          if ( *(_QWORD *)Pool2 )
          {
            if ( (v9->DeviceObject->Characteristics & 0x10) != 0 )
            {
              v15 = IopGetSetObjectId(v9, (struct _IRP *)v41, 0x14u, 0x1400E8u);
              if ( v15 < 0 )
              {
                goto LABEL_14;
              }
              v15 = IopGetSetObjectId(v9, (struct _IRP *)&v44[64], 0x40u, 0x900C0u);
              if ( v15 < 0 )
              {
                goto LABEL_14;
              }
              IopMarshalIds((__int64)&v44[128], (__int64)v41, &v44[64], (__int64)Pool2);
              v17 = a5;
              v27 = IopTrackLink(Object, (__int64)a5, 0);
              goto LABEL_58;
            }
            VolumeId = IopGetVolumeId(v9, (__int64)v41);
LABEL_54:
            v15 = VolumeId;
            if ( VolumeId < 0 )
            {
              goto LABEL_14;
            }
            v15 = IopGetSetObjectId(v9, (struct _IRP *)&v44[64], 0x40u, 0x900C0u);
            if ( v15 < 0 )
            {
              goto LABEL_14;
            }
            IopMarshalIds((__int64)&v44[128], (__int64)v41, &v44[64], (__int64)Pool2);
            v17 = a5;
            v15 = IopTrackLink(Object, (__int64)a5, 0);
            if ( v15 < 0 )
            {
              goto LABEL_85;
            }
            v27 = IopGetSetObjectId(Object, 0LL, 0, 0x900A0u);
LABEL_58:
            v15 = v27;
            if ( v27 >= 0 )
            {
              *(_OWORD *)v44 = v42[0];
              *(_OWORD *)&v44[16] = v42[1];
              *(_OWORD *)&v44[32] = v42[2];
              *(_OWORD *)&v44[48] = v42[3];
              v44[16] = _mm_cvtsi128_si32((__m128i)v42[1]) | 1;
              v15 = IopGetSetObjectId(v9, (struct _IRP *)&v44[16], 0x30u, 0x900BCu);
              if ( v15 < 0 )
              {
                IopGetSetObjectId(Object, (struct _IRP *)v42, 0x40u, 0x90098u);
              }
            }
            goto LABEL_85;
          }
        }
        if ( IoGetTransactionParameterBlock(Object) || *(_QWORD *)Pool2 && IoGetTransactionParameterBlock(v9) )
        {
          goto LABEL_84;
        }
        v28 = IopSetRemoteLink(Object, v30, Pool2);
      }
      else
      {
        if ( *(_QWORD *)Pool2 )
        {
          if ( (v9->DeviceObject->Characteristics & 0x10) == 0 )
          {
            v16 = IopGetSetObjectId(Object, (struct _IRP *)v42, 0x40u, 0x9009Cu);
            v15 = v16;
            if ( v16 == STATUS_OBJECT_NAME_NOT_FOUND )
            {
              goto LABEL_15;
            }
            if ( v16 < 0 )
            {
LABEL_14:
              v17 = a5;
LABEL_85:
              if ( AccessMode )
              {
                ExFreePoolWithTag(Pool2, 0);
              }
              if ( v9 )
              {
                ObfDereferenceObject(v9);
              }
              KeSetEvent(v17, 0, 0);
              return (unsigned int)v15;
            }
            if ( RtlCompareMemoryUlong(&v42[2], 0x10uLL, 0) == 16 )
            {
LABEL_15:
              v15 = 0;
              goto LABEL_14;
            }
            if ( !IoGetTransactionParameterBlock(Object) && (!*(_QWORD *)Pool2 || !IoGetTransactionParameterBlock(v9)) )
            {
              v15 = IopGetVolumeId(v9, (__int64)v41);
              if ( v15 >= 0 )
              {
                v15 = IopGetVolumeId(Object, (__int64)v43);
                if ( v15 >= 0 )
                {
                  v15 = IopGetSetObjectId(Object, 0LL, 0, 0x900A0u);
                  if ( v15 >= 0 )
                  {
                    *(_OWORD *)&v44[64] = v42[0];
                    *(_OWORD *)&v44[80] = v42[1];
                    *(_OWORD *)&v44[96] = v42[2];
                    *(_OWORD *)&v44[112] = v42[3];
                    *(_OWORD *)v44 = v42[0];
                    *(_OWORD *)&v44[16] = v42[1];
                    *(_OWORD *)&v44[32] = v42[2];
                    *(_OWORD *)&v44[48] = v42[3];
                    v18 = *(_QWORD *)((char *)v41 + 4) - *(_QWORD *)((char *)v43 + 4);
                    if ( *(_QWORD *)((char *)v41 + 4) == *(_QWORD *)((char *)v43 + 4) )
                    {
                      v18 = *(_QWORD *)((char *)v41 + 12) - *(_QWORD *)((char *)v43 + 12);
                    }
                    if ( v18 )
                    {
                      v44[16] = LOBYTE(v42[1]) | 1;
                    }
                    v19 = IopGetSetObjectId(v9, (struct _IRP *)v44, 0x40u, 0x90098u);
                    v15 = v19;
                    if ( v19 == STATUS_DUPLICATE_NAME || v19 == STATUS_OBJECT_NAME_COLLISION )
                    {
                      v15 = IopGetSetObjectId(v9, (struct _IRP *)&v44[64], 0x40u, 0x900C0u);
                      if ( v15 >= 0 )
                      {
                        v15 = IopGetSetObjectId(v9, (struct _IRP *)&v44[16], 0x30u, 0x900BCu);
                      }
                    }
                    if ( v15 < 0 )
                    {
                      goto LABEL_37;
                    }
                    v13 = 1;
                    v20 = *(_QWORD *)((char *)v41 + 4) - *(_QWORD *)((char *)v43 + 4);
                    if ( *(_QWORD *)((char *)v41 + 4) == *(_QWORD *)((char *)v43 + 4) )
                    {
                      v20 = *(_QWORD *)((char *)v41 + 12) - *(_QWORD *)((char *)v43 + 12);
                    }
                    if ( v20 )
                    {
                      IopMarshalIds((__int64)&v44[128], (__int64)v41, &v44[64], (__int64)Pool2);
                      v37 = v42[0];
                      v38 = v42[1];
                      v39 = v42[2];
                      v40 = v42[3];
                      LOBYTE(v38) = _mm_cvtsi128_si32((__m128i)v42[1]) & 0xFE;
                      v15 = IopSendMessageToTrackService((__int64)v43, &v37, (__int64)&v44[128]);
                    }
                    if ( v15 < 0 )
                    {
LABEL_37:
                      v21 = 0;
                      if ( v13 )
                      {
                        v22 = *(_QWORD *)&v44[64] - *(_QWORD *)&v42[0];
                        if ( *(_QWORD *)&v44[64] == *(_QWORD *)&v42[0] )
                        {
                          v22 = *(_QWORD *)&v44[72] - *((_QWORD *)&v42[0] + 1);
                        }
                        if ( v22 )
                        {
                          v23 = 590012;
                          v24 = 48;
                          v25 = (struct _IRP *)&v44[80];
                        }
                        else
                        {
                          v23 = 589984;
                          v24 = 0;
                          v25 = 0LL;
                        }
                        v21 = IopGetSetObjectId(v9, v25, v24, v23);
                      }
                      if ( v21 >= 0 )
                      {
                        IopGetSetObjectId(Object, (struct _IRP *)v42, 0x40u, 0x90098u);
                      }
                    }
                  }
                }
              }
              goto LABEL_14;
            }
LABEL_84:
            v15 = STATUS_NO_LINK_TRACKING_IN_TRANSACTION;
            goto LABEL_14;
          }
          if ( IopGetSetObjectId(Object, (struct _IRP *)v42, 0x40u, 0x9009Cu) >= 0
            && RtlCompareMemoryUlong(&v42[2], 0x10uLL, 0) != 16 )
          {
            if ( IoGetTransactionParameterBlock(Object) || *(_QWORD *)Pool2 && IoGetTransactionParameterBlock(v9) )
            {
              goto LABEL_84;
            }
            VolumeId = IopGetSetObjectId(v9, (struct _IRP *)v41, 0x14u, 0x1400E8u);
            goto LABEL_54;
          }
LABEL_52:
          v15 = 0;
          goto LABEL_14;
        }
        v15 = IopGetVolumeId(Object, (__int64)v43);
        if ( v15 < 0 )
        {
          goto LABEL_14;
        }
        v15 = IopGetSetObjectId(Object, (struct _IRP *)v42, 0x40u, 0x9009Cu);
        if ( v15 < 0 )
        {
          goto LABEL_14;
        }
        if ( RtlCompareMemoryUlong(&v42[2], 0x10uLL, 0) == 16 )
        {
          goto LABEL_52;
        }
        if ( IoGetTransactionParameterBlock(Object) || *(_QWORD *)Pool2 && IoGetTransactionParameterBlock(v9) )
        {
          goto LABEL_84;
        }
        v37 = v42[0];
        v38 = v42[1];
        v39 = v42[2];
        v40 = v42[3];
        LOBYTE(v38) = _mm_cvtsi128_si32((__m128i)v42[1]) & 0xFE;
        v28 = IopSendMessageToTrackService((__int64)v43, &v37, (__int64)Pool2);
      }
      v15 = v28;
      goto LABEL_14;
    }
    if ( AccessMode )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    return 2147483653LL;
  }
}
