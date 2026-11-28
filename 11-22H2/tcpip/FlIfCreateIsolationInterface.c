/*
 * XREFs of FlIfCreateIsolationInterface @ 0x1C01BF0E8
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1C008C470 (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlIfpAllocateIsolationInterface @ 0x1C01BFE20 (FlIfpAllocateIsolationInterface.c)
 *     FlIfpFindIsolationInterfaceUnderLock @ 0x1C01BFF9C (FlIfpFindIsolationInterfaceUnderLock.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C01BFFD0 (FlIfpGenerateIsolationInterfaceAlias.c)
 *     FlIfpRegisterNdisInterface @ 0x1C01C0124 (FlIfpRegisterNdisInterface.c)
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
  char v16; // r12
  __int64 IsolationInterfaceUnderLock; // rdi
  int Parameter; // eax
  __int64 v19; // r8
  const wchar_t *v20; // r9
  __int64 v21; // r9
  _QWORD *v22; // r15
  _QWORD *v23; // r14
  _QWORD *v24; // rbx
  NET_IFINDEX v25; // ecx
  __int64 v26; // rcx
  _QWORD *v27; // rax
  unsigned int pNetLuidIndex; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v31; // [rsp+60h] [rbp-A0h]
  _DWORD *v32; // [rsp+68h] [rbp-98h]
  __int128 v33; // [rsp+70h] [rbp-90h]
  __int128 v34; // [rsp+80h] [rbp-80h]
  __int128 v35; // [rsp+90h] [rbp-70h]
  __int64 v36; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v37; // [rsp+A8h] [rbp-58h]
  int v38; // [rsp+ACh] [rbp-54h]
  _DWORD v39[60]; // [rsp+B0h] [rbp-50h] BYREF

  v31 = a10;
  v32 = a11;
  *(_QWORD *)&v34 = 0LL;
  DWORD2(v34) = 0;
  IsolationInterfaceAlias = 0;
  v35 = 0LL;
  v33 = 0LL;
  memset(v39, 0, sizeof(v39));
  v30 = 0LL;
  pNetLuidIndex = 0;
  v16 = 0;
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  IsolationInterfaceUnderLock = FlIfpFindIsolationInterfaceUnderLock(a1, a3);
  if ( IsolationInterfaceUnderLock )
    goto LABEL_14;
  v38 = 0;
  v36 = a1;
  v37 = a3;
  Parameter = NsiGetParameter(0LL, &NPI_MS_NDIS_MODULEID, 15LL, &v36, 16, 0, &v30, 8, 8);
  IsolationInterfaceAlias = Parameter;
  if ( Parameter == -1073741275 )
  {
    IsolationInterfaceAlias = NdisIfAllocateNetLuidIndex(6u, &pNetLuidIndex);
    if ( IsolationInterfaceAlias < 0 )
    {
      IsolationInterfaceAlias = -1073741670;
      if ( byte_1C0221743 >= 0 )
        goto LABEL_32;
      v20 = L"NDIS luid index (FLNG)";
      goto LABEL_6;
    }
    v21 = (pNetLuidIndex & 0xFFFFFF | 0x6000000LL) << 24;
    v30 = v21;
  }
  else
  {
    if ( Parameter < 0 )
      goto LABEL_32;
    v21 = v30;
  }
  IsolationInterfaceUnderLock = FlIfpAllocateIsolationInterface(a1, a2, a3, v21);
  if ( IsolationInterfaceUnderLock )
  {
    v16 = 1;
LABEL_14:
    v22 = (_QWORD *)(IsolationInterfaceUnderLock + 584);
    v23 = (_QWORD *)(IsolationInterfaceUnderLock + 576);
    if ( a9 == 2 )
      *v23 = a8;
    else
      *v22 = a8;
    if ( *(_DWORD *)(IsolationInterfaceUnderLock + 56)
      || (IsolationInterfaceAlias = FlIfpGenerateIsolationInterfaceAlias(IsolationInterfaceUnderLock, a4, a5),
          IsolationInterfaceAlias >= 0)
      && (*(_DWORD *)(IsolationInterfaceUnderLock + 44) = a6,
          IsolationInterfaceAlias = FlIfpRegisterNdisInterface((NDIS_HANDLE)IsolationInterfaceUnderLock),
          IsolationInterfaceAlias >= 0) )
    {
      v24 = (_QWORD *)(IsolationInterfaceUnderLock + 48);
      if ( v16 )
      {
        *(_QWORD *)&v35 = *(_QWORD *)(IsolationInterfaceUnderLock + 16);
        *((_QWORD *)&v35 + 1) = *(unsigned int *)(IsolationInterfaceUnderLock + 40);
        v34 = 0LL;
        *(_QWORD *)&v33 = 2097536LL;
        *((_QWORD *)&v33 + 1) = *v24;
        v34 = *(_OWORD *)(IsolationInterfaceUnderLock + 24);
        IsolationInterfaceAlias = NsiSetAllParameters(0LL, 2LL, &NPI_MS_NDIS_MODULEID);
        if ( IsolationInterfaceAlias < 0 )
          goto LABEL_22;
        memset(v39, 255, sizeof(v39));
        v39[8] = 0;
        v39[9] = 0;
        v39[10] = 0;
        v39[30] = 0;
        v39[54] = 0;
        NsiSetAllParameters(0LL, 1LL, &NPI_MS_IPV4_MODULEID);
        NsiSetAllParameters(0LL, 1LL, &NPI_MS_IPV6_MODULEID);
      }
      *v31 = *v24;
      *v32 = *(_DWORD *)(IsolationInterfaceUnderLock + 56);
      goto LABEL_36;
    }
LABEL_22:
    if ( v16 )
    {
      v25 = *(_DWORD *)(IsolationInterfaceUnderLock + 56);
      if ( v25 )
      {
        NdisIfDeregisterInterface(v25);
        *(_DWORD *)(IsolationInterfaceUnderLock + 56) = 0;
        *(_DWORD *)(IsolationInterfaceUnderLock + 44) = 0;
      }
      v26 = *(_QWORD *)IsolationInterfaceUnderLock;
      if ( *(_QWORD *)(*(_QWORD *)IsolationInterfaceUnderLock + 8LL) != IsolationInterfaceUnderLock
        || (v27 = *(_QWORD **)(IsolationInterfaceUnderLock + 8), *v27 != IsolationInterfaceUnderLock) )
      {
        __fastfail(3u);
      }
      *v27 = v26;
      *(_QWORD *)(v26 + 8) = v27;
      ExFreePoolWithTag((PVOID)IsolationInterfaceUnderLock, 0);
    }
    else if ( a9 == 2 )
    {
      *v23 = 0LL;
    }
    else
    {
      *v22 = 0LL;
    }
    goto LABEL_32;
  }
  IsolationInterfaceAlias = -1073741670;
  if ( byte_1C0221743 < 0 )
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
