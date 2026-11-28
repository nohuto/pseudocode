/*
 * XREFs of IppEvaluateSortInformationEx @ 0x1C0041664
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C0042498 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     IppFindNextHopAtDpc @ 0x1C0037010 (IppFindNextHopAtDpc.c)
 *     IppDereferenceRoute @ 0x1C003E834 (IppDereferenceRoute.c)
 *     IppIsSourceInterfaceUsableForDestination @ 0x1C0041900 (IppIsSourceInterfaceUsableForDestination.c)
 *     IppFillSortingElement @ 0x1C0041978 (IppFillSortingElement.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00421D8 (IppCleanupRouteListInLookupContext.c)
 *     IppAllocateAndInitializeRouteLookupContext @ 0x1C0042408 (IppAllocateAndInitializeRouteLookupContext.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0042460 (IN6_IS_ADDR_V4MAPPED.c)
 *     Ipv6AddressType @ 0x1C0044040 (Ipv6AddressType.c)
 *     Ipv4AddressType @ 0x1C0044130 (Ipv4AddressType.c)
 *     IppCanonicalizeScopeId @ 0x1C0067088 (IppCanonicalizeScopeId.c)
 *     IppValidateRouteLookup @ 0x1C0067598 (IppValidateRouteLookup.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 */

void __fastcall IppEvaluateSortInformationEx(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        int a4,
        _QWORD *a5,
        unsigned int a6,
        __int64 a7,
        unsigned int *a8)
{
  char *v8; // rdi
  __int64 v12; // r8
  void **v13; // rsi
  KIRQL v14; // al
  unsigned int v15; // ebx
  void **v16; // rdx
  void *v17; // r8
  volatile signed __int32 *v18; // rcx
  unsigned int v19; // r12d
  _QWORD *v20; // r14
  _QWORD *v21; // rax
  __int64 v22; // r13
  unsigned int v23; // ecx
  unsigned int v24; // edx
  __int64 v25; // r8
  void **v26; // rax
  __int64 v27; // rax
  unsigned int v28; // [rsp+50h] [rbp-30h] BYREF
  int v29; // [rsp+54h] [rbp-2Ch] BYREF
  unsigned int v30; // [rsp+58h] [rbp-28h]
  volatile signed __int32 *v31; // [rsp+60h] [rbp-20h] BYREF
  __int64 v32; // [rsp+68h] [rbp-18h] BYREF
  _QWORD *i; // [rsp+70h] [rbp-10h]
  KIRQL NewIrql; // [rsp+D0h] [rbp+50h]

  v8 = (char *)(a3 + 8);
  v31 = 0LL;
  v29 = 0;
  v30 = *a8;
  if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a3 + 8)) )
  {
    if ( !a2 )
      return;
    v8 = (char *)(v12 + 20);
    if ( Ipv4AddressType((const UCHAR *)(v12 + 20)) == NlatUnspecified )
      return;
  }
  else
  {
    if ( !(unsigned int)Ipv6AddressType() )
      return;
    a2 = a1;
  }
  v28 = *(_DWORD *)(a3 + 24);
  if ( (unsigned __int8)IppCanonicalizeScopeId(a2, v8, &v28) )
  {
    if ( (int)IppValidateRouteLookup((_DWORD)a2, (_DWORD)v8, (unsigned int)&v28, 0, 0LL) >= 0 )
    {
      v13 = (void **)IppAllocateAndInitializeRouteLookupContext();
      if ( v13 )
      {
        v14 = KfRaiseIrql(2u);
        v15 = v28;
        NewIrql = v14;
LABEL_8:
        v16 = v13 + 3;
        while ( 1 )
        {
          v32 = 0LL;
          v17 = *v16;
          if ( *v16 == v16 )
          {
            if ( (int)IppFindNextHopAtDpc(a2, v8, 0LL, 0LL, v15, 0xFFFFFFFF, (__int64)v13, &v31, (char *)&v29, &v32) < 0 )
            {
              KeLowerIrql(NewIrql);
              IppCleanupRouteListInLookupContext(v13);
              ExFreePoolWithTag(v13, 0);
              return;
            }
          }
          else
          {
            if ( *((void ***)v17 + 1) != v16 || (v26 = *(void ***)v17, *(void **)(*(_QWORD *)v17 + 8LL) != v17) )
              __fastfail(3u);
            *v16 = v26;
            v26[1] = v16;
            v27 = v32;
            if ( *((_QWORD *)v17 + 2) )
              v27 = *((_QWORD *)v17 + 2);
            v32 = v27;
            v18 = (volatile signed __int32 *)*((_QWORD *)v17 + 3);
            v31 = v18;
            if ( (*((_BYTE *)v17 + 40) & 1) == 0 )
              goto LABEL_12;
            ExFreePoolWithTag(v17, 0);
          }
          v18 = v31;
LABEL_12:
          if ( *v18 != 1701736521 || *(_DWORD *)(*((_QWORD *)v18 + 1) + 40LL) )
          {
            v19 = 0;
            v20 = (_QWORD *)*a5;
            if ( (_QWORD *)*a5 != a5 )
            {
              do
              {
                v21 = v20;
                v22 = 0LL;
                v20 = (_QWORD *)*v20;
                for ( i = v21; (unsigned int)v22 < *((_DWORD *)i + 4); ++v19 )
                {
                  if ( v19 >= a6 )
                    break;
                  if ( (unsigned __int8)IppIsSourceInterfaceUsableForDestination(
                                          v8,
                                          v18,
                                          *(_QWORD *)(v21[v22 + 3] + 8LL)) )
                  {
                    v23 = v30;
                    v24 = *a8;
                    if ( v30 >= *a8 )
                    {
LABEL_30:
                      *a8 = v24 + 1;
                      IppFillSortingElement(a7 + 44 * v24, v19, a4, (_DWORD)v8, i[v22 + 3], (__int64)v31, v32);
                    }
                    else
                    {
                      while ( 1 )
                      {
                        v25 = 44LL * v23;
                        if ( *(_DWORD *)(v25 + a7 + 4) == a4 && *(_DWORD *)(v25 + a7) == v19 )
                          break;
                        if ( ++v23 >= v24 )
                          goto LABEL_30;
                      }
                    }
                  }
                  v21 = i;
                  v22 = (unsigned int)(v22 + 1);
                  v18 = v31;
                }
              }
              while ( v20 != a5 );
              v15 = v28;
            }
          }
          if ( *v18 == 1634496585 )
          {
            IppDereferenceLocalAddress(v18);
          }
          else if ( *v18 == 1701736521 )
          {
            IppDereferenceNeighbor(v18);
          }
          v16 = v13 + 3;
          if ( v32 )
          {
            IppDereferenceRoute(v32);
            goto LABEL_8;
          }
        }
      }
    }
  }
}
