/*
 * XREFs of FlIfCreateIsolationInterface @ 0x1C01B46BC
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1C00A3CB8 (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlIfpAllocateIsolationInterface @ 0x1C01B53C0 (FlIfpAllocateIsolationInterface.c)
 *     FlIfpFindIsolationInterfaceUnderLock @ 0x1C01B553C (FlIfpFindIsolationInterfaceUnderLock.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C01B5570 (FlIfpGenerateIsolationInterfaceAlias.c)
 *     FlIfpRegisterNdisInterface @ 0x1C01B56C4 (FlIfpRegisterNdisInterface.c)
 */

__int64 __fastcall FlIfCreateIsolationInterface(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int16 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int16 a9,
        _QWORD *a10,
        _DWORD *a11)
{
  NDIS_STATUS IsolationInterfaceAlias; // esi
  char v16; // r14
  __int64 IsolationInterfaceUnderLock; // rdi
  int Parameter; // eax
  __int64 v19; // r8
  const wchar_t *v20; // r9
  __int64 v21; // r9
  NET_IFINDEX v22; // ecx
  __int64 v23; // rax
  _QWORD *v24; // rcx
  unsigned int pNetLuidIndex; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v28; // [rsp+60h] [rbp-A0h]
  _DWORD *v29; // [rsp+68h] [rbp-98h]
  __int128 v30; // [rsp+70h] [rbp-90h]
  __int128 v31; // [rsp+80h] [rbp-80h]
  __int128 v32; // [rsp+90h] [rbp-70h]
  __int64 v33; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v34; // [rsp+A8h] [rbp-58h]
  int v35; // [rsp+ACh] [rbp-54h]
  _QWORD v36[30]; // [rsp+B0h] [rbp-50h] BYREF

  v28 = a10;
  v29 = a11;
  *(_QWORD *)&v32 = 0LL;
  DWORD2(v32) = 0;
  IsolationInterfaceAlias = 0;
  v30 = 0LL;
  v31 = 0LL;
  memset(v36, 0, sizeof(v36));
  v27 = 0LL;
  pNetLuidIndex = 0;
  v16 = 0;
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  IsolationInterfaceUnderLock = FlIfpFindIsolationInterfaceUnderLock(a1, a3);
  if ( IsolationInterfaceUnderLock )
    goto LABEL_14;
  v35 = 0;
  v33 = a1;
  v34 = a3;
  Parameter = NsiGetParameter(0LL, &NPI_MS_NDIS_MODULEID, 15LL, &v33, 16, 0, &v27, 8, 8);
  IsolationInterfaceAlias = Parameter;
  if ( Parameter == -1073741275 )
  {
    IsolationInterfaceAlias = NdisIfAllocateNetLuidIndex(6u, &pNetLuidIndex);
    if ( IsolationInterfaceAlias < 0 )
    {
      IsolationInterfaceAlias = -1073741670;
      if ( byte_1C0219083 >= 0 )
        goto LABEL_32;
      v20 = L"NDIS luid index (FLNG)";
      goto LABEL_6;
    }
    v21 = (pNetLuidIndex & 0xFFFFFF | 0x6000000LL) << 24;
    v27 = v21;
  }
  else
  {
    if ( Parameter < 0 )
      goto LABEL_32;
    v21 = v27;
  }
  IsolationInterfaceUnderLock = FlIfpAllocateIsolationInterface(a1, a2, a3, v21);
  if ( IsolationInterfaceUnderLock )
  {
    v16 = 1;
LABEL_14:
    if ( a9 == 2 )
      *(_QWORD *)(IsolationInterfaceUnderLock + 576) = a8;
    else
      *(_QWORD *)(IsolationInterfaceUnderLock + 584) = a8;
    if ( *(_DWORD *)(IsolationInterfaceUnderLock + 56)
      || (IsolationInterfaceAlias = FlIfpGenerateIsolationInterfaceAlias(IsolationInterfaceUnderLock, a4, a5),
          IsolationInterfaceAlias >= 0)
      && (*(_DWORD *)(IsolationInterfaceUnderLock + 44) = a6,
          IsolationInterfaceAlias = FlIfpRegisterNdisInterface((NDIS_HANDLE)IsolationInterfaceUnderLock),
          IsolationInterfaceAlias >= 0) )
    {
      if ( v16 )
      {
        HIDWORD(v30) = 0;
        *(_QWORD *)&v30 = *(_QWORD *)(IsolationInterfaceUnderLock + 16);
        DWORD2(v30) = *(_DWORD *)(IsolationInterfaceUnderLock + 40);
        *(_QWORD *)&v31 = 2097536LL;
        *((_QWORD *)&v31 + 1) = *(_QWORD *)(IsolationInterfaceUnderLock + 48);
        v32 = *(_OWORD *)(IsolationInterfaceUnderLock + 24);
        IsolationInterfaceAlias = NsiSetAllParameters(0LL, 2LL, &NPI_MS_NDIS_MODULEID);
        if ( IsolationInterfaceAlias < 0 )
          goto LABEL_22;
        memset(v36, 255, sizeof(v36));
        v36[4] = 0LL;
        LODWORD(v36[5]) = 0;
        LODWORD(v36[15]) = 0;
        LODWORD(v36[27]) = 0;
        NsiSetAllParameters(0LL, 1LL, &NPI_MS_IPV4_MODULEID);
        NsiSetAllParameters(0LL, 1LL, &NPI_MS_IPV6_MODULEID);
      }
      *v28 = *(_QWORD *)(IsolationInterfaceUnderLock + 48);
      *v29 = *(_DWORD *)(IsolationInterfaceUnderLock + 56);
      goto LABEL_36;
    }
LABEL_22:
    if ( v16 )
    {
      v22 = *(_DWORD *)(IsolationInterfaceUnderLock + 56);
      if ( v22 )
      {
        NdisIfDeregisterInterface(v22);
        *(_DWORD *)(IsolationInterfaceUnderLock + 56) = 0;
        *(_DWORD *)(IsolationInterfaceUnderLock + 44) = 0;
      }
      v23 = *(_QWORD *)IsolationInterfaceUnderLock;
      if ( *(_QWORD *)(*(_QWORD *)IsolationInterfaceUnderLock + 8LL) != IsolationInterfaceUnderLock
        || (v24 = *(_QWORD **)(IsolationInterfaceUnderLock + 8), *v24 != IsolationInterfaceUnderLock) )
      {
        __fastfail(3u);
      }
      *v24 = v23;
      *(_QWORD *)(v23 + 8) = v24;
      ExFreePoolWithTag((PVOID)IsolationInterfaceUnderLock, 0);
    }
    else if ( a9 == 2 )
    {
      *(_QWORD *)(IsolationInterfaceUnderLock + 576) = 0LL;
    }
    else
    {
      *(_QWORD *)(IsolationInterfaceUnderLock + 584) = 0LL;
    }
    goto LABEL_32;
  }
  IsolationInterfaceAlias = -1073741670;
  if ( byte_1C0219083 < 0 )
  {
    v20 = L"isolation interface (FLNG)";
LABEL_6:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v19, v20);
  }
LABEL_32:
  if ( pNetLuidIndex )
    NdisIfFreeNetLuidIndex(6u, pNetLuidIndex);
LABEL_36:
  ExReleaseResourceLite(&Resource);
  return (unsigned int)IsolationInterfaceAlias;
}
