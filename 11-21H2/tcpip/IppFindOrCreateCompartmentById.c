/*
 * XREFs of IppFindOrCreateCompartmentById @ 0x1C0095638
 * Callers:
 *     IpFlcAddInterface @ 0x1C0097DE0 (IpFlcAddInterface.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppFindCompartmentByIdUnderLock @ 0x1C008B0CC (IppFindCompartmentByIdUnderLock.c)
 *     IppCreateCompartment @ 0x1C00BACB8 (IppCreateCompartment.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x1C00C1360 (IppNotifyCompartmentChangeToNlClients.c)
 *     IppInsertCompartment @ 0x1C00C5158 (IppInsertCompartment.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C013FA08 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     IppUpdateCompartment @ 0x1C017CD98 (IppUpdateCompartment.c)
 *     IppValidateCompartmentRwParameters @ 0x1C017D09C (IppValidateCompartmentRwParameters.c)
 */

volatile signed __int32 *__fastcall IppFindOrCreateCompartmentById(__int64 a1, unsigned int a2, char a3)
{
  __int64 v5; // r13
  volatile signed __int32 *CompartmentByIdUnderLock; // rbx
  __int64 Compartment; // rax
  __int64 v10; // rdx
  int Parameter; // eax
  char v12; // di
  int v13; // eax
  __int64 v14; // rdx
  volatile signed __int32 *v15; // rdi
  unsigned int v16; // [rsp+60h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  __m128i si128; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v19[412]; // [rsp+90h] [rbp-70h] BYREF

  v5 = a1 + 19832;
  v16 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  si128 = 0LL;
  memset(v19, 0, 0x664uLL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 16), &LockHandle);
  while ( *(_DWORD *)(v5 + 24) )
    ;
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(v5, a2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( CompartmentByIdUnderLock )
    return CompartmentByIdUnderLock;
  Compartment = IppCreateCompartment(a1, a2);
  CompartmentByIdUnderLock = (volatile signed __int32 *)Compartment;
  if ( !Compartment )
  {
    v12 = -102;
    goto LABEL_16;
  }
  if ( a3 )
  {
    *(_BYTE *)(Compartment + 64) |= 0x40u;
    *(_OWORD *)(Compartment + 4) = 0LL;
LABEL_9:
    LOBYTE(v10) = 1;
    v13 = IppNotifyCompartmentChangeToNlClients(CompartmentByIdUnderLock, v10);
    v12 = v13;
    if ( v13 >= 0 )
    {
      v14 = *(_QWORD *)(a1 + 32);
      v16 = a2;
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      if ( (int)NsiGetAllParameters(0LL, v14, 2LL, &v16, 4, &si128, 16, 0LL, 0, 0LL, 0) >= 0
        && (int)IppValidateCompartmentRwParameters(&si128) >= 0 )
      {
        IppUpdateCompartment(
          (_DWORD)CompartmentByIdUnderLock,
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
        ;
      v15 = IppFindCompartmentByIdUnderLock(v5, a2);
      if ( v15 )
      {
        IppDereferenceCompartment((PVOID)CompartmentByIdUnderLock);
        CompartmentByIdUnderLock = v15;
      }
      else
      {
        IppInsertCompartment(CompartmentByIdUnderLock);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v12 = 0;
      goto LABEL_16;
    }
    goto LABEL_23;
  }
  v16 = a2;
  Parameter = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 7LL, &v16, 4, 0, v19, 1640, 0);
  v12 = Parameter;
  if ( Parameter >= 0 )
  {
    *((_BYTE *)CompartmentByIdUnderLock + 64) ^= (*((_BYTE *)CompartmentByIdUnderLock + 64) ^ ~(32 * LOBYTE(v19[404]))) & 0x40;
    *(_OWORD *)(CompartmentByIdUnderLock + 1) = *(_OWORD *)&v19[405];
    goto LABEL_9;
  }
LABEL_23:
  IppDereferenceCompartment((PVOID)CompartmentByIdUnderLock);
  CompartmentByIdUnderLock = 0LL;
LABEL_16:
  if ( (byte_1C0219083 & 0x10) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_COMPARTMENT_CREATION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      a2,
      *(_WORD *)(a1 + 28),
      a3,
      v12);
  return CompartmentByIdUnderLock;
}
