/*
 * XREFs of IppAddOrDeletePersistentRoutes @ 0x1C00A8624
 * Callers:
 *     IppPersistentRoutesWorker @ 0x1C00A85C0 (IppPersistentRoutesWorker.c)
 * Callees:
 *     IppDereferenceRoute @ 0x1C003E834 (IppDereferenceRoute.c)
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppFindCompartmentById @ 0x1C0071160 (IppFindCompartmentById.c)
 *     HasPrefix @ 0x1C007156C (HasPrefix.c)
 *     IppFindInterfaceByIndex @ 0x1C008DFD4 (IppFindInterfaceByIndex.c)
 *     IppUpdateUnicastRoute @ 0x1C0099D08 (IppUpdateUnicastRoute.c)
 *     IppFindUnicastRoute @ 0x1C009B4F4 (IppFindUnicastRoute.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppAddOrDeletePersistentRoutes(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  unsigned int v5; // r12d
  __int64 result; // rax
  __int64 *InterfaceByIndex; // rsi
  __int64 v10; // rdi
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v12; // r14
  __int16 v13; // r13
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
  char v24; // al
  int v25; // eax
  unsigned __int16 v26; // [rsp+74h] [rbp-6Dh] BYREF
  unsigned int v27; // [rsp+78h] [rbp-69h] BYREF
  __int64 v28; // [rsp+80h] [rbp-61h] BYREF
  __int64 v29; // [rsp+88h] [rbp-59h] BYREF
  int v30; // [rsp+90h] [rbp-51h]
  __int64 v31; // [rsp+98h] [rbp-49h]
  _OWORD v32[2]; // [rsp+A0h] [rbp-41h] BYREF
  _BYTE v33[32]; // [rsp+C0h] [rbp-21h] BYREF

  v5 = 0;
  v31 = a1;
  result = a1;
  v30 = a3;
  v28 = 0LL;
  v27 = 0;
  v29 = 0LL;
  v26 = 0;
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
      if ( (int)NsiAllocateAndGetTable(0LL, v10, 16LL, &v28, 48, 0LL, 0, 0LL, 0, 0LL, 0, &v27, 0) >= 0 )
      {
        v13 = *(_WORD *)(a2 + 56) & 0x100;
        if ( v27 )
        {
          do
          {
            v14 = 48LL * v5;
            if ( *(_QWORD *)(v14 + v28 + 24) )
              goto LABEL_28;
            v15 = *(_DWORD *)(v14 + v28);
            if ( v15 )
            {
              if ( v15 != v30 )
                goto LABEL_28;
            }
            if ( !HasPrefix(**(char ***)(a2 + 16), (char *)(v14 + v28 + 40), *(_DWORD *)(a2 + 160)) )
              goto LABEL_28;
            LOBYTE(v16) = *(_BYTE *)(v14 + v17 + 16);
            v18 = v33;
            LOBYTE(v18) = *(_BYTE *)(v14 + v17 + 8);
            (*(void (__fastcall **)(__int64, _BYTE *, __int64, __int64, _BYTE *, unsigned __int16 *))(*(_QWORD *)(*InterfaceByIndex + 40) + 184LL))(
              v14 + v17 + 4,
              v18,
              v14 + v17 + 12,
              v16,
              v33,
              &v26);
            UnicastRoute = IppFindUnicastRoute(
                             (int)v33,
                             v26,
                             (__int64)v12,
                             (int)InterfaceByIndex,
                             v14 + v28 + 40,
                             (__int64)&v29);
            v20 = v29;
            updated = UnicastRoute;
            if ( a5 == 3 )
            {
              if ( !v29 )
                goto LABEL_20;
              if ( !v13 )
                goto LABEL_20;
              v22 = *(_DWORD *)(v29 + 152);
              if ( !v22 )
                goto LABEL_20;
              v23 = v22 - 1;
              *(_DWORD *)(v29 + 152) = v23;
              if ( v23 )
                goto LABEL_20;
            }
            else
            {
              if ( a5 != 2 )
                goto LABEL_20;
              if ( v29 )
              {
                v25 = *(_DWORD *)(v29 + 152);
                if ( v25 && !v13 )
                {
                  *(_DWORD *)(v29 + 152) = v25 + 1;
                  *(_WORD *)(a2 + 56) |= 0x100u;
                }
LABEL_20:
                v24 = 0;
                goto LABEL_21;
              }
            }
            v32[0] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
            v32[1] = v32[0];
            if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v31 + 32), 16LL, v14 + v28, 48, v32, 32, 0LL, 0, 0LL, 0) < 0 )
              goto LABEL_26;
            updated = IppUpdateUnicastRoute(
                        a5,
                        InterfaceByIndex,
                        0,
                        (int)v14 + (int)v28 + 4,
                        *(_BYTE *)(v14 + v28 + 8),
                        v14 + v28 + 12,
                        *(_BYTE *)(v14 + v28 + 16),
                        0,
                        (__int64)v32,
                        v14 + v28 + 40);
            v24 = 1;
LABEL_21:
            if ( updated < 0 || a5 != 2 || !v24 )
              goto LABEL_26;
            IppFindUnicastRoute((int)v33, v26, (__int64)v12, (int)InterfaceByIndex, v14 + v28 + 40, (__int64)&v29);
            v20 = v29;
            if ( v29 )
            {
              ++*(_DWORD *)(v29 + 152);
              *(_WORD *)(a2 + 56) |= 0x100u;
LABEL_26:
              if ( v20 )
              {
                IppDereferenceRoute(v20);
                v29 = 0LL;
              }
            }
LABEL_28:
            ++v5;
          }
          while ( v5 < v27 );
        }
      }
    }
  }
  result = NsiFreeTable(v28, 0LL, 0LL, 0LL);
  if ( InterfaceByIndex )
    result = IppDereferenceInterface(InterfaceByIndex);
  if ( v12 )
    return IppDereferenceCompartment((PVOID)v12);
  return result;
}
