/*
 * XREFs of IppFindOrCreateCompartmentById
 * Callers:
 *     IpFlcAddInterface
 * Callees:
 *     __security_check_cookie
 *     IppCreateCompartment
 *     IppDereferenceCompartment
 *     IppFindCompartmentByIdUnderLock
 *     IppInsertCompartment
 *     IppNotifyCompartmentChangeToNlClients
 *     IppUpdateCompartment
 *     IppValidateCompartmentRwParameters
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     memset
 */

volatile signed __int32 *__fastcall IppFindOrCreateCompartmentById(__int64 a1, int a2, char a3)
{
  __int64 v5; // r13
  volatile signed __int32 *CompartmentByIdUnderLock; // rbx
  char *Compartment; // rax
  int Parameter; // eax
  char v11; // di
  int v12; // eax
  __int64 v13; // rdx
  volatile signed __int32 *v14; // rdi
  __int64 v15; // [rsp+20h] [rbp-E0h]
  __int64 v16; // [rsp+28h] [rbp-D8h]
  __int64 v17; // [rsp+30h] [rbp-D0h]
  __int64 v18; // [rsp+38h] [rbp-C8h]
  __int64 v19; // [rsp+40h] [rbp-C0h]
  __int64 v20; // [rsp+50h] [rbp-B0h]
  int v21; // [rsp+60h] [rbp-A0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  __m128i si128; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v24[412]; // [rsp+90h] [rbp-70h] BYREF

  v5 = a1 + 19832;
  v21 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  si128 = 0LL;
  memset(v24, 0, 0x664uLL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 16), &LockHandle);
  while ( *(_DWORD *)(v5 + 24) )
  {
    ;
  }
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(v5, a2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( CompartmentByIdUnderLock )
  {
    return CompartmentByIdUnderLock;
  }
  Compartment = IppCreateCompartment(a1, a2);
  CompartmentByIdUnderLock = (volatile signed __int32 *)Compartment;
  if ( !Compartment )
  {
    v11 = -102;
    goto LABEL_16;
  }
  if ( a3 )
  {
    Compartment[64] |= 0x40u;
    *(_OWORD *)(Compartment + 4) = 0LL;
LABEL_9:
    v12 = IppNotifyCompartmentChangeToNlClients((int *)CompartmentByIdUnderLock, 1);
    v11 = v12;
    if ( v12 >= 0 )
    {
      v13 = *(_QWORD *)(a1 + 32);
      v21 = a2;
      LODWORD(v20) = 0;
      LODWORD(v19) = 0;
      LODWORD(v17) = 16;
      LODWORD(v15) = 4;
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      if ( (int)NsiGetAllParameters(0LL, v13, 2LL, (__int64)&v21, v15, (__int64)&si128, v17, 0LL, v19, 0LL, v20) >= 0
        && (int)IppValidateCompartmentRwParameters(si128.m128i_i32) >= 0 )
      {
        IppUpdateCompartment(
          (__int64)CompartmentByIdUnderLock,
          si128.m128i_i32[2],
          -1,
          -1,
          si128.m128i_i32[0],
          0,
          si128.m128i_i8[4],
          si128.m128i_i8[5],
          si128.m128i_i8[12],
          si128.m128i_i8[13],
          si128.m128i_i8[14],
          255);
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 16), &LockHandle);
      while ( *(_DWORD *)(v5 + 24) )
      {
        ;
      }
      v14 = IppFindCompartmentByIdUnderLock(v5, a2);
      if ( v14 )
      {
        IppDereferenceCompartment((PVOID)CompartmentByIdUnderLock);
        CompartmentByIdUnderLock = v14;
      }
      else
      {
        IppInsertCompartment((int *)CompartmentByIdUnderLock);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v11 = 0;
      goto LABEL_16;
    }
    goto LABEL_23;
  }
  LODWORD(v19) = 0;
  LODWORD(v18) = 1640;
  LODWORD(v16) = 0;
  v21 = a2;
  LODWORD(v15) = 4;
  Parameter = NsiGetParameter(1LL, (__int64)&NPI_MS_NDIS_MODULEID, 7LL, (__int64)&v21, v15, v16, (__int64)v24, v18, v19);
  v11 = Parameter;
  if ( Parameter >= 0 )
  {
    *((_BYTE *)CompartmentByIdUnderLock + 64) ^= (*((_BYTE *)CompartmentByIdUnderLock + 64) ^ ~(32 * LOBYTE(v24[404]))) & 0x40;
    *(_OWORD *)(CompartmentByIdUnderLock + 1) = *(_OWORD *)&v24[405];
    goto LABEL_9;
  }
LABEL_23:
  IppDereferenceCompartment((PVOID)CompartmentByIdUnderLock);
  CompartmentByIdUnderLock = 0LL;
LABEL_16:
  if ( (unk_1C0222703 & 0x10) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_COMPARTMENT_CREATION,
      &MICROSOFT_TCPIP_PROVIDER,
      a2,
      *(_WORD *)(a1 + 28),
      a3,
      v11);
  }
  return CompartmentByIdUnderLock;
}
