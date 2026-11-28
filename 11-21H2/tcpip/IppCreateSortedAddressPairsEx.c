/*
 * XREFs of IppCreateSortedAddressPairsEx @ 0x1C0042498
 * Callers:
 *     IpGetAllSortedAddressParameters @ 0x1C00443A0 (IpGetAllSortedAddressParameters.c)
 * Callees:
 *     IppGetAllUnicastAddressesOnHost @ 0x1C0040E78 (IppGetAllUnicastAddressesOnHost.c)
 *     IppEvaluateSortInformationEx @ 0x1C0041664 (IppEvaluateSortInformationEx.c)
 *     IppFreeFlatAddressSet @ 0x1C0042234 (IppFreeFlatAddressSet.c)
 *     IppSortAddressPairsForShortConnections @ 0x1C0044184 (IppSortAddressPairsForShortConnections.c)
 *     IppQualifyAddresses @ 0x1C00442BC (IppQualifyAddresses.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0064358 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C0067150 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C0071160 (IppFindCompartmentById.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppTraceSortedAddressPairs @ 0x1C018F470 (IppTraceSortedAddressPairs.c)
 */

__int64 __fastcall IppCreateSortedAddressPairsEx(
        _QWORD *a1,
        int a2,
        __int64 a3,
        unsigned int *a4,
        __int64 a5,
        unsigned int a6,
        _QWORD *a7,
        unsigned int *a8)
{
  void *v9; // rsi
  void *v10; // r14
  _DWORD *v11; // r13
  int AllUnicastAddressesOnHost; // ebx
  __int64 v13; // r8
  __int64 v14; // rdi
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  unsigned int v17; // eax
  unsigned int v18; // esi
  __int64 v19; // r15
  _QWORD *v20; // rbx
  unsigned int v21; // esi
  unsigned int *v22; // r15
  unsigned __int64 v23; // r12
  __int64 Pool2; // rax
  __int64 v25; // r8
  _DWORD *v26; // rdi
  unsigned __int64 i; // rcx
  _QWORD *v28; // r12
  _QWORD *v29; // rdi
  __int64 v30; // r11
  __int64 v31; // rax
  int v32; // ecx
  __int64 *v33; // rcx
  unsigned int v34; // edx
  __int64 v35; // rdx
  _BYTE *v36; // r9
  _DWORD *v37; // rdx
  SCOPE_ID *v39; // rdx
  __int64 v40; // r8
  unsigned int v41; // [rsp+48h] [rbp-41h] BYREF
  unsigned int NumOfElements[3]; // [rsp+4Ch] [rbp-3Dh] BYREF
  __int64 CompartmentById; // [rsp+58h] [rbp-31h]
  _DWORD *v44; // [rsp+60h] [rbp-29h]
  _QWORD v45[12]; // [rsp+68h] [rbp-21h] BYREF
  __int64 v50; // [rsp+F0h] [rbp+67h]

  v9 = 0LL;
  v41 = 0;
  v10 = 0LL;
  NumOfElements[0] = 0;
  v11 = 0LL;
  NumOfElements[1] = a6;
  *a8 = 0;
  v45[1] = v45;
  v45[0] = v45;
  v44 = 0LL;
  *a4 = 0;
  if ( a6 )
  {
    CompartmentById = IppFindCompartmentById(&Ipv4Global);
    v9 = (void *)CompartmentById;
    IppQualifyAddresses(a1, &NumOfElements[1], a5, 0LL);
    AllUnicastAddressesOnHost = IppGetAllUnicastAddressesOnHost((__int64)a1, (__int64)v9, v45, &v41);
    if ( AllUnicastAddressesOnHost < 0 )
      goto LABEL_41;
    v14 = v41;
    if ( v41 )
    {
      v15 = v41 * (unsigned __int64)a6;
      if ( v15 <= 0xFFFFFFFF )
      {
        v16 = 44LL * (unsigned int)v15;
        v17 = -1;
        if ( v16 <= 0xFFFFFFFF )
          v17 = v16;
        v41 = v16 > 0xFFFFFFFF ? 0xC0000095 : 0;
        if ( v16 <= 0xFFFFFFFF )
        {
          *(_QWORD *)&NumOfElements[1] = ExAllocatePool2(64LL, v17, 1935765577LL);
          v10 = *(void **)&NumOfElements[1];
          if ( *(_QWORD *)&NumOfElements[1] )
          {
            v18 = 0;
            v19 = a5;
            v20 = (_QWORD *)CompartmentById;
            do
            {
              IppEvaluateSortInformationEx(a1, v20, v19, v18++, v45, v14, (__int64)v10, NumOfElements);
              v19 += 28LL;
            }
            while ( v18 < a6 );
            v21 = NumOfElements[0];
            AllUnicastAddressesOnHost = v41;
            v22 = a4;
            v11 = v44;
            if ( NumOfElements[0] )
            {
              qsort(v10, NumOfElements[0], 0x2CuLL, IppCompareSortAddressInfoQSortProc);
              if ( v21 > 0x1F4 )
                v21 = 500;
              v23 = 4 * v14;
              Pool2 = ExAllocatePool2(64LL, 4 * v14, 1935765577LL);
              v11 = (_DWORD *)Pool2;
              if ( !Pool2 )
              {
                AllUnicastAddressesOnHost = -1073741670;
                if ( byte_1C0219083 < 0 )
                  McTemplateK0z_EtwWriteTransfer(
                    &MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCPIP_MEMORY_FAILURES,
                    v25,
                    L"source index array (IPNG)");
                goto LABEL_40;
              }
              if ( (_DWORD)v14 )
              {
                v26 = (_DWORD *)Pool2;
                for ( i = v23 >> 2; i; --i )
                  *v26++ = 500;
              }
              if ( v21 )
              {
                v28 = a7;
                v29 = v10;
                v30 = v21;
                v50 = v21;
                do
                {
                  *v28 = *v29;
                  v31 = *(unsigned int *)v29;
                  v32 = v11[v31];
                  if ( v32 == 500 )
                  {
                    v33 = (__int64 *)v45[0];
                    while ( 1 )
                    {
                      if ( v33 == v45 )
                      {
                        v40 = 0LL;
                        goto LABEL_29;
                      }
                      v34 = *((_DWORD *)v33 + 4);
                      if ( v34 > (unsigned int)v31 )
                        break;
                      v33 = (__int64 *)*v33;
                      v31 = (unsigned int)v31 - v34;
                    }
                    v40 = v33[v31 + 3];
LABEL_29:
                    v35 = a3 + 28LL * *v22;
                    *(_WORD *)v35 = 23;
                    v36 = **(_BYTE ***)(v40 + 16);
                    if ( *(int **)(**(_QWORD **)(v40 + 8) + 40LL) == &Ipv4Global )
                    {
                      *(IN6_ADDR *)(v35 + 8) = in6addr_v4mappedprefix;
                      *(_BYTE *)(v35 + 20) = *v36;
                      *(_BYTE *)(v35 + 21) = v36[1];
                      *(_BYTE *)(v35 + 22) = v36[2];
                      *(_BYTE *)(v35 + 23) = v36[3];
                      v39 = (SCOPE_ID *)(v35 + 24);
                      v39->0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(*(_QWORD *)(v40 + 16) + 8LL);
                      IN4_UNCANONICALIZE_SCOPE_ID(**(const IN_ADDR ***)(v40 + 16), v39);
                      v30 = v50;
                    }
                    else
                    {
                      *(_OWORD *)(v35 + 8) = *(_OWORD *)v36;
                      v37 = (_DWORD *)(v35 + 24);
                      *v37 = *(_DWORD *)(*(_QWORD *)(v40 + 16) + 8LL);
                      IN6_UNCANONICALIZE_SCOPE_ID(**(_QWORD **)(v40 + 16), v37);
                    }
                    v11[*(unsigned int *)v29] = *v22;
                    *(_DWORD *)v28 = *v22;
                    *(_DWORD *)v29 = (*v22)++;
                  }
                  else
                  {
                    *(_DWORD *)v28 = v32;
                    *(_DWORD *)v29 = v32;
                  }
                  ++v28;
                  v29 = (_QWORD *)((char *)v29 + 44);
                  v50 = --v30;
                }
                while ( v30 );
                AllUnicastAddressesOnHost = v41;
                v10 = *(void **)&NumOfElements[1];
              }
              if ( (byte_1C0219085 & 0x20) != 0 )
                IppTraceSortedAddressPairs(a3, a5, (_DWORD)v10, (_DWORD)a7, v21, a2);
              if ( a2 != 2 && (int)IppSortAddressPairsForShortConnections((_DWORD)a7, (_DWORD)v10, v21, a6, *v22) < 0 )
                goto LABEL_40;
              *a8 = v21;
            }
            AllUnicastAddressesOnHost = 0;
LABEL_40:
            v9 = (void *)CompartmentById;
            goto LABEL_41;
          }
        }
      }
      AllUnicastAddressesOnHost = -1073741670;
      if ( byte_1C0219083 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v13,
          L"sort element (IPNG)");
    }
    else
    {
      AllUnicastAddressesOnHost = 0;
    }
  }
  else
  {
    AllUnicastAddressesOnHost = 0;
  }
LABEL_41:
  IppFreeFlatAddressSet(v45);
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  if ( v9 )
    IppDereferenceCompartment(v9);
  return (unsigned int)AllUnicastAddressesOnHost;
}
