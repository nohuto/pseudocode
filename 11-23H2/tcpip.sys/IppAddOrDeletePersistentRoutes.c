/*
 * XREFs of IppAddOrDeletePersistentRoutes
 * Callers:
 *     IppPersistentRoutesWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     HasPrefix
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceRoute
 *     IppFindCompartmentById
 *     IppFindInterfaceByIndex
 *     IppFindUnicastRoute
 *     IppUpdateUnicastRoute
 */

__int64 __fastcall IppAddOrDeletePersistentRoutes(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  unsigned int v5; // r13d
  __int64 result; // rax
  volatile signed __int32 *InterfaceByIndex; // rsi
  __int64 v10; // rdi
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v12; // r14
  __int16 v13; // r12
  __int64 v14; // rdi
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // r11
  _BYTE *v18; // rdx
  int UnicastRoute; // eax
  volatile signed __int32 *v20; // rbx
  int updated; // ecx
  int v22; // eax
  int v23; // eax
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // [rsp+20h] [rbp-C1h]
  __int64 v27; // [rsp+20h] [rbp-C1h]
  __int64 v28; // [rsp+30h] [rbp-B1h]
  __int64 v29; // [rsp+30h] [rbp-B1h]
  __int64 v30; // [rsp+40h] [rbp-A1h]
  __int64 v31; // [rsp+40h] [rbp-A1h]
  __int64 v32; // [rsp+50h] [rbp-91h]
  __int64 v33; // [rsp+50h] [rbp-91h]
  __int64 v34; // [rsp+60h] [rbp-81h]
  char v35; // [rsp+70h] [rbp-71h]
  unsigned __int16 v36; // [rsp+74h] [rbp-6Dh] BYREF
  unsigned int v37; // [rsp+78h] [rbp-69h] BYREF
  __int64 v38; // [rsp+80h] [rbp-61h] BYREF
  volatile signed __int32 *v39; // [rsp+88h] [rbp-59h] BYREF
  int v40; // [rsp+90h] [rbp-51h]
  __int64 v41; // [rsp+98h] [rbp-49h]
  _OWORD v42[2]; // [rsp+A0h] [rbp-41h] BYREF
  _BYTE v43[32]; // [rsp+C0h] [rbp-21h] BYREF

  v5 = 0;
  v41 = a1;
  result = a1;
  v40 = a3;
  v38 = 0LL;
  v37 = 0;
  v39 = 0LL;
  v36 = 0;
  InterfaceByIndex = 0LL;
  if ( (int *)a1 != &Ipv4Global )
  {
    return result;
  }
  v10 = *(_QWORD *)(a1 + 32);
  CompartmentById = IppFindCompartmentById(a1, a3);
  v12 = CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a4);
    if ( InterfaceByIndex )
    {
      LOBYTE(v34) = 0;
      LODWORD(v32) = 0;
      LODWORD(v30) = 0;
      LODWORD(v28) = 0;
      LODWORD(v26) = 48;
      if ( (int)NsiAllocateAndGetTable(
                  0LL,
                  v10,
                  16LL,
                  (__int64)&v38,
                  v26,
                  0LL,
                  v28,
                  0LL,
                  v30,
                  0LL,
                  v32,
                  (__int64)&v37,
                  v34) >= 0 )
      {
        v13 = *(_WORD *)(a2 + 56) & 0x100;
        if ( v37 )
        {
          do
          {
            v35 = 0;
            v14 = 48LL * v5;
            if ( *(_QWORD *)(v14 + v38 + 24) )
            {
              goto LABEL_29;
            }
            v15 = *(_DWORD *)(v14 + v38);
            if ( v15 )
            {
              if ( v15 != v40 )
              {
                goto LABEL_29;
              }
            }
            if ( !HasPrefix(**(char ***)(a2 + 16), (char *)(v14 + v38 + 40), *(_DWORD *)(a2 + 188)) )
            {
              goto LABEL_29;
            }
            LOBYTE(v16) = *(_BYTE *)(v14 + v17 + 16);
            v18 = v43;
            LOBYTE(v18) = *(_BYTE *)(v14 + v17 + 8);
            (*(void (__fastcall **)(__int64, _BYTE *, __int64, __int64, _BYTE *, unsigned __int16 *))(*(_QWORD *)(*(_QWORD *)InterfaceByIndex + 40LL) + 184LL))(
              v14 + v17 + 4,
              v18,
              v14 + v17 + 12,
              v16,
              v43,
              &v36);
            UnicastRoute = IppFindUnicastRoute(
                             (__int64)v43,
                             v36,
                             (__int64)v12,
                             (__int64)InterfaceByIndex,
                             (const void *)(v14 + v38 + 40),
                             &v39);
            v20 = v39;
            updated = UnicastRoute;
            if ( a5 == 3 )
            {
              if ( !v39 )
              {
                goto LABEL_22;
              }
              if ( !v13 )
              {
                goto LABEL_22;
              }
              v22 = *((_DWORD *)v39 + 38);
              if ( !v22 )
              {
                goto LABEL_22;
              }
              v23 = v22 - 1;
              *((_DWORD *)v39 + 38) = v23;
              if ( v23 )
              {
                goto LABEL_22;
              }
            }
            else
            {
              if ( a5 != 2 )
              {
                goto LABEL_22;
              }
              if ( v39 )
              {
                v25 = *((_DWORD *)v39 + 38);
                if ( v25 && !v13 )
                {
                  *((_DWORD *)v39 + 38) = v25 + 1;
                  *(_WORD *)(a2 + 56) |= 0x100u;
                }
                goto LABEL_22;
              }
            }
            LODWORD(v33) = 0;
            LODWORD(v31) = 0;
            LODWORD(v29) = 32;
            v35 = 1;
            v42[0] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
            LODWORD(v27) = 48;
            v24 = *(_QWORD *)(v41 + 32);
            v42[1] = v42[0];
            if ( (int)NsiGetAllParameters(0LL, v24, 16LL, v14 + v38, v27, (__int64)v42, v29, 0LL, v31, 0LL, v33) < 0 )
            {
              goto LABEL_27;
            }
            updated = IppUpdateUnicastRoute(
                        a5,
                        (__int64)InterfaceByIndex,
                        0LL,
                        v14 + v38 + 4,
                        *(_BYTE *)(v14 + v38 + 8),
                        v14 + v38 + 12,
                        *(_BYTE *)(v14 + v38 + 16),
                        0,
                        (char *)v42,
                        (char *)(v14 + v38 + 40));
LABEL_22:
            if ( updated < 0 || a5 != 2 || !v35 )
            {
              goto LABEL_27;
            }
            IppFindUnicastRoute(
              (__int64)v43,
              v36,
              (__int64)v12,
              (__int64)InterfaceByIndex,
              (const void *)(v14 + v38 + 40),
              &v39);
            v20 = v39;
            if ( v39 )
            {
              ++*((_DWORD *)v39 + 38);
              *(_WORD *)(a2 + 56) |= 0x100u;
LABEL_27:
              if ( v20 )
              {
                IppDereferenceRoute((__int64)v20);
                v39 = 0LL;
              }
            }
LABEL_29:
            ++v5;
          }
          while ( v5 < v37 );
        }
      }
    }
  }
  result = NsiFreeTable(v38, 0LL, 0LL, 0LL);
  if ( InterfaceByIndex )
  {
    result = IppDereferenceInterface((PVOID)InterfaceByIndex);
  }
  if ( v12 )
  {
    return IppDereferenceCompartment((PVOID)v12);
  }
  return result;
}
