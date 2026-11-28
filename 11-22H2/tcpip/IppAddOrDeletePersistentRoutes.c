/*
 * XREFs of IppAddOrDeletePersistentRoutes @ 0x1C00A04C4
 * Callers:
 *     IppPersistentRoutesWorker @ 0x1C00A0460 (IppPersistentRoutesWorker.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C0048A0C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C0048AF8 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C007B478 (IppFindInterfaceByIndex.c)
 *     HasPrefix @ 0x1C008693C (HasPrefix.c)
 *     IppUpdateUnicastRoute @ 0x1C00907DC (IppUpdateUnicastRoute.c)
 *     IppFindUnicastRoute @ 0x1C0093230 (IppFindUnicastRoute.c)
 *     IppDereferenceRoute @ 0x1C0099468 (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppAddOrDeletePersistentRoutes(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  unsigned int v5; // r13d
  __int64 result; // rax
  __int64 *InterfaceByIndex; // rsi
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
  __int64 v20; // rbx
  int updated; // ecx
  int v22; // eax
  int v23; // eax
  __int64 v24; // rdx
  int v25; // eax
  char v26; // [rsp+70h] [rbp-71h]
  unsigned __int16 v27; // [rsp+74h] [rbp-6Dh] BYREF
  unsigned int v28; // [rsp+78h] [rbp-69h] BYREF
  __int64 v29; // [rsp+80h] [rbp-61h] BYREF
  __int64 v30; // [rsp+88h] [rbp-59h] BYREF
  int v31; // [rsp+90h] [rbp-51h]
  __int64 v32; // [rsp+98h] [rbp-49h]
  _OWORD v33[2]; // [rsp+A0h] [rbp-41h] BYREF
  _BYTE v34[32]; // [rsp+C0h] [rbp-21h] BYREF

  v5 = 0;
  v32 = a1;
  result = a1;
  v31 = a3;
  v29 = 0LL;
  v28 = 0;
  v30 = 0LL;
  v27 = 0;
  InterfaceByIndex = 0LL;
  if ( (int *)a1 != &Ipv4Global )
    return result;
  v10 = *(_QWORD *)(a1 + 32);
  CompartmentById = IppFindCompartmentById(a1, a3);
  v12 = CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = (__int64 *)IppFindInterfaceByIndex((__int64)CompartmentById, a4);
    if ( InterfaceByIndex )
    {
      if ( (int)NsiAllocateAndGetTable(0LL, v10, 16LL, &v29, 48, 0LL, 0, 0LL, 0, 0LL, 0, &v28, 0) >= 0 )
      {
        v13 = *(_WORD *)(a2 + 56) & 0x100;
        if ( v28 )
        {
          do
          {
            v26 = 0;
            v14 = 48LL * v5;
            if ( *(_QWORD *)(v14 + v29 + 24) )
              goto LABEL_29;
            v15 = *(_DWORD *)(v14 + v29);
            if ( v15 )
            {
              if ( v15 != v31 )
                goto LABEL_29;
            }
            if ( !HasPrefix(**(char ***)(a2 + 16), (char *)(v14 + v29 + 40), *(_DWORD *)(a2 + 188)) )
              goto LABEL_29;
            LOBYTE(v16) = *(_BYTE *)(v14 + v17 + 16);
            v18 = v34;
            LOBYTE(v18) = *(_BYTE *)(v14 + v17 + 8);
            (*(void (__fastcall **)(__int64, _BYTE *, __int64, __int64, _BYTE *, unsigned __int16 *))(*(_QWORD *)(*InterfaceByIndex + 40) + 184LL))(
              v14 + v17 + 4,
              v18,
              v14 + v17 + 12,
              v16,
              v34,
              &v27);
            UnicastRoute = IppFindUnicastRoute(
                             (int)v34,
                             v27,
                             (__int64)v12,
                             (int)InterfaceByIndex,
                             v14 + v29 + 40,
                             (__int64)&v30);
            v20 = v30;
            updated = UnicastRoute;
            if ( a5 == 3 )
            {
              if ( !v30 )
                goto LABEL_22;
              if ( !v13 )
                goto LABEL_22;
              v22 = *(_DWORD *)(v30 + 152);
              if ( !v22 )
                goto LABEL_22;
              v23 = v22 - 1;
              *(_DWORD *)(v30 + 152) = v23;
              if ( v23 )
                goto LABEL_22;
            }
            else
            {
              if ( a5 != 2 )
                goto LABEL_22;
              if ( v30 )
              {
                v25 = *(_DWORD *)(v30 + 152);
                if ( v25 && !v13 )
                {
                  *(_DWORD *)(v30 + 152) = v25 + 1;
                  *(_WORD *)(a2 + 56) |= 0x100u;
                }
                goto LABEL_22;
              }
            }
            v26 = 1;
            v33[0] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
            v24 = *(_QWORD *)(v32 + 32);
            v33[1] = v33[0];
            if ( (int)NsiGetAllParameters(0LL, v24, 16LL, v14 + v29, 48, v33, 32, 0LL, 0, 0LL, 0) < 0 )
              goto LABEL_27;
            updated = IppUpdateUnicastRoute(
                        a5,
                        InterfaceByIndex,
                        0,
                        (int)v14 + (int)v29 + 4,
                        *(_BYTE *)(v14 + v29 + 8),
                        v14 + v29 + 12,
                        *(_BYTE *)(v14 + v29 + 16),
                        0,
                        (__int64)v33,
                        v14 + v29 + 40);
LABEL_22:
            if ( updated < 0 || a5 != 2 || !v26 )
              goto LABEL_27;
            IppFindUnicastRoute((int)v34, v27, (__int64)v12, (int)InterfaceByIndex, v14 + v29 + 40, (__int64)&v30);
            v20 = v30;
            if ( v30 )
            {
              ++*(_DWORD *)(v30 + 152);
              *(_WORD *)(a2 + 56) |= 0x100u;
LABEL_27:
              if ( v20 )
              {
                IppDereferenceRoute(v20);
                v30 = 0LL;
              }
            }
LABEL_29:
            ++v5;
          }
          while ( v5 < v28 );
        }
      }
    }
  }
  result = NsiFreeTable(v29, 0LL, 0LL, 0LL);
  if ( InterfaceByIndex )
    result = IppDereferenceInterface(InterfaceByIndex);
  if ( v12 )
    return IppDereferenceCompartment((PVOID)v12);
  return result;
}
