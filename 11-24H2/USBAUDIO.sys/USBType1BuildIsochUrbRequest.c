/*
 * XREFs of USBType1BuildIsochUrbRequest
 * Callers:
 *     USBType1LockDelay
 *     USBType1ProcessStreamPointer
 * Callees:
 *     KsGateTurnInputOff
 *     memset
 *     USBType1SaveLeftovers
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 */

__int64 __fastcall USBType1BuildIsochUrbRequest(PKSSTREAM_POINTER StreamPointer, __int64 (__fastcall *a2)())
{
  _QWORD *v2; // rbx
  PKSSTREAM_POINTER v3; // r10
  __int64 (__fastcall *v4)(); // r13
  __int64 Context; // rbp
  char v6; // dl
  char v7; // si
  bool v8; // cl
  unsigned int Remaining; // r14d
  __int64 v10; // r15
  int v11; // r12d
  unsigned int v12; // edi
  _QWORD *v13; // rax
  _QWORD *v14; // rdx
  unsigned int v15; // r12d
  _QWORD *v16; // rax
  _WORD *v17; // rcx
  _WORD *v18; // rdx
  __int64 v19; // rbx
  ULONG v20; // r13d
  int v21; // r8d
  unsigned int v22; // ecx
  KIRQL v23; // dl
  NTSTATUS v24; // eax
  char v25; // dl
  char v26; // r8
  __int64 v27; // rax
  _IRP *v28; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  _IO_STACK_LOCATION *v30; // rax
  KIRQL v31; // al
  _QWORD *v32; // r8
  KIRQL v34; // al
  int v36; // eax
  __int64 v37; // rax
  KIRQL v38; // bl
  struct _KSGATE *v39; // rax
  __int64 v40; // [rsp+20h] [rbp-C8h]
  __int64 v41; // [rsp+28h] [rbp-C0h]
  __int64 v42; // [rsp+30h] [rbp-B8h]
  __int64 v43; // [rsp+38h] [rbp-B0h]
  char v44; // [rsp+60h] [rbp-88h]
  NTSTATUS v45; // [rsp+64h] [rbp-84h]
  _WORD *v46; // [rsp+68h] [rbp-80h]
  _QWORD *v47; // [rsp+70h] [rbp-78h]
  __int64 v48; // [rsp+78h] [rbp-70h]
  PKSPIN Pin; // [rsp+80h] [rbp-68h]
  _QWORD *v50; // [rsp+88h] [rbp-60h] BYREF
  _QWORD **v51; // [rsp+90h] [rbp-58h]
  bool v54; // [rsp+100h] [rbp+18h]
  char v55; // [rsp+108h] [rbp+20h]

  Pin = StreamPointer->Pin;
  v2 = &v50;
  v3 = StreamPointer;
  v4 = a2;
  Context = (__int64)Pin->Context;
  v6 = a2 == USBType1MsCompleteCallback;
  v44 = v6;
  v7 = 0;
  v8 = 0;
  Remaining = v3->OffsetIn.Remaining;
  v10 = *(_QWORD *)(Context + 152);
  v48 = *(_QWORD *)(Context + 16);
  v55 = 0;
  v54 = 0;
  v11 = 0;
  v12 = *(_DWORD *)(v10 + 8)
      * (*(_DWORD *)(v10 + 132) + (((*(_DWORD *)(v10 + 136) + *(_DWORD *)(v10 + 128)) & 0xFFFFC000) >= 0xFA0000));
  v45 = 0;
  v51 = &v50;
  v50 = &v50;
  if ( Remaining < v12 )
  {
    goto LABEL_21;
  }
  while ( v11 >= 0 && !v7 )
  {
    if ( v4 == USBType1MsCompleteCallback )
    {
      v14 = v3->Context;
      v15 = 1;
    }
    else
    {
      v13 = ExAllocateFromNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v10 + 152));
      v3 = StreamPointer;
      v14 = v13;
      v15 = 32;
    }
    v47 = v14;
    if ( !v14 )
    {
      goto LABEL_54;
    }
    v16 = v51;
    v17 = (_WORD *)v14[3];
    v46 = v17;
    if ( *v51 != &v50 )
    {
LABEL_71:
      __fastfail(3u);
    }
    v14[1] = v51;
    *v14 = &v50;
    *v16 = v14;
    v51 = (_QWORD **)v14;
    memset(v17, 0, 12LL * v15 + 152);
    v18 = v46;
    v46[1] = 10;
    *((_QWORD *)v46 + 3) = *(_QWORD *)(v10 + 64);
    *((_QWORD *)v46 + 5) = StreamPointer->OffsetIn.Data;
    if ( *(_BYTE *)(v10 + 112) )
    {
      *((_DWORD *)v46 + 32) = *(_DWORD *)(v10 + 928);
    }
    else
    {
      *((_DWORD *)v46 + 8) = 4;
    }
    v19 = 0LL;
    v20 = 0;
    do
    {
      if ( Remaining < v12 || v7 )
      {
        break;
      }
      Remaining -= v12;
      *(_DWORD *)&v18[6 * v19 + 70] = v20;
      v20 += v12;
      v21 = *(_DWORD *)(v10 + 136);
      v22 = (v21 + *(_DWORD *)(v10 + 128)) % 0xFA0000u;
      *(_DWORD *)(v10 + 128) = v22;
      v12 = *(_DWORD *)(v10 + 8) * (*(_DWORD *)(v10 + 132) + (((v21 + v22) & 0xFFFFC000) >= 0xFA0000));
      v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Context + 112));
      if ( *(_BYTE *)(v10 + 112) )
      {
        if ( (*(_DWORD *)(v10 + 932))-- == 1 )
        {
          v36 = *(_DWORD *)(v10 + 924);
          ++*(_DWORD *)(v10 + 928);
          *(_DWORD *)(v10 + 932) = v36;
          v55 = 1;
        }
        else
        {
          ++*(_DWORD *)(v10 + 928);
          v55 = 0;
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(Context + 112), v23);
      v7 = v55;
      v19 = (unsigned int)(v19 + 1);
      v18 = v46;
    }
    while ( (unsigned int)v19 < v15 );
    *((_DWORD *)v18 + 33) = v19;
    *((_DWORD *)v18 + 9) = v20;
    *v18 = 12 * v19 + 152;
    *((_DWORD *)v47 + 9) = v20;
    if ( a2 == USBType1MsCompleteCallback || (char *)a2 == (char *)&USBType1LockDelayCompleteCallback )
    {
      v3 = StreamPointer;
      v47[5] = StreamPointer;
      StreamPointer->OffsetIn.Data += v20;
      StreamPointer->OffsetIn.Remaining -= v20;
      v4 = a2;
LABEL_54:
      v11 = v45;
LABEL_55:
      v8 = v54;
      goto LABEL_19;
    }
    v47[5] = 0LL;
    v45 = KsStreamPointerClone(StreamPointer, 0LL, 0, (PKSSTREAM_POINTER *)v47 + 5);
    v11 = v45;
    if ( v45 < 0 )
    {
      v4 = a2;
      v3 = StreamPointer;
      goto LABEL_55;
    }
    v24 = KsStreamPointerAdvanceOffsets(StreamPointer, v20, 0, 0);
    v4 = a2;
    v3 = StreamPointer;
    v8 = v24 == 0;
    v54 = v24 == 0;
