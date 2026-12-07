/*
 * XREFs of HalpDmaAllocateChildAdapterV3
 * Callers:
 *     HalGetAdapterV3
 * Callees:
 *     _guard_dispatch_icall
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HalJoinDmaDomain
 *     HalpDmaAllocateLocalContiguousPool
 *     HalpDmaAllocateLocalScatterPool
 *     HalpDmaFindAdapterByDeviceId
 *     HalpDmaGetIommuInterface
 *     HalpDmaIsThinDmaCapable
 *     HalpDmaIsThinDmarCapable
 *     HalpIommuCheckExceptionList
 *     HalpIommuGetSecurityPolicy
 *     IidCloneDeviceId
 *     KeAbPostRelease
 *     memset
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObReferenceObjectByPointer
 *     ZwClose
 */

PHYSICAL_ADDRESS *__fastcall HalpDmaAllocateChildAdapterV3(
        unsigned int a1,
        LONG a2,
        unsigned int a3,
        char a4,
        char a5,
        char a6,
        char a7,
        int a8,
        PHYSICAL_ADDRESS a9,
        ULONG a10,
        size_t a11,
        char a12,
        unsigned int *a13)
{
  unsigned __int64 *v13; // r14
  PHYSICAL_ADDRESS *v14; // rdi
  int SecurityPolicy; // r13d
  __int64 v16; // rbx
  unsigned int v17; // r15d
  struct _NAMED_PIPE_CREATE_PARAMETERS *v18; // r12
  ULONG v19; // esi
  size_t v20; // rbx
  _QWORD *v21; // rdx
  unsigned __int64 v22; // rax
  unsigned int LowPart; // ecx
  char v24; // cl
  __int64 v25; // rcx
  __int64 *v26; // rax
  int LocalScatterPool; // eax
  PHYSICAL_ADDRESS *v29; // rdx
  int v30; // eax
  unsigned __int64 *AdapterByDeviceId; // rax
  __int64 QuadPart; // rcx
  ULONG v33; // eax
  __int64 v34; // [rsp+28h] [rbp-E0h]
  char v35; // [rsp+58h] [rbp-B0h]
  PVOID Object; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE Handle[4]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v38; // [rsp+88h] [rbp-80h]
  _QWORD v39[4]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v40; // [rsp+B8h] [rbp-50h]
  _QWORD v41[18]; // [rsp+C8h] [rbp-40h] BYREF

  v39[0] = 48LL;
  memset(Handle, 0, sizeof(Handle));
  v39[3] = 528LL;
  a12 = 0;
  v35 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v38 = 0LL;
  Object = 0LL;
  memset(v41, 0, 0x50uLL);
  SecurityPolicy = HalpIommuGetSecurityPolicy();
  v39[1] = 0LL;
  v16 = 648LL;
  v39[2] = 0LL;
  v17 = 0;
  v40 = 0LL;
  if ( !a5 )
  {
    v17 = 3 * (a8 + 1);
    v16 = v17 * 8 + 648LL;
  }
  v18 = (struct _NAMED_PIPE_CREATE_PARAMETERS *)a11;
  v19 = a10;
  if ( !a11 && a10 )
  {
    if ( a10 == 2 )
    {
      v19 = 0;
    }
    else if ( SecurityPolicy == 1 )
    {
      return v14;
    }
  }
  a11 = 0LL;
  if ( !v19 || !v18 )
  {
LABEL_5:
    v20 = a11 + v16;
    if ( (int)ObCreateObjectEx(0, HalpDmaAdapterObjectType, (__int64)v39, 0, v34, v20, 0, 0, &Object, 0LL) >= 0 )
    {
      v14 = (PHYSICAL_ADDRESS *)Object;
      memset(Object, 0, v20);
      if ( ObReferenceObjectByPointer(v14, 0x20000u, HalpDmaAdapterObjectType, 0) >= 0
        && (int)ObInsertObjectEx((char *)v14, 0LL, 0x20000, 0, 0, 0LL, (__int64 *)Handle) >= 0 )
      {
        ZwClose(Handle[0]);
        v14[16].QuadPart = 0LL;
        v14[17].QuadPart = 0LL;
        v21 = &MasterAdapter24V3;
        v14[1].QuadPart = (LONGLONG)&HalpDmaOperationsV3;
        BYTE1(v14[19].LowPart) = a6;
        if ( a3 >= 0x20 )
        {
          v21 = &MasterAdapterV3;
        }
        v14->LowPart = 42467329;
        v14[2].LowPart = 1634550856;
        LOBYTE(v14[19].LowPart) = 0;
        v14[20].QuadPart = (LONGLONG)v21;
        if ( a3 < 0x40 )
        {
          v22 = (1LL << a3) - 1;
        }
        else
        {
          v22 = -1LL;
        }
        v14[18].QuadPart = v22;
        if ( v22 >= v21[18] )
        {
          v14[40].QuadPart = 0LL;
          LowPart = a1;
          BYTE2(v14[43].u.LowPart) = 0;
          v14[25].QuadPart = (LONGLONG)&v14[24];
          v14[24].QuadPart = (LONGLONG)&v14[24];
          v14[23].QuadPart = 0LL;
          LOBYTE(v14[28].LowPart) = 0;
          v14[29].LowPart = a1;
          BYTE2(v14[55].u.LowPart) = a4;
          BYTE5(v14[55].QuadPart) = a7;
          v14[57] = a9;
          BYTE1(v14[55].LowPart) = a5;
          v14[48].LowPart = -1;
          v14[56].LowPart = a3;
          v14[78].HighPart = v17 * 8;
          v14[19].HighPart = 3;
          v14[78].LowPart = 0;
          v14[71].QuadPart = 0LL;
          v14[73].QuadPart = (LONGLONG)&v14[72];
          v14[72].QuadPart = (LONGLONG)&v14[72];
          LOBYTE(v14[74].LowPart) = 0;
          v14[77].LowPart = 0;
          v14[60].QuadPart = 0LL;
          v14[62].QuadPart = (LONGLONG)IoFreeAdapterChannelV3Passive;
          v14[63].QuadPart = (LONGLONG)v14;
          if ( !a1 )
          {
            v14[29].LowPart = 0;
            BYTE1(v14[43].LowPart) = 1;
            goto LABEL_15;
          }
          if ( a4 )
          {
            LocalScatterPool = HalpDmaAllocateLocalScatterPool(v14, a1);
          }
          else
          {
            LocalScatterPool = HalpDmaAllocateLocalContiguousPool((__int64)v14, a1);
          }
          if ( LocalScatterPool >= 0 )
          {
            LowPart = v14[29].LowPart;
            BYTE1(v14[43].LowPart) = 0;
LABEL_15:
            *a13 = LowPart;
            v14[31].HighPart = a2;
            v14[65].LowPart = 0;
            v14[66].QuadPart = (LONGLONG)v18;
            if ( a11 )
            {
              v29 = &v14[v17 + 81];
              v14[67].QuadPart = (LONGLONG)v29;
              if ( v35 )
              {
                v30 = ((__int64 (__fastcall *)(_QWORD, size_t, PHYSICAL_ADDRESS *, _QWORD))v41[8])(
                        v41[1],
                        a11,
                        &v14[v17 + 81],
                        0LL);
              }
              else
              {
                v30 = IidCloneDeviceId(0LL, v29, a11);
              }
              if ( v30 >= 0 )
              {
                AdapterByDeviceId = (unsigned __int64 *)HalpDmaFindAdapterByDeviceId(v14[67].QuadPart);
                v13 = AdapterByDeviceId;
                if ( AdapterByDeviceId )
                {
                  if ( (struct _NAMED_PIPE_CREATE_PARAMETERS *)AdapterByDeviceId[66] == v18 )
                  {
                    ObfDereferenceObject(AdapterByDeviceId);
                  }
                  else
                  {
                    ExAcquirePushLockExclusiveEx(AdapterByDeviceId + 40, 0);
                    a12 = 1;
                  }
                }
                if ( !v19
                  || !((__int64 (__fastcall *)(_QWORD, _QWORD))off_140C01E48[0])(
                        (PHYSICAL_ADDRESS)v14[67].QuadPart,
                        0LL) )
                {
                  goto LABEL_17;
                }
                goto LABEL_67;
              }
              v14[67].QuadPart = 0LL;
              if ( v19 == 2 )
              {
                goto LABEL_17;
              }
              if ( SecurityPolicy == 1 )
              {
                goto LABEL_21;
              }
            }
            if ( !v19 )
            {
              goto LABEL_17;
            }
LABEL_67:
            QuadPart = v14[67].QuadPart;
            if ( QuadPart && !HalpIommuCheckExceptionList(QuadPart) )
            {
              if ( v18 && HalpDmaEnableNestedTranslation )
              {
                Handle[3] = &Handle[2];
                Handle[2] = &Handle[2];
                Handle[1] = &Handle[2];
                v38 = 3uLL;
              }
              if ( (*(int (__fastcall **)(PHYSICAL_ADDRESS, HANDLE, PHYSICAL_ADDRESS *))(HalpDmaIommuInterfaceFcnTable
                                                                                       + 160))(
                     v14[66],
                     Handle[1],
                     v14 + 68) >= 0
                || v18
                && HalpDmaEnableNestedTranslation
                && (*(int (__fastcall **)(PHYSICAL_ADDRESS, _QWORD, PHYSICAL_ADDRESS *))(HalpDmaIommuInterfaceFcnTable
                                                                                       + 160))(
                     v14[66],
                     0LL,
                     v14 + 68) >= 0 )
              {
                v14[65].LowPart = v19;
              }
              else if ( v19 != 2 && SecurityPolicy == 1 )
              {
                goto LABEL_85;
              }
            }
LABEL_17:
            v14[64].QuadPart = 0LL;
            if ( (int)HalJoinDmaDomain((__int64)v14, (char **)0xFFFFFFFFFFFFFFFFLL) >= 0 )
            {
              goto LABEL_18;
            }
            v33 = v14[65].LowPart;
            if ( v33 )
            {
              if ( v33 == 2 )
              {
                v14[65].LowPart = 0;
              }
              else if ( SecurityPolicy == 1 )
              {
                goto LABEL_85;
              }
              v14[65].LowPart = 0;
              if ( (int)HalJoinDmaDomain((__int64)v14, (char **)0xFFFFFFFFFFFFFFFFLL) >= 0 )
              {
LABEL_18:
                v24 = a12;
                if ( v13 && a12 )
                {
                  *((_BYTE *)v13 + 346) = 1;
                }
                *(_QWORD *)(v14[64].QuadPart + 56) = v14;
                goto LABEL_20;
              }
            }
LABEL_85:
            ObfDereferenceObject(v14);
            v24 = a12;
            v14 = 0LL;
            Object = 0LL;
LABEL_20:
            if ( v24 )
            {
              if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v13 + 40, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
              {
                ExfTryToWakePushLock((volatile signed __int64 *)v13 + 40);
              }
              KeAbPostRelease((ULONG_PTR)(v13 + 40));
              ObfDereferenceObject(v13);
              v14 = (PHYSICAL_ADDRESS *)Object;
            }
LABEL_21:
            if ( !v35 )
            {
              goto LABEL_22;
            }
            goto LABEL_91;
          }
        }
        ObfDereferenceObject(v14);
      }
    }
    v14 = 0LL;
    goto LABEL_21;
  }
  if ( (int)HalpDmaGetIommuInterface(v18, (USHORT *)v41) < 0 )
  {
    if ( v19 == 2 )
    {
      v19 = 0;
    }
    else if ( SecurityPolicy == 1 )
    {
      return v14;
    }
    goto LABEL_5;
  }
  v35 = 1;
  if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, _QWORD, size_t *))v41[8])(v41[1], 0LL, 0LL, &a11) == -1073741789
    && a11 )
  {
    goto LABEL_5;
  }
  if ( v19 == 2 )
  {
    v19 = 0;
LABEL_42:
    a11 = 0LL;
    goto LABEL_5;
  }
  if ( SecurityPolicy != 1 )
  {
    goto LABEL_42;
  }
LABEL_91:
  ((void (__fastcall *)(_QWORD))v41[3])(v41[1]);
LABEL_22:
  if ( v14 )
  {
    if ( HalpDmaIsThinDmarCapable((__int64)v14) )
    {
      v26 = &HalpDmaOperationsThinRemap;
      goto LABEL_26;
    }
    if ( HalpDmaIsThinDmaCapable(v25) )
    {
      v26 = &HalpDmaOperationsThin;
LABEL_26:
      v14[1].QuadPart = (LONGLONG)v26;
    }
  }
  return v14;
}
