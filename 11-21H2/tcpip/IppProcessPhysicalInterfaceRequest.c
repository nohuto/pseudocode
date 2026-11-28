/*
 * XREFs of IppProcessPhysicalInterfaceRequest @ 0x1C0067200
 * Callers:
 *     IpGetAllTunnelPhysicalInterface @ 0x1C0066030 (IpGetAllTunnelPhysicalInterface.c)
 * Callees:
 *     IppFindOrCreatePath @ 0x1C0050910 (IppFindOrCreatePath.c)
 *     IppCanonicalizeScopeId @ 0x1C0067088 (IppCanonicalizeScopeId.c)
 *     IppValidateRouteLookup @ 0x1C0067598 (IppValidateRouteLookup.c)
 *     IpNlpReferenceNextHop @ 0x1C0068470 (IpNlpReferenceNextHop.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppGetNextHopFromPath @ 0x1C0068974 (IppGetNextHopFromPath.c)
 *     IppResolveNeighbor @ 0x1C0068F24 (IppResolveNeighbor.c)
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppFindAddressInScopeEx @ 0x1C00708B4 (IppFindAddressInScopeEx.c)
 *     IppFindInterfaceByLuid @ 0x1C007F794 (IppFindInterfaceByLuid.c)
 *     IppGetNextCompartment @ 0x1C0089D10 (IppGetNextCompartment.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C00CFB70 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInsertDiscoveryContext @ 0x1C0190064 (IppInsertDiscoveryContext.c)
 */