LABEL_19:
    if ( Remaining < v12 )
    {
      goto LABEL_20;
    }
  }
  v8 = v54;
LABEL_20:
  v2 = v50;
  v6 = v44;
LABEL_21:
  if ( (char *)v4 == (char *)&USBType1LockDelayCompleteCallback )
  {
    goto LABEL_35;
  }
  if ( Remaining )
  {
    if ( !v7 )
    {
      USBType1SaveLeftovers(Context, v3, Remaining, v12, v6);
      goto LABEL_34;
    }
    if ( v4 == USBType1MsCompleteCallback )
    {
      goto LABEL_35;
    }
  }
  else if ( !v8 )
  {
    goto LABEL_35;
  }
  KsStreamPointerUnlock(v3, 0);
LABEL_34:
  while ( 1 )
  {
    v2 = v50;
LABEL_35:
    if ( v2 == &v50 || !v2[5] )
    {
      break;
    }
    if ( (_QWORD **)v2[1] != &v50 )
    {
      goto LABEL_71;
    }
    v27 = *v2;
    if ( *(_QWORD **)(*v2 + 8LL) != v2 )
    {
      goto LABEL_71;
    }
    v50 = (_QWORD *)*v2;
    *(_QWORD *)(v27 + 8) = &v50;
    v28 = (_IRP *)v2[2];
    CurrentStackLocation = v28->Tail.Overlay.CurrentStackLocation;
    IoInitializeIrp(v28, 72 * *(char *)(*(_QWORD *)(v48 + 40) + 76LL) + 208, *(_BYTE *)(*(_QWORD *)(v48 + 40) + 76LL));
    CurrentStackLocation[-1].MajorFunction = 15;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = v2[3];
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2228227;
    v30 = v28->Tail.Overlay.CurrentStackLocation;
    v30[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)v4;
    v30[-1].Context = v2;
    v30[-1].Control = -32;
    _InterlockedIncrement((volatile signed __int32 *)(Context + 56));
    if ( (char *)v4 != (char *)&USBType1LockDelayCompleteCallback )
    {
      v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Context + 112));
      *(_QWORD *)(Context + 80) += *((unsigned int *)v2 + 9);
      v32 = *(_QWORD **)(Context + 72);
      if ( *v32 != Context + 64 )
      {
        goto LABEL_71;
      }
      *v2 = Context + 64;
      v2[1] = v32;
      *v32 = v2;
      *(_QWORD *)(Context + 72) = v2;
      KeReleaseSpinLock((PKSPIN_LOCK)(Context + 112), v31);
    }
    v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    v26 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v25 || v26 )
    {
      WPP_RECORDER_AND_TRACE_SF_qqd(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        WPP_GLOBAL_Control->AutoLogContext,
        v40,
        v41,
        v42,
        v43);
    }
    if ( IofCallDriver(*(PDEVICE_OBJECT *)(v48 + 40), (PIRP)v2[2]) >= 0
      && (char *)v4 != (char *)&USBType1LockDelayCompleteCallback )
    {
      v34 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Context + 112));
      *(_BYTE *)(Context + 45) = 1;
      KeReleaseSpinLock((PKSPIN_LOCK)(Context + 112), v34);
    }
    v11 = 0;
  }
  while ( v2 != &v50 )
  {
    if ( (_QWORD **)v2[1] != &v50 )
    {
      goto LABEL_71;
    }
    v37 = *v2;
    if ( *(_QWORD **)(*v2 + 8LL) != v2 )
    {
      goto LABEL_71;
    }
    v50 = (_QWORD *)*v2;
    *(_QWORD *)(v37 + 8) = &v50;
    ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v10 + 152), v2);
    v2 = v50;
  }
  if ( v55 )
  {
    v38 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Context + 112));
    *(_BYTE *)(Context + 44) = 1;
    v39 = KsPinGetAndGate(Pin);
    KsGateTurnInputOff(v39);
    KeReleaseSpinLock((PKSPIN_LOCK)(Context + 112), v38);
  }
  return (unsigned int)v11;
}
