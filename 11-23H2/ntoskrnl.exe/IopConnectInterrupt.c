/*
 * XREFs of IopConnectInterrupt
 * Callers:
 *     IoConnectInterruptEx
 *     IopConnectInterruptFullySpecified
 *     IopConnectLineBasedInterrupt
 *     IopConnectMessageBasedInterrupt
 * Callees:
 *     _guard_dispatch_icall
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoAddTriageDumpDataBlock
 *     IopAcquireReleaseConnectLockInternal
 *     IopAllocatePassiveInterruptBlock
 *     IopDestroyActiveConnectBlock
 *     IopDestroyPassiveInterruptBlock
 *     IopInitializeActiveConnectBlock
 *     KeAllocateInterrupt
 *     KeBugCheckEx
 *     KeConnectInterrupt
 *     KeFreeInterrupt
 *     KeGetProcessorIndexFromNumber
 *     KeInitializeDpc
 *     KeInitializeInterruptEx
 *     KeVerifyGroupAffinity
 *     memset
 *     ObfReferenceObjectWithTag
 *     PnpTraceInterruptConnection
 */

__int64 __fastcall IopConnectInterrupt(
        _QWORD *a1,
        PDEVICE_OBJECT a2,
        __int64 (__fastcall *a3)(),
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        char a8,
        char a9,
        __int64 a10,
        __int64 a11)
{
  __m128i v14; // xmm0
  int v15; // esi
  unsigned __int64 v16; // r12
  unsigned __int64 v18; // r14
  char *Pool2; // rax
  char *v20; // rsi
  int v21; // eax
  __int64 v22; // rcx
  __m128i v23; // xmm0
  unsigned __int16 v24; // ax
  char v25; // cl
  unsigned __int8 v26; // bl
  _DWORD *Interrupt; // rax
  int v28; // ebx
  _DWORD *DeviceNode; // rcx
  _OWORD *v30; // rax
  _OWORD *v31; // rdx
  __int64 v32; // rbx
  __int64 v33; // rcx
  __int128 v34; // xmm1
  PSLIST_ENTRY *v36; // rdi
  struct _DRIVER_OBJECT *DriverObject; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  char *v39; // rcx
  unsigned __int16 *v40; // rsi
  _WORD *v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rcx
  int v44; // [rsp+70h] [rbp-98h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+88h] [rbp-80h] BYREF
  int v46; // [rsp+8Ch] [rbp-7Ch]
  int v47; // [rsp+90h] [rbp-78h]
  ULONG ProcessorIndexFromNumber; // [rsp+94h] [rbp-74h]
  __m128i v49; // [rsp+98h] [rbp-70h] BYREF
  char *v50; // [rsp+A8h] [rbp-60h]
  _DWORD *v51; // [rsp+B0h] [rbp-58h]
  __int64 v52; // [rsp+B8h] [rbp-50h]
  _QWORD v53[16]; // [rsp+C8h] [rbp-40h] BYREF
  char v57; // [rsp+190h] [rbp+88h]
  char v58; // [rsp+190h] [rbp+88h]
  char v59; // [rsp+1A0h] [rbp+98h]
  char v60; // [rsp+1A8h] [rbp+A0h]

  memset(v53, 0, 0x50uLL);
  *a1 = 0LL;
  ProcNumber = 0;
  v59 = 0;
  v50 = 0LL;
  IopInitializeActiveConnectBlock(a11, v53);
  v14 = *(__m128i *)(a11 + 32);
  v15 = *(_DWORD *)(a11 + 24);
  v47 = *(_DWORD *)(a11 + 12);
  v49 = v14;
  v46 = v15;
  v16 = qword_140D1EFF8[(unsigned __int16)_mm_extract_epi16(v14, 4)] & v14.m128i_i64[0];
  v60 = *(_BYTE *)(a11 + 16);
  v49.m128i_i64[0] = v16;
  if ( !*(_DWORD *)(a11 + 8)
    && !((unsigned __int8 (__fastcall *)(_QWORD, _QWORD))off_140C01B90[0])(0LL, *(unsigned int *)(a11 + 64))
    && (unsigned int)(*(_DWORD *)(a11 + 20) - 3) <= 1 )
  {
    v59 = 1;
    v46 = 0;
  }
  v57 = a8 == 0;
  if ( !KeVerifyGroupAffinity((__int64)&v49, 0)
    || (v18 = (0x101010101010101LL
             * ((((v16 - ((v16 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
               + (((v16 - ((v16 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)
               + ((((v16 - ((v16 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                 + (((v16 - ((v16 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 56,
        !(_BYTE)v18) )
  {
    v28 = -1073741811;
    goto LABEL_30;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(8 * (char)v18 + 504), 'nioI');
  v20 = Pool2;
  if ( !Pool2 )
  {
    v28 = -1073741670;
    goto LABEL_30;
  }
  KeInitializeDpc((PRKDPC)(Pool2 + 432), 0LL, 0LL);
  v21 = v46;
  v22 = (__int64)v20;
  *((_OWORD *)v20 + 1) = *(_OWORD *)a11;
  *((_OWORD *)v20 + 2) = *(_OWORD *)(a11 + 16);
  *((_OWORD *)v20 + 3) = *(_OWORD *)(a11 + 32);
  *((_OWORD *)v20 + 4) = *(_OWORD *)(a11 + 48);
  *((_OWORD *)v20 + 5) = *(_OWORD *)(a11 + 64);
  v23 = v49;
  *((_OWORD *)v20 + 6) = *(_OWORD *)(a11 + 80);
  *((_DWORD *)v20 + 10) = v21;
  *((__m128i *)v20 + 3) = v23;
  if ( a7 )
  {
    v22 = a7;
  }
  v20[400] = v57;
  v52 = v22;
  if ( !a8 )
  {
    v50 = v20 + 408;
  }
  v24 = v49.m128i_u16[4];
  v25 = 0;
  v26 = 0;
  *((_QWORD *)v20 + 1) = v16;
  ProcNumber.Group = v24;
  ProcNumber.Reserved = 0;
  v58 = 0;
  if ( (char)v18 <= 0 )
  {
LABEL_17:
    if ( a8 || (v28 = IopAllocatePassiveInterruptBlock((_DWORD *)v20 + 4, &v49), v28 >= 0) )
    {
      if ( v53[3] )
      {
        IopAcquireReleaseConnectLockInternal((__int64)v53, 1, 0);
      }
      v28 = KeConnectInterrupt((__int64 *)v20 + 63, v18, (__int64)(v20 + 16));
      if ( v53[3] )
      {
        IopAcquireReleaseConnectLockInternal((__int64)v53, 0, 0);
      }
      if ( v28 >= 0 )
      {
        if ( a2 )
        {
          DeviceNode = a2->DeviceObjectExtension->DeviceNode;
          if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 )
          {
            IoAddTriageDumpDataBlock((__int64)a2, (PVOID)a2->Size);
            DriverObject = a2->DriverObject;
            if ( DriverObject )
            {
              IoAddTriageDumpDataBlock((__int64)DriverObject, (PVOID)(unsigned int)DriverObject->Size);
              p_DriverName = &a2->DriverObject->DriverName;
              if ( p_DriverName->Length )
              {
                IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2);
                IoAddTriageDumpDataBlock(
                  (__int64)a2->DriverObject->DriverName.Buffer,
                  (PVOID)a2->DriverObject->DriverName.Length);
              }
            }
            v39 = (char *)a2->DeviceObjectExtension->DeviceNode;
            if ( v39 )
            {
              v40 = (unsigned __int16 *)(v39 + 40);
              IoAddTriageDumpDataBlock((__int64)v39, (PVOID)0x388);
              if ( *v40 )
              {
                IoAddTriageDumpDataBlock((__int64)v40, (PVOID)2);
                IoAddTriageDumpDataBlock(*((_QWORD *)v40 + 1), (PVOID)*v40);
              }
              v41 = (char *)a2->DeviceObjectExtension->DeviceNode + 56;
              if ( *v41 )
              {
                IoAddTriageDumpDataBlock((__int64)v41, (PVOID)2);
                IoAddTriageDumpDataBlock(
                  *((_QWORD *)a2->DeviceObjectExtension->DeviceNode + 8),
                  (PVOID)*((unsigned __int16 *)a2->DeviceObjectExtension->DeviceNode + 28));
              }
              v42 = *((_QWORD *)a2->DeviceObjectExtension->DeviceNode + 2);
              if ( v42 && *(_WORD *)(v42 + 56) )
              {
                IoAddTriageDumpDataBlock(v42 + 56, (PVOID)2);
                v43 = *((_QWORD *)a2->DeviceObjectExtension->DeviceNode + 2);
                IoAddTriageDumpDataBlock(*(_QWORD *)(v43 + 64), (PVOID)*(unsigned __int16 *)(v43 + 56));
              }
            }
            KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)a2, 0LL, 0LL);
          }
          ObfReferenceObjectWithTag(a2, 'TpnP');
          *((_QWORD *)v20 + 62) = a2;
          _InterlockedIncrement((volatile signed __int32 *)&a2->DeviceObjectExtension->VerifierContext);
        }
        v30 = (_OWORD *)*((_QWORD *)v20 + 63);
        v31 = v20 + 112;
        v32 = 2LL;
        v33 = 128LL;
        do
        {
          *v31 = *v30;
          v31[1] = v30[1];
          v31[2] = v30[2];
          v31[3] = v30[3];
          v31[4] = v30[4];
          v31[5] = v30[5];
          v31[6] = v30[6];
          v31 += 8;
          v34 = v30[7];
          v30 += 8;
          *(v31 - 1) = v34;
          --v32;
        }
        while ( v32 );
        LOBYTE(v33) = 1;
        v28 = 0;
        *v31 = *v30;
        v31[1] = v30[1];
        *a1 = v20;
        PnpTraceInterruptConnection(v33);
        goto LABEL_30;
      }
      if ( !a8 )
      {
        IopDestroyPassiveInterruptBlock(v47);
      }
    }
    if ( (char)v18 > 0 )
    {
      goto LABEL_39;
    }
    goto LABEL_43;
  }
  while ( !_bittest64((const __int64 *)&v16, v26) )
  {
LABEL_16:
    ++v26;
    if ( v25 >= (char)v18 )
    {
      goto LABEL_17;
    }
  }
  ProcNumber.Number = v26;
  ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(&ProcNumber);
  Interrupt = (_DWORD *)KeAllocateInterrupt((_SLIST_HEADER *)KiProcessorBlock[ProcessorIndexFromNumber]);
  v51 = Interrupt;
  if ( Interrupt )
  {
    memset(Interrupt, 0, 0x120uLL);
    KeInitializeInterruptEx(
      v51,
      a3,
      a4,
      a5,
      a6,
      v52,
      (__int64)v50,
      v47,
      v60,
      a8,
      v46,
      a9,
      ProcessorIndexFromNumber,
      v44,
      v59,
      (__int64)(v20 + 16));
    *(_QWORD *)&v20[8 * v58 + 504] = v51;
    v25 = ++v58;
    goto LABEL_16;
  }
  v28 = -1073741670;
LABEL_39:
  v36 = (PSLIST_ENTRY *)(v20 + 504);
  do
  {
    if ( *v36 )
    {
      KeFreeInterrupt(*v36);
    }
    ++v36;
    --v18;
  }
  while ( v18 );
LABEL_43:
  ExFreePoolWithTag(v20, 'nioI');
LABEL_30:
  IopDestroyActiveConnectBlock((volatile signed __int32 *)v53);
  return (unsigned int)v28;
}
