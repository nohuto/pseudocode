/*
 * XREFs of ?PmWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C00017C0
 * Callers:
 *     <none>
 * Callees:
 *     PmIsOverlap @ 0x1C00052C0 (PmIsOverlap.c)
 *     _guard_dispatch_icall_nop @ 0x1C000B8E0 (_guard_dispatch_icall_nop.c)
 *     PmRedirectRequest @ 0x1C000ECFC (PmRedirectRequest.c)
 *     McTemplateK0pxxu_EtwWriteTransfer @ 0x1C000F544 (McTemplateK0pxxu_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall PmWrite(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  __int64 v6; // r14
  __int64 v7; // rbp
  __int64 v8; // rcx
  __int64 v9; // rax
  char v10; // di
  __int64 v11; // r15
  ULONG64 v12; // rax
  signed __int64 v13; // rbx
  __int64 v14; // rax
  void (__fastcall *v15)(struct _IRP *); // rax
  unsigned __int8 v17; // r9
  unsigned __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rax
  unsigned __int64 v22; // rbx
  __int64 v23; // rdi
  __int64 v24; // r8
  int v25; // ebp
  unsigned __int16 v26; // r9
  char v27; // al
  __int64 v28; // rcx
  unsigned __int64 v29; // rdx
  __int64 v30; // rcx
  PEPROCESS RequestorProcess; // rax
  int v32; // edx
  int v33; // ecx
  int v34; // r8d
  PEPROCESS v35; // r12
  PEPROCESS v36; // r15
  unsigned __int64 v37; // rbx
  __int64 v38; // rdx
  char v39; // [rsp+28h] [rbp-50h]
  __int64 v40; // [rsp+80h] [rbp+8h]
  unsigned __int64 QpcTimeStamp; // [rsp+88h] [rbp+10h] BYREF

  v2 = *((_QWORD *)a1 + 8);
  v4 = *((_QWORD *)a2 + 23);
  if ( *(_DWORD *)(v2 + 520) )
  {
    if ( (*(_BYTE *)(v4 + 2) & 0x10) == 0
      && *(_DWORD *)(v2 + 648) == 1
      && (unsigned __int8)PmIsOverlap(*((_QWORD *)a1 + 8), *(_QWORD *)(v4 + 24), *(unsigned int *)(v4 + 8)) )
    {
      PmRedirectRequest(v2, a2);
      return 259;
    }
    else
    {
      v6 = *((_QWORD *)a1 + 8);
      v7 = *((_QWORD *)a2 + 23);
      QpcTimeStamp = 0LL;
      *(_OWORD *)(v7 - 72) = *(_OWORD *)v7;
      *(_OWORD *)(v7 - 56) = *(_OWORD *)(v7 + 16);
      *(_OWORD *)(v7 - 40) = *(_OWORD *)(v7 + 32);
      *(_QWORD *)(v7 - 24) = *(_QWORD *)(v7 + 48);
      *(_BYTE *)(v7 - 69) = 0;
      v8 = *((_QWORD *)a2 + 23);
      v9 = *(unsigned int *)(v7 + 16);
      *(_QWORD *)(v8 - 16) = PmIoCompletion;
      *(_QWORD *)(v8 - 8) = v9;
      *(_BYTE *)(v8 - 69) = -32;
      v10 = *(_BYTE *)(v6 + 704);
      v11 = *(_QWORD *)(v6 + 720);
      v12 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
      *(_QWORD *)(v7 + 8) = v12;
      v13 = v12;
      if ( v10 )
      {
        *(_BYTE *)(v7 + 1) = 1;
        if ( IoGetIoPriorityHint(a2) > IoPriorityLow )
        {
          *(_BYTE *)(v7 + 1) |= 2u;
          v17 = 1;
        }
        else
        {
          v17 = 0;
        }
        v18 = (((unsigned __int64)v17 << 32) | 1)
            + _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 64), ((unsigned __int64)v17 << 32) | 1);
        if ( (_DWORD)v18 == 1 || v17 && HIDWORD(v18) == 1 )
        {
          v19 = *(_QWORD *)(*(_QWORD *)(v11 + 72) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
          if ( v19 )
          {
            if ( (_DWORD)v18 == 1 )
            {
              v20 = *(_QWORD *)(v11 + 80);
              if ( v13 > v20 )
                *(_QWORD *)(v19 + 40) += v13 - v20;
            }
            if ( v17 )
            {
              if ( HIDWORD(v18) == 1 )
              {
                v38 = *(_QWORD *)(v11 + 88);
                if ( v13 > v38 )
                  *(_QWORD *)(v19 + 104) += v13 - v38;
              }
            }
          }
          if ( (_DWORD)v18 == 1 )
          {
            v21 = *(_QWORD *)(v11 + 80);
            if ( v13 > v21 )
            {
              v22 = v13 - v21;
              if ( v22 )
              {
                v23 = *(_QWORD *)(v6 + 1144);
                if ( (unsigned __int8)PoEnergyEstimationEnabled() )
                {
                  if ( v23 )
                  {
                    v24 = 0LL;
                    v25 = 5;
                    v40 = 0LL;
                    v26 = 0;
                    if ( *(_WORD *)v23 )
                    {
                      v27 = v22;
                      while ( 1 )
                      {
                        v28 = 32LL * v26;
                        v29 = *(_QWORD *)(v28 + v23 + 24);
                        v30 = *(unsigned int *)(v28 + v23 + 32);
                        if ( v29 >= v22 )
                          v29 = v22;
                        v24 += v29 * v30;
                        v40 = v24;
                        v22 -= v29;
                        if ( !v22 )
                          break;
                        if ( ++v26 >= *(_WORD *)v23 )
                          goto LABEL_28;
                      }
                      v25 = v26 + 1;
LABEL_28:
                      LOBYTE(v22) = v27;
                    }
                    RequestorProcess = IoGetRequestorProcess(a2);
                    v35 = *(PEPROCESS *)(v23 + 208);
                    v36 = RequestorProcess;
                    *(_DWORD *)(v23 + 232) = v25;
                    if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
                    {
                      v39 = v22;
                      v37 = v40;
                      McTemplateK0pxxu_EtwWriteTransfer(v33, v32, v34, (_DWORD)v35, v40, v39, v25);
                    }
                    else
                    {
                      v37 = v40;
                    }
                    PsUpdateComponentPower(v35, 1LL, v37 / 0x2710);
                    if ( v36 != v35 )
                    {
                      if ( v36 && !(unsigned __int8)ObReferenceObjectSafe(v36) )
                        v36 = 0LL;
                      if ( v35 )
                        ObDereferenceObjectDeferDelete(v35);
                    }
                    *(_QWORD *)(v23 + 208) = v36;
                  }
                }
              }
            }
          }
        }
      }
      else
      {
        *(_BYTE *)(v7 + 1) = 0;
      }
      v14 = *(_QWORD *)(v6 + 712);
      if ( v14 )
      {
        v15 = *(void (__fastcall **)(struct _IRP *))(v14 + 8);
        if ( v15 )
          v15(a2);
      }
      return IofCallDriver(*(PDEVICE_OBJECT *)(v6 + 16), a2);
    }
  }
  else
  {
    *((_DWORD *)a2 + 12) = -1073741662;
    *((_QWORD *)a2 + 7) = 0LL;
    IofCompleteRequest(a2, 0);
    return -1073741662;
  }
}
