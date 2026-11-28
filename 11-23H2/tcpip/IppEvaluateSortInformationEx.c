/*
 * XREFs of IppEvaluateSortInformationEx @ 0x1C00B42E4
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C00B3ED4 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     IppFindNextHopAtDpc @ 0x1C0043FC0 (IppFindNextHopAtDpc.c)
 *     IppCanonicalizeScopeId @ 0x1C004AD2C (IppCanonicalizeScopeId.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     Ipv4AddressType @ 0x1C007A9B0 (Ipv4AddressType.c)
 *     Ipv6AddressType @ 0x1C007E140 (Ipv6AddressType.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0086954 (IN6_IS_ADDR_V4MAPPED.c)
 *     IppCleanupNeighbor @ 0x1C008BF08 (IppCleanupNeighbor.c)
 *     IppFreeRoute @ 0x1C0099DCC (IppFreeRoute.c)
 *     IppFillSortingElement @ 0x1C00B467C (IppFillSortingElement.c)
 *     IppAllocateAndInitializeRouteLookupContext @ 0x1C00B4F8C (IppAllocateAndInitializeRouteLookupContext.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00B4FE4 (IppCleanupRouteListInLookupContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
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
  IN6_ADDR *v8; // rdi
  _QWORD *v11; // r13
  __int16 *v12; // rcx
  __int64 v13; // r8
  void **v14; // r15
  void **v15; // rdx
  void *v16; // rcx
  volatile signed __int32 *v17; // rbx
  _QWORD *v18; // rax
  unsigned int v19; // r12d
  _QWORD *v20; // r14
  _QWORD *v21; // r13
  __int64 v22; // r15
  __int64 v23; // rsi
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // r8
  int v27; // edx
  int v28; // eax
  unsigned int v29; // edx
  unsigned int v30; // ecx
  __int64 v31; // r8
  void **v32; // rax
  __int64 v33; // rax
  volatile signed __int32 *v34; // [rsp+68h] [rbp-39h] BYREF
  unsigned int v35; // [rsp+70h] [rbp-31h] BYREF
  __int64 v36; // [rsp+78h] [rbp-29h] BYREF
  int v37; // [rsp+80h] [rbp-21h] BYREF
  unsigned int v38; // [rsp+84h] [rbp-1Dh]
  _QWORD *v39; // [rsp+88h] [rbp-19h]
  __int64 v40; // [rsp+90h] [rbp-11h]
  __int64 v41[8]; // [rsp+98h] [rbp-9h] BYREF
  _QWORD *v42; // [rsp+F0h] [rbp+4Fh]
  KIRQL NewIrql; // [rsp+F8h] [rbp+57h]

  v42 = a2;
  v8 = (IN6_ADDR *)(a3 + 8);
  v34 = 0LL;
  v37 = 0;
  v11 = a2;
  v38 = *a8;
  if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a3 + 8)) )
  {
    if ( !v11 )
      return;
    v8 = (IN6_ADDR *)(v13 + 20);
    if ( Ipv4AddressType((const UCHAR *)(v13 + 20)) == NlatUnspecified )
      return;
  }
  else
  {
    if ( !(unsigned int)Ipv6AddressType(v12) )
      return;
    v11 = a1;
    v42 = a1;
  }
  v35 = *(_DWORD *)(a3 + 24);
  if ( IppCanonicalizeScopeId((__int64)v11, v8, (int *)&v35) )
  {
    if ( (*(unsigned int (__fastcall **)(IN6_ADDR *))(v11[5] + 176LL))(v8) )
    {
      v40 = IppAllocateAndInitializeRouteLookupContext();
      v14 = (void **)v40;
      if ( v40 )
      {
        NewIrql = KfRaiseIrql(2u);
LABEL_8:
        v15 = v14 + 3;
        while ( 1 )
        {
          v36 = 0LL;
          v16 = *v15;
          if ( *v15 == v15 )
          {
            if ( (int)IppFindNextHopAtDpc(v11, (char *)v8, 0LL, 0LL, v35, -1, 0, (__int64)v14, &v34, (char *)&v37, &v36) < 0 )
            {
              KeLowerIrql(NewIrql);
              IppCleanupRouteListInLookupContext(v14);
              ExFreePoolWithTag(v14, 0);
              return;
            }
          }
          else
          {
            if ( *((void ***)v16 + 1) != v15 || (v32 = *(void ***)v16, *(void **)(*(_QWORD *)v16 + 8LL) != v16) )
              __fastfail(3u);
            *v15 = v32;
            v32[1] = v15;
            v33 = v36;
            if ( *((_QWORD *)v16 + 2) )
              v33 = *((_QWORD *)v16 + 2);
            v36 = v33;
            v17 = (volatile signed __int32 *)*((_QWORD *)v16 + 3);
            v34 = v17;
            if ( (*((_BYTE *)v16 + 40) & 1) == 0 )
              goto LABEL_12;
            ExFreePoolWithTag(v16, 0);
          }
          v17 = v34;
LABEL_12:
          if ( *v17 != 1701736521 || *(_DWORD *)(*((_QWORD *)v17 + 1) + 40LL) )
          {
            v18 = a5;
            v19 = 0;
            v20 = (_QWORD *)*a5;
            if ( (_QWORD *)*a5 != a5 )
            {
              do
              {
                v21 = v20;
                v22 = 0LL;
                v20 = (_QWORD *)*v20;
                v39 = v20;
                if ( *((_DWORD *)v21 + 4) )
                {
                  do
                  {
                    if ( v19 >= a6 )
                      break;
                    v23 = *(_QWORD *)(v21[v22 + 3] + 8LL);
                    v24 = *(_QWORD *)(**((_QWORD **)v17 + 1) + 40LL);
                    if ( *(_QWORD *)(*(_QWORD *)v23 + 40LL) == v24 )
                    {
                      v25 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v24 + 168))(v8);
                      v26 = *((_QWORD *)v17 + 1);
                      if ( v25 <= 1 )
                      {
                        v27 = *(_DWORD *)(v26 + 8);
                        v28 = *(_DWORD *)(v23 + 8);
                      }
                      else if ( v25 < 14 )
                      {
                        v27 = *(_DWORD *)(v26 + 4LL * (v25 - 2) + 792) & 0xFFFFFFF;
                        v28 = *(_DWORD *)(v23 + 4LL * (v25 - 2) + 792) & 0xFFFFFFF;
                      }
                      else
                      {
                        v27 = **(_DWORD **)v26;
                        v28 = **(_DWORD **)v23;
                      }
                      if ( v28 == v27 && (v23 == v26 || (*(_BYTE *)(v23 + 408) & 0x30) != 0) )
                      {
                        v29 = *a8;
                        v30 = v38;
                        if ( v38 >= *a8 )
                        {
LABEL_28:
                          *a8 = v29 + 1;
                          IppFillSortingElement(a7 + 44 * v29, v19, a4, (_DWORD)v8, v21[v22 + 3], (__int64)v34, v36);
                        }
                        else
                        {
                          while ( 1 )
                          {
                            v31 = 44LL * v30;
                            if ( *(_DWORD *)(v31 + a7 + 4) == a4 && *(_DWORD *)(v31 + a7) == v19 )
                              break;
                            if ( ++v30 >= v29 )
                              goto LABEL_28;
                          }
                        }
                      }
                      v17 = v34;
                    }
                    v22 = (unsigned int)(v22 + 1);
                    ++v19;
                  }
                  while ( (unsigned int)v22 < *((_DWORD *)v21 + 4) );
                  v20 = v39;
                  v18 = a5;
                }
              }
              while ( v20 != v18 );
              v14 = (void **)v40;
              v11 = v42;
            }
          }
          if ( *v17 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v17);
          }
          else if ( *v17 == 1701736521 )
          {
            if ( *((_DWORD *)v17 + 1) == 2 && (*((_BYTE *)v17 + 69) & 9) == 8 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v17 + 1) + 316LL));
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v17 + 1) + 344LL) + 56LL));
            }
            if ( *((int *)v17 + 1) <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd(v17 + 1, 0xFFFFFFFF) == 1 )
              IppCleanupNeighbor(v17);
          }
          v15 = v14 + 3;
          if ( v36 )
          {
            v41[0] = v36;
            v15 = v14 + 3;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v36 + 32), 0xFFFFFFFF) == 1 )
            {
              IppFreeRoute(v41);
              goto LABEL_8;
            }
          }
        }
      }
    }
  }
}