__int64 __fastcall IppProcessPhysicalInterfaceRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v6; // r15
  volatile signed __int32 *InterfaceByLuid; // r12
  __int64 AddressInScope; // r13
  __int64 v9; // rsi
  PVOID v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rbx
  bool v15; // zf
  PSLIST_ENTRY v16; // rbx
  int AllParameters; // eax
  int Path; // ebx
  __int64 NextHopFromPath; // rax
  PSLIST_ENTRY v20; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  PSLIST_ENTRY v24; // rdi
  int RealNextHopInterfaceInternal; // eax
  int v26; // ecx
  __int64 v27; // rcx
  __int64 v28; // r8
  _QWORD *Pool2; // r14
  __int64 v30; // rbx
  __int64 v31; // rdx
  PSLIST_ENTRY v32; // rax
  KIRQL v33; // di
  __int64 v34; // rdx
  __int64 v35; // r8
  char v36; // [rsp+60h] [rbp-A0h]
  char v37; // [rsp+61h] [rbp-9Fh]
  char v38; // [rsp+62h] [rbp-9Eh]
  unsigned int v39; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v40; // [rsp+68h] [rbp-98h] BYREF
  int v41; // [rsp+6Ch] [rbp-94h]
  unsigned int v42; // [rsp+70h] [rbp-90h] BYREF
  __int64 v43; // [rsp+78h] [rbp-88h]
  PSLIST_ENTRY ListEntry; // [rsp+80h] [rbp-80h] BYREF
  PVOID Context; // [rsp+88h] [rbp-78h]
  PVOID v46; // [rsp+90h] [rbp-70h] BYREF
  PSLIST_ENTRY v47; // [rsp+98h] [rbp-68h]
  __int64 v48; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v49; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v50; // [rsp+B0h] [rbp-50h]
  _QWORD v51[16]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v52[608]; // [rsp+140h] [rbp+40h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v50 = a3;
  v43 = a2;
  v38 = 0;
  v37 = 0;
  LOBYTE(v41) = 0;
  ListEntry = 0LL;
  v6 = 0LL;
  v46 = 0LL;
  InterfaceByLuid = 0LL;
  v48 = 0LL;
  memset(v52, 0, 0x258uLL);
  v49 = 0LL;
  AddressInScope = 0LL;
  v40 = 0;
  v39 = 0;
  v36 = 0;
  v9 = *(_QWORD *)(a1 + 56);
  if ( v9 )
  {
    if ( *(_DWORD *)(a1 + 64) != 16 )
      return (unsigned int)-1073741306;
    *(_QWORD *)(v9 + 8) = 0LL;
    Context = (PVOID)IppGetNextCompartment(a2, 0LL, 0LL);
    v10 = Context;
    if ( !Context )
    {
      Path = -1073741275;
      *(_DWORD *)v9 = -1073741275;
      return (unsigned int)Path;
    }
    if ( *(_WORD *)v3 == 23 )
    {
      v40 = *(_DWORD *)(v3 + 24);
      v11 = 8LL;
    }
    else
    {
      if ( *(_WORD *)v3 != 2 )
        goto LABEL_43;
      v11 = 4LL;
    }
    v12 = v11 + v3;
    v47 = (PSLIST_ENTRY)(v11 + v3);
    if ( IppCanonicalizeScopeId((int *)Context, (const IN6_ADDR *)(v11 + v3), (int *)&v40)
      && (*(unsigned int (__fastcall **)(__int64))(v43 + 176))(v12) )
    {
      if ( *(_WORD *)(v3 + 128) == 23 )
      {
        v39 = *(_DWORD *)(v3 + 152);
        v13 = 136LL;
      }
      else
      {
        v13 = 132LL;
      }
      v14 = v13 + v3;
      if ( (*(unsigned int (__fastcall **)(__int64))(v43 + 176))(v13 + v3) )
      {
        if ( IppCanonicalizeScopeId((int *)v10, (const IN6_ADDR *)v14, (int *)&v39)
          && *(_WORD *)(v3 + 128) == *(_WORD *)v3 )
        {
          AddressInScope = IppFindAddressInScopeEx(v10, v39, v14);
          if ( AddressInScope && *(_DWORD *)(AddressInScope + 24) == 1 && *(int *)(AddressInScope + 104) < 3 )
          {
            IppDereferenceLocalAddress(AddressInScope);
          }
          else if ( AddressInScope )
          {
            v36 = 1;
            if ( *(_DWORD *)(AddressInScope + 24) != 1 )
            {
              Path = -1073741811;
              *(_DWORD *)v9 = -1073741811;
              goto LABEL_55;
            }
            InterfaceByLuid = *(volatile signed __int32 **)(AddressInScope + 8);
            _InterlockedAdd(InterfaceByLuid + 38, 1u);
LABEL_15:
            v16 = v47;
            v42 = v40;
            AllParameters = IppValidateRouteLookup(
                              (_DWORD)v10,
                              (_DWORD)v47,
                              (unsigned int)&v42,
                              (_DWORD)InterfaceByLuid,
                              0LL);
            if ( AllParameters < 0 )
            {
              Path = AllParameters;
            }
            else
            {
              Path = IppFindOrCreatePath((__int64)v10, v16, v42, (__int64)InterfaceByLuid, 0LL, (__int64 *)&ListEntry);
              if ( Path == -1073741275 )
                Path = -1073741252;
              AllParameters = Path;
              if ( Path >= 0 )
              {
                v38 = 1;
                v47 = ListEntry;
                NextHopFromPath = IppGetNextHopFromPath(ListEntry);
                v6 = NextHopFromPath;
                if ( !NextHopFromPath )
                {
                  Path = -1073741275;
                  *(_DWORD *)v9 = -1073741275;
                  goto LABEL_23;
                }
                v37 = 1;
                v48 = *(_QWORD *)(*(_QWORD *)(NextHopFromPath + 8) + 16LL);
                AllParameters = NsiGetAllParameters(1LL, &NPI_MS_NDIS_MODULEID, 0LL, &v48, 8, 0LL, 0, 0LL, 0, v52, 600);
                Path = AllParameters;
                if ( !AllParameters )
                {
                  if ( v52[552] )
                  {
                    *(_DWORD *)v9 = 0;
                    *(_QWORD *)(v9 + 8) = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 16LL);
                    goto LABEL_23;
                  }
                  v23 = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 48LL);
                  if ( *(_DWORD *)(v23 + 20) == 131 && *(int *)(v23 + 24) <= 2 )
                  {
                    Path = -1073741637;
LABEL_69:
                    *(_DWORD *)v9 = Path;
                    goto LABEL_23;
                  }
                  if ( !*(_BYTE *)(v3 + 276) )
                  {
                    Path = 0;
                    *(_DWORD *)v9 = -1073741608;
                    goto LABEL_23;
                  }
                  v24 = v47;
                  RealNextHopInterfaceInternal = IppInspectQueryRealNextHopInterfaceInternal(
                                                   v6,
                                                   (_DWORD)v47,
                                                   (unsigned int)&v46,
                                                   (unsigned int)&v49,
                                                   1);
                  Path = RealNextHopInterfaceInternal;
                  v26 = (unsigned __int8)v41;
                  if ( v46 )
                    v26 = 1;
                  v41 = v26;
                  if ( RealNextHopInterfaceInternal == -1073741802 )
                  {
                    v27 = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 48LL);
                    if ( *(_DWORD *)(v27 + 20) == 131 && *(_DWORD *)(v27 + 24) == 14 )
                    {
                      Pool2 = (_QWORD *)ExAllocatePool2(64LL, 56LL, 1735290953LL);
                      if ( !Pool2 )
                      {
                        if ( byte_1C0219083 < 0 )
                          McTemplateK0z_EtwWriteTransfer(
                            &MICROSOFT_TCPIP_PROVIDER_Context,
                            &TCPIP_MEMORY_FAILURES,
                            v28,
                            L"discovery context (IPNG)");
                        Path = -1073741670;
                        goto LABEL_69;
                      }
                      IpNlpReferenceNextHop(v6);
                      Pool2[2] = v6;
                      _InterlockedIncrement((volatile signed __int32 *)&v24[5]);
                      v30 = v43;
                      v31 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
                      v32 = ListEntry;
                      HIDWORD(ListEntry[5].Next) = (v31 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v31) >> 1)) >> 8;
                      Pool2[3] = v32;
                      Pool2[4] = v50;
                      v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v30 + 22792));
                      IppInsertDiscoveryContext(v30 + 22680, v34, Pool2);
                      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v30 + 22792));
                      LOBYTE(v35) = 1;
                      IppResolveNeighbor(v6, 0LL, v35, 0LL);
                      *(_DWORD *)v9 = 259;
                      Path = 0;
                      KeLowerIrql(v33);
LABEL_84:
                      *(_QWORD *)(v9 + 8) = v49;
                    }
                  }
                  else
                  {
                    if ( RealNextHopInterfaceInternal == -1073676247 )
                    {
                      Path = -1073741252;
                      goto LABEL_23;
                    }
                    if ( RealNextHopInterfaceInternal >= 0 )
                      goto LABEL_84;
                  }
