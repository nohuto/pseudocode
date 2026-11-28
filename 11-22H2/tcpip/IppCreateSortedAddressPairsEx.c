/*
 * XREFs of IppCreateSortedAddressPairsEx @ 0x1C00B35A4
 * Callers:
 *     IpGetAllSortedAddressParameters @ 0x1C00B34C0 (IpGetAllSortedAddressParameters.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C0048A0C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C0048AF8 (IppDereferenceCompartment.c)
 *     Ipv4AddressScope @ 0x1C005A070 (Ipv4AddressScope.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C005A0D0 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     IppEvaluateSortInformationEx @ 0x1C00B39B4 (IppEvaluateSortInformationEx.c)
 *     IppSortAddressPairsForShortConnections @ 0x1C00B480C (IppSortAddressPairsForShortConnections.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C00B4944 (IppGetAllUnicastAddressesOnHost.c)
 *     IppFreeFlatAddressSet @ 0x1C00B4C88 (IppFreeFlatAddressSet.c)
 *     IppQualifyAddresses @ 0x1C00B4D04 (IppQualifyAddresses.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppTraceSortedAddressPairs @ 0x1C019C7C8 (IppTraceSortedAddressPairs.c)
 */

__int64 __fastcall IppCreateSortedAddressPairsEx(
        int *a1,
        int a2,
        __int64 a3,
        _DWORD *a4,
        __int64 a5,
        unsigned int a6,
        _QWORD *a7,
        unsigned int *a8)
{
  volatile signed __int32 *v9; // rdi
  void *v10; // r14
  _DWORD *v11; // r13
  int AllUnicastAddressesOnHost; // ebx
  __int64 v13; // r8
  __int64 v14; // rdi
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  unsigned int v17; // eax
  unsigned int v18; // esi
  int v19; // r13d
  int v20; // ebx
  unsigned int v21; // esi
  _DWORD *v22; // r15
  unsigned __int64 v23; // r12
  __int64 v24; // rax
  _DWORD *v25; // rdi
  unsigned __int64 i; // rcx
  _QWORD *v27; // rcx
  _QWORD *v28; // r12
  size_t v29; // r9
  __int64 v30; // rax
  int v31; // edx
  __int64 *v32; // rcx
  unsigned int v33; // edx
  __int64 v34; // r15
  _BYTE *v35; // rdx
  unsigned int v36; // r13d
  const UCHAR *v37; // rdi
  SCOPE_LEVEL v38; // eax
  const wchar_t *v40; // r9
  __int64 v41; // rdi
  unsigned int v42; // [rsp+48h] [rbp-59h] BYREF
  volatile signed __int32 *CompartmentById; // [rsp+50h] [rbp-51h]
  unsigned int v44; // [rsp+58h] [rbp-49h] BYREF
  size_t NumOfElements; // [rsp+60h] [rbp-41h] BYREF
  _DWORD *v46; // [rsp+68h] [rbp-39h]
  _QWORD v47[2]; // [rsp+70h] [rbp-31h] BYREF
  _DWORD *v48; // [rsp+80h] [rbp-21h]
  __int64 Pool2; // [rsp+88h] [rbp-19h]

  v9 = 0LL;
  v42 = 0;
  v10 = 0LL;
  LODWORD(NumOfElements) = 0;
  v11 = 0LL;
  v44 = a6;
  *a8 = 0;
  v47[1] = v47;
  v47[0] = v47;
  v46 = 0LL;
  *a4 = 0;
  if ( a6 )
  {
    CompartmentById = IppFindCompartmentById((__int64)&Ipv4Global, *a1);
    v9 = CompartmentById;
    IppQualifyAddresses(a1, &v44, a5, 0LL);
    AllUnicastAddressesOnHost = IppGetAllUnicastAddressesOnHost(a1, CompartmentById, v47, &v42);
    if ( AllUnicastAddressesOnHost < 0 )
      goto LABEL_44;
    v14 = v42;
    if ( v42 )
    {
      v15 = v42 * (unsigned __int64)a6;
      if ( v15 > 0xFFFFFFFF )
        goto LABEL_58;
      v16 = 44LL * (unsigned int)v15;
      v17 = -1;
      if ( v16 <= 0xFFFFFFFF )
        v17 = v16;
      v42 = v16 > 0xFFFFFFFF ? 0xC0000095 : 0;
      if ( v16 > 0xFFFFFFFF || (Pool2 = ExAllocatePool2(64LL, v17, 1935765577LL), (v10 = (void *)Pool2) == 0LL) )
      {
LABEL_58:
        AllUnicastAddressesOnHost = -1073741670;
        if ( byte_1C0221743 >= 0 )
          goto LABEL_43;
        v40 = L"sort element (IPNG)";
        goto LABEL_60;
      }
      v18 = 0;
      v19 = a5;
      v20 = (int)CompartmentById;
      do
      {
        IppEvaluateSortInformationEx(
          (_DWORD)a1,
          v20,
          v19,
          v18++,
          (__int64)v47,
          v14,
          (__int64)v10,
          (__int64)&NumOfElements);
        v19 += 28;
      }
      while ( v18 < a6 );
      v21 = NumOfElements;
      AllUnicastAddressesOnHost = v42;
      v22 = a4;
      v11 = v46;
      if ( (_DWORD)NumOfElements )
      {
        qsort(
          v10,
          (unsigned int)NumOfElements,
          0x2CuLL,
          (int (__cdecl *)(const void *, const void *))IppCompareSortAddressInfoQSortProc);
        if ( v21 > 0x1F4 )
          v21 = 500;
        v23 = 4 * v14;
        v44 = v21;
        v24 = ExAllocatePool2(64LL, 4 * v14, 1935765577LL);
        v46 = (_DWORD *)v24;
        v11 = (_DWORD *)v24;
        if ( v24 )
        {
          if ( (_DWORD)v14 )
          {
            v25 = (_DWORD *)v24;
            for ( i = v23 >> 2; i; --i )
              *v25++ = 500;
          }
          if ( v21 )
          {
            v27 = a7;
            v28 = v10;
            v29 = v21;
            v48 = a7;
            NumOfElements = v21;
            do
            {
              *v27 = *v28;
              v30 = *(unsigned int *)v28;
              v31 = v11[v30];
              if ( v31 == 500 )
              {
                v32 = (__int64 *)v47[0];
                while ( 1 )
                {
                  if ( v32 == v47 )
                  {
                    v41 = 0LL;
                    goto LABEL_28;
                  }
                  v33 = *((_DWORD *)v32 + 4);
                  if ( v33 > (unsigned int)v30 )
                    break;
                  v32 = (__int64 *)*v32;
                  v30 = (unsigned int)v30 - v33;
                }
                v41 = v32[v30 + 3];
LABEL_28:
                v34 = a3 + 28LL * (unsigned int)*a4;
                *(_WORD *)v34 = 23;
                v35 = **(_BYTE ***)(v41 + 16);
                if ( *(int **)(**(_QWORD **)(v41 + 8) + 40LL) == &Ipv4Global )
                {
                  *(IN6_ADDR *)(v34 + 8) = in6addr_v4mappedprefix;
                  *(_BYTE *)(v34 + 20) = *v35;
                  *(_BYTE *)(v34 + 21) = v35[1];
                  *(_BYTE *)(v34 + 22) = v35[2];
                  *(_BYTE *)(v34 + 23) = v35[3];
                  v36 = *(_DWORD *)(*(_QWORD *)(v41 + 16) + 8LL);
                  *(_DWORD *)(v34 + 24) = v36;
                  v37 = **(const UCHAR ***)(v41 + 16);
                  v38 = Ipv4AddressScope(v37);
                  if ( v38 == ScopeLevelGlobal || *v37 == 127 )
                  {
                    *(_DWORD *)(v34 + 24) = 0;
                    v36 = 0;
                  }
                  v29 = NumOfElements;
                  if ( v36 >> 28 == v38 )
                    *(_DWORD *)(v34 + 24) = v36 & 0xFFFFFFF;
                  v11 = v46;
                }
                else
                {
                  *(_OWORD *)(v34 + 8) = *(_OWORD *)v35;
                  *(_DWORD *)(v34 + 24) = *(_DWORD *)(*(_QWORD *)(v41 + 16) + 8LL);
                  IN6_UNCANONICALIZE_SCOPE_ID(**(__m128i ***)(v41 + 16), (_DWORD *)(v34 + 24));
                }
                v11[*(unsigned int *)v28] = *a4;
                v27 = v48;
                *v48 = *a4;
                *(_DWORD *)v28 = (*a4)++;
              }
              else
              {
                *(_DWORD *)v27 = v31;
                *(_DWORD *)v28 = v31;
              }
              ++v27;
              v28 = (_QWORD *)((char *)v28 + 44);
              --v29;
              v48 = v27;
              NumOfElements = v29;
            }
            while ( v29 );
            AllUnicastAddressesOnHost = v42;
            v21 = v44;
            v10 = (void *)Pool2;
            v22 = a4;
          }
          if ( (byte_1C0221745 & 0x20) != 0 )
            IppTraceSortedAddressPairs(a3, a5, (_DWORD)v10, (_DWORD)a7, v21, a2);
          if ( a2 != 2 && (int)IppSortAddressPairsForShortConnections((_DWORD)a7, (_DWORD)v10, v21, a6, *v22) < 0 )
            goto LABEL_43;
          *a8 = v21;
          goto LABEL_42;
        }
        AllUnicastAddressesOnHost = -1073741670;
        if ( byte_1C0221743 >= 0 )
          goto LABEL_43;
        v40 = L"source index array (IPNG)";
LABEL_60:
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v13, v40);
        goto LABEL_43;
      }
    }
LABEL_42:
    AllUnicastAddressesOnHost = 0;
LABEL_43:
    v9 = CompartmentById;
    goto LABEL_44;
  }
  AllUnicastAddressesOnHost = 0;
LABEL_44:
  IppFreeFlatAddressSet(v47);
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  if ( v9 )
    IppDereferenceCompartment((PVOID)v9);
  return (unsigned int)AllUnicastAddressesOnHost;
}
