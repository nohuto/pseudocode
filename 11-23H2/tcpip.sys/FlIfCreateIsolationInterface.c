/*
 * XREFs of FlIfCreateIsolationInterface
 * Callers:
 *     FlpProcessIsolationConfiguration
 * Callees:
 *     __security_check_cookie
 *     FlIfpAllocateIsolationInterface
 *     FlIfpFindIsolationInterfaceUnderLock
 *     FlIfpGenerateIsolationInterfaceAlias
 *     FlIfpRegisterNdisInterface
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall FlIfCreateIsolationInterface(
        void *a1,
        __int128 *a2,
        unsigned int a3,
        const void *a4,
        unsigned __int16 a5,
        int a6,
        _OWORD *a7,
        __int64 a8,
        __int16 a9,
        _QWORD *a10,
        _DWORD *a11)
{
  int IsolationInterfaceAlias; // esi
  char v16; // r12
  char *IsolationInterfaceUnderLock; // rdi
  int Parameter; // eax
  __int64 v19; // r8
  const wchar_t *v20; // r9
  __int64 v21; // r9
  _QWORD *v22; // r15
  _QWORD *v23; // r14
  _QWORD *v24; // rbx
  NET_IFINDEX v25; // ecx
  _QWORD *v26; // rcx
  void **v27; // rax
  __int64 v29; // [rsp+20h] [rbp-E0h]
  __int64 v30; // [rsp+28h] [rbp-D8h]
  __int64 v31; // [rsp+28h] [rbp-D8h]
  __int64 v32; // [rsp+28h] [rbp-D8h]
  __int64 v33; // [rsp+38h] [rbp-C8h]
  __int64 v34; // [rsp+38h] [rbp-C8h]
  __int64 v35; // [rsp+38h] [rbp-C8h]
  __int64 v36; // [rsp+40h] [rbp-C0h]
  unsigned int pNetLuidIndex; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v39; // [rsp+60h] [rbp-A0h]
  _DWORD *v40; // [rsp+68h] [rbp-98h]
  __int128 v41; // [rsp+70h] [rbp-90h] BYREF
  __int128 v42; // [rsp+80h] [rbp-80h]
  __int128 v43; // [rsp+90h] [rbp-70h] BYREF
  void *v44; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v45; // [rsp+A8h] [rbp-58h]
  int v46; // [rsp+ACh] [rbp-54h]
  _DWORD v47[60]; // [rsp+B0h] [rbp-50h] BYREF

  v39 = a10;
  v40 = a11;
  *(_QWORD *)&v42 = 0LL;
  DWORD2(v42) = 0;
  IsolationInterfaceAlias = 0;
  v43 = 0LL;
  v41 = 0LL;
  memset(v47, 0, sizeof(v47));
  v38 = 0LL;
  pNetLuidIndex = 0;
  v16 = 0;
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  IsolationInterfaceUnderLock = (char *)FlIfpFindIsolationInterfaceUnderLock(a1, a3);
  if ( IsolationInterfaceUnderLock )
  {
    goto LABEL_14;
  }
  v46 = 0;
  LODWORD(v36) = 8;
  LODWORD(v33) = 8;
  v44 = a1;
  LODWORD(v30) = 0;
  LODWORD(v29) = 16;
  v45 = a3;
  Parameter = NsiGetParameter(
                0LL,
                (__int64)&NPI_MS_NDIS_MODULEID,
                15LL,
                (__int64)&v44,
                v29,
                v30,
                (__int64)&v38,
                v33,
                v36);
  IsolationInterfaceAlias = Parameter;
  if ( Parameter == -1073741275 )
  {
    IsolationInterfaceAlias = NdisIfAllocateNetLuidIndex(6u, &pNetLuidIndex);
    if ( IsolationInterfaceAlias < 0 )
    {
      IsolationInterfaceAlias = -1073741670;
      if ( unk_1C0222703 >= 0 )
      {
        goto LABEL_32;
      }
      v20 = L"NDIS luid index (FLNG)";
      goto LABEL_6;
    }
    v21 = (pNetLuidIndex & 0xFFFFFF | 0x6000000LL) << 24;
    v38 = v21;
  }
  else
  {
    if ( Parameter < 0 )
    {
      goto LABEL_32;
    }
    v21 = v38;
  }
  IsolationInterfaceUnderLock = (char *)FlIfpAllocateIsolationInterface(a1, a2, a3, v21);
  if ( IsolationInterfaceUnderLock )
  {
    v16 = 1;
LABEL_14:
    v22 = IsolationInterfaceUnderLock + 584;
    v23 = IsolationInterfaceUnderLock + 576;
    if ( a9 == 2 )
    {
      *v23 = a8;
    }
    else
    {
      *v22 = a8;
    }
    if ( *((_DWORD *)IsolationInterfaceUnderLock + 14)
      || (IsolationInterfaceAlias = FlIfpGenerateIsolationInterfaceAlias((__int64)IsolationInterfaceUnderLock, a4, a5),
          IsolationInterfaceAlias >= 0)
      && (*((_DWORD *)IsolationInterfaceUnderLock + 11) = a6,
          IsolationInterfaceAlias = FlIfpRegisterNdisInterface(IsolationInterfaceUnderLock, a7),
          IsolationInterfaceAlias >= 0) )
    {
      v24 = IsolationInterfaceUnderLock + 48;
      if ( v16 )
      {
        *(_QWORD *)&v43 = *((_QWORD *)IsolationInterfaceUnderLock + 2);
        *((_QWORD *)&v43 + 1) = *((unsigned int *)IsolationInterfaceUnderLock + 10);
        LODWORD(v33) = 32;
        v42 = 0LL;
        *(_QWORD *)&v41 = 2097536LL;
        *((_QWORD *)&v41 + 1) = *v24;
        LODWORD(v30) = 16;
        v42 = *(_OWORD *)(IsolationInterfaceUnderLock + 24);
        IsolationInterfaceAlias = NsiSetAllParameters(
                                    0LL,
                                    2LL,
                                    (__int64)&NPI_MS_NDIS_MODULEID,
                                    15LL,
                                    (__int64)&v43,
                                    v30,
                                    (__int64)&v41,
                                    v33);
        if ( IsolationInterfaceAlias < 0 )
        {
          goto LABEL_22;
        }
        memset(v47, 255, sizeof(v47));
        v47[8] = 0;
        v47[9] = 0;
        v47[10] = 0;
        v47[30] = 0;
        v47[54] = 0;
        LODWORD(v34) = 240;
        LODWORD(v31) = 8;
        NsiSetAllParameters(
          0LL,
          1LL,
          (__int64)&NPI_MS_IPV4_MODULEID,
          7LL,
          (__int64)(IsolationInterfaceUnderLock + 48),
          v31,
          (__int64)v47,
          v34);
        LODWORD(v35) = 240;
        LODWORD(v32) = 8;
        NsiSetAllParameters(
          0LL,
          1LL,
          (__int64)&NPI_MS_IPV6_MODULEID,
          7LL,
          (__int64)(IsolationInterfaceUnderLock + 48),
          v32,
          (__int64)v47,
          v35);
      }
      *v39 = *v24;
      *v40 = *((_DWORD *)IsolationInterfaceUnderLock + 14);
      goto LABEL_36;
    }
LABEL_22:
    if ( v16 )
    {
      v25 = *((_DWORD *)IsolationInterfaceUnderLock + 14);
      if ( v25 )
      {
        NdisIfDeregisterInterface(v25);
        *((_DWORD *)IsolationInterfaceUnderLock + 14) = 0;
        *((_DWORD *)IsolationInterfaceUnderLock + 11) = 0;
      }
      v26 = *(_QWORD **)IsolationInterfaceUnderLock;
      if ( *(char **)(*(_QWORD *)IsolationInterfaceUnderLock + 8LL) != IsolationInterfaceUnderLock
        || (v27 = (void **)*((_QWORD *)IsolationInterfaceUnderLock + 1), *v27 != IsolationInterfaceUnderLock) )
      {
        __fastfail(3u);
      }
      *v27 = v26;
      v26[1] = v27;
      ExFreePoolWithTag(IsolationInterfaceUnderLock, 0);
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
  if ( unk_1C0222703 < 0 )
  {
    v20 = L"isolation interface (FLNG)";
LABEL_6:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v19, v20);
  }
LABEL_32:
  if ( pNetLuidIndex )
  {
    NdisIfFreeNetLuidIndex(6u, pNetLuidIndex);
  }
LABEL_36:
  ExReleaseResourceLite(&Resource);
  return (unsigned int)IsolationInterfaceAlias;
}