LABEL_23:
                  if ( !v36 )
                  {
LABEL_24:
                    if ( InterfaceByLuid )
                      IppDereferenceInterface((PVOID)InterfaceByLuid);
                    if ( (_BYTE)v41 )
                      IppDereferenceInterface(v46);
                    if ( v37 )
                    {
                      if ( *(_DWORD *)v6 == 1634496585 )
                      {
                        IppDereferenceLocalAddress(v6);
                      }
                      else if ( *(_DWORD *)v6 == 1701736521 )
                      {
                        IppDereferenceNeighbor(v6);
                      }
                    }
                    if ( v38 )
                    {
                      v20 = ListEntry;
                      v15 = LODWORD(ListEntry[5].Next) == 0;
                      HIDWORD(ListEntry[5].Next) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                      if ( v15 )
                        KeBugCheck(0x1Cu);
                      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v20[5], 0xFFFFFFFF) == 1 )
                        IppCleanupPathPrimitive(ListEntry);
                    }
                    goto LABEL_36;
                  }
LABEL_55:
                  IppDereferenceLocalAddress(AddressInScope);
                  goto LABEL_24;
                }
              }
            }
            *(_DWORD *)v9 = AllParameters;
            goto LABEL_23;
          }
          Path = -1073741275;
          *(_DWORD *)v9 = -1073741275;
LABEL_36:
          v10 = Context;
LABEL_37:
          IppDereferenceCompartment(v10);
          return (unsigned int)Path;
        }
      }
      else
      {
        memset(v51, 0, sizeof(v51));
        if ( *(_WORD *)(v3 + 128) == 23 )
        {
          v22 = *(_QWORD *)v14 - v51[0];
          if ( *(_QWORD *)v14 == v51[0] )
            v22 = *(_QWORD *)(v14 + 8) - v51[1];
          v15 = v22 == 0;
        }
        else
        {
          v15 = *(_DWORD *)v14 == LODWORD(v51[0]);
        }
        if ( v15 )
        {
          if ( !*(_QWORD *)(v3 + 256) )
            goto LABEL_15;
          InterfaceByLuid = (volatile signed __int32 *)IppFindInterfaceByLuid(v43);
          if ( InterfaceByLuid )
            goto LABEL_15;
        }
      }
    }
LABEL_43:
    Path = -1073741811;
    *(_DWORD *)v9 = -1073741811;
    goto LABEL_37;
  }
  return 3221225485LL;
}
