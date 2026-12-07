/*
 * XREFs of Isoch_PrepareStage
 * Callers:
 *     Isoch_MappingLoop
 *     Isoch_ProcessTransferEventWithED1
 *     Isoch_WdfEvtIoQueueReadyNotification
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Isoch_GetPacketLength
 *     Isoch_Transfer_CompleteCancelable
 *     StageQueue_Release
 *     TR_EnsureInputBufferForTrbs
 *     TR_EnsureSegments
 *     TR_ReleaseSegments
 *     WPP_RECORDER_SF_DDqDDD
 *     WPP_RECORDER_SF_DDqq
 *     WPP_RECORDER_SF_DDqqD
 *     WPP_RECORDER_SF_DDqqDD
 */

__int64 __fastcall Isoch_PrepareStage(__int64 a1)
{
  __int64 v1; // r15
  __int64 v3; // rdi
  int v4; // edx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // r10d
  __int64 v8; // rcx
  int v9; // ecx
  __int64 v10; // r8
  _MDL *v11; // rsi
  unsigned int v12; // ecx
  __int64 v13; // rbp
  unsigned int i; // eax
  _MDL **v15; // r13
  int v16; // esi
  unsigned int v17; // r14d
  unsigned int v18; // ebp
  unsigned int v19; // esi
  __int64 v20; // rax
  __int64 v21; // r10
  unsigned int v22; // eax
  int v23; // r10d
  __int64 v24; // r14
  int v25; // edx
  unsigned int v26; // r10d
  __int64 v27; // r8
  unsigned int v28; // ecx
  __int64 v29; // r9
  unsigned int v30; // edx
  unsigned int v31; // ecx
  unsigned int v32; // edx
  unsigned int v33; // ecx
  unsigned int v34; // esi
  __int64 *v35; // r14
  int v36; // eax
  __int64 v37; // r8
  unsigned int v38; // edx
  __int64 v39; // rcx
  _QWORD *v40; // rax
  __int64 v41; // r8
  __int64 v42; // r8
  __int64 v44; // rsi
  char *v45; // r14
  _MDL *Mdl; // rax
  __int64 v47; // r8
  __int64 v48; // rbp
  unsigned int v49; // eax
  unsigned int v50; // r11d
  unsigned int v51; // r13d
  int j; // r10d
  int v53; // eax
  int PacketLength; // eax
  int v55; // r11d
  int v56; // r11d
  __int64 v57; // r10
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // r13
  unsigned __int8 *v61; // rcx
  __int64 v62; // rbp
  int Irp; // [rsp+20h] [rbp-A8h]
  _OWORD v64[2]; // [rsp+60h] [rbp-68h] BYREF
  __int64 Length; // [rsp+D0h] [rbp+8h]
  ULONG Lengtha; // [rsp+D0h] [rbp+8h]
  __int64 Lengthb; // [rsp+D0h] [rbp+8h]
  int v68; // [rsp+D8h] [rbp+10h]
  unsigned int v69; // [rsp+E0h] [rbp+18h]
  PMDL *v70; // [rsp+E8h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 368);
  v3 = *(_QWORD *)v1;
  v4 = *(_DWORD *)(*(_QWORD *)v1 + 108LL) + *(_DWORD *)(*(_QWORD *)v1 + 104LL);
  *(_DWORD *)(v1 + 40) = v4;
  v5 = *(_QWORD *)(v3 + 48);
  v6 = *(unsigned __int16 *)(v5 + 2);
  v7 = (unsigned int)(v4 + *(_DWORD *)(a1 + 356) - 1) / *(_DWORD *)(a1 + 356) + *(_DWORD *)(v5 + 128);
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 88LL);
  if ( _bittest64((const signed __int64 *)(*(_QWORD *)(v8 + 8) + 336LL), 0x3Bu) || (*(_DWORD *)(v8 + 104) & 0x800) == 0 )
  {
    v9 = *(_DWORD *)(a1 + 328);
    if ( (v9 & 0x20) != 0 )
    {
      v10 = *(unsigned int *)(a1 + 364);
      if ( v7 != (_DWORD)v10 + 1 && ((v9 & 0x10) != 0 || *(_DWORD *)(a1 + 376)) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DDqqDD(
            *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
            *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL),
            v10,
            v6,
            Irp,
            *(_BYTE *)(*(_QWORD *)(a1 + 48) + 135LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 56) + 144LL));
        }
        *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
        v44 = *(_QWORD *)v1;
        if ( *(_BYTE *)(v1 + 56) )
        {
          IoFreeMdl(*(PMDL *)(v1 + 64));
          *(_QWORD *)(v1 + 64) = 0LL;
          *(_BYTE *)(v1 + 56) = 0;
        }
        TR_ReleaseSegments(a1, (const signed __int64 **)(v1 + 8), 1);
        TR_ReleaseSegments(a1, (const signed __int64 **)(v1 + 24), 0);
        StageQueue_Release((unsigned __int8 *)(v44 + 128), (unsigned __int8 *)v1);
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
        return 2;
      }
    }
  }
  if ( (_DWORD)v6 != 10 )
  {
    switch ( (int)v6 )
    {
      case '9':
      case ':':
        v15 = (_MDL **)(v1 + 64);
        goto LABEL_66;
      default:
        break;
    }
  }
  v11 = *(_MDL **)(v3 + 72);
  v12 = *(_DWORD *)(v3 + 88) + *(_DWORD *)(v3 + 92);
  v13 = *(_QWORD *)(v3 + 56);
  for ( i = v11->ByteCount; v12 >= i; i = v11->ByteCount )
  {
    v11 = v11->Next;
    v12 -= i;
  }
  v15 = (_MDL **)(v1 + 64);
  v70 = (PMDL *)(v1 + 64);
  if ( v12 )
  {
    v45 = (char *)v11->StartVa + v11->ByteOffset + v12;
    Lengtha = v11->ByteCount - v12;
    Mdl = IoAllocateMdl(v45, Lengtha, 0, 0, 0LL);
    *v15 = Mdl;
    if ( !Mdl )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDqq(
          *(PVOID *)(*(_QWORD *)(v13 + 56) + 80LL),
          2u,
          v47,
          0x2Du,
          (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
          *(unsigned __int8 *)(*(_QWORD *)(v13 + 48) + 135LL),
          *(_DWORD *)(*(_QWORD *)(v13 + 56) + 144LL),
          *(_QWORD *)(v3 + 24),
          v1);
      }
      *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
      v48 = *(_QWORD *)v1;
      if ( *(_BYTE *)(v1 + 56) )
      {
        IoFreeMdl(*(PMDL *)(v1 + 64));
        *(_QWORD *)(v1 + 64) = 0LL;
        *(_BYTE *)(v1 + 56) = 0;
      }
      TR_ReleaseSegments(a1, (const signed __int64 **)(v1 + 8), 1);
      TR_ReleaseSegments(a1, (const signed __int64 **)(v1 + 24), 0);
      StageQueue_Release((unsigned __int8 *)(v48 + 128), (unsigned __int8 *)v1);
      if ( *(_DWORD *)(v3 + 112) == *(_DWORD *)(v3 + 116) )
      {
        Isoch_Transfer_CompleteCancelable(a1, v3, -1, 0xC0001000, 0, 0);
        v18 = 1;
LABEL_64:
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
        return v18;
      }
LABEL_63:
      v18 = 4;
      *(_DWORD *)(v3 + 108) = *(_DWORD *)(v3 + 96) - *(_DWORD *)(v3 + 104);
      goto LABEL_64;
    }
    *(_BYTE *)(v1 + 56) = 1;
    IoBuildPartialMdl(v11, Mdl, v45, Lengtha);
    (*v15)->Next = v11->Next;
LABEL_66:
    v70 = v15;
  }
  else
  {
    *v15 = v11;
  }
  v16 = *(_DWORD *)(v3 + 80);
  v17 = *(_DWORD *)(a1 + 4);
  memset(v64, 0, 20);
  v18 = 1;
  v19 = v16 - *(_DWORD *)(v3 + 92) - *(_DWORD *)(v3 + 88);
  if ( !*(_BYTE *)(a1 + 280) )
  {
    v20 = *(_QWORD *)(v3 + 48);
    v21 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 96LL) + 24LL);
    *(_OWORD *)((char *)v64 + 4) = 0LL;
    LODWORD(v64[0]) = 1;
    LOBYTE(Irp) = (*(_DWORD *)(v20 + 32) & 1) == 0;
    (*(void (__fastcall **)(__int64, _MDL *, _QWORD, _QWORD, int, _OWORD *))(*(_QWORD *)(v21 + 8) + 136LL))(
      v21,
      *v15,
      0LL,
      v19,
      Irp,
      v64);
    v22 = *(_DWORD *)(a1 + 8);
    if ( DWORD1(v64[0]) > v22 )
    {
      v49 = (v22 << 12) - 4096;
      if ( v49 < v17 )
      {
        v17 = v49;
      }
    }
  }
  if ( v19 > v17 )
  {
    v50 = *(_DWORD *)(a1 + 356);
    v51 = *(_DWORD *)(v1 + 40);
    v19 = 0;
    v69 = v50;
    for ( j = v51 / v50; ; ++j )
    {
      v68 = j;
      v53 = 0;
      if ( v50 )
      {
        do
        {
          PacketLength = Isoch_GetPacketLength(v3, v51);
          v56 = PacketLength + v55;
          ++v51;
        }
        while ( v57 != 1 );
        j = v68;
        v53 = v56;
        v50 = v69;
      }
      if ( v19 + v53 > v17 )
      {
        break;
      }
      v19 += v53;
    }
    v15 = v70;
    v23 = v50 * j;
  }
  else
  {
    v23 = *(_DWORD *)(v3 + 96);
  }
  *(_DWORD *)(v1 + 44) = v23 - 1;
  *(_DWORD *)(v1 + 52) = v19;
  v24 = *(_QWORD *)(a1 + 40);
  Length = *(_QWORD *)(a1 + 56);
  v25 = (((unsigned __int64)*(unsigned int *)(Length + 152) + 8190) >> 12) + 1;
  if ( !_bittest64((const signed __int64 *)(v24 + 336), 0x2Fu)
    || (v58 = *(_QWORD *)(a1 + 48), *(_DWORD *)(v58 + 20) != 1)
    || !*(_DWORD *)(v58 + 40) )
  {
    v25 = ((unsigned __int64)*(unsigned int *)(Length + 152) + 8190) >> 12;
  }
  v26 = v25 + 1;
  if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)v1 + 48LL) + 2LL) == 10 )
  {
LABEL_16:
    if ( (*v15)->ByteCount < v19 )
    {
      v26 = v25 + 3;
    }
  }
  else
  {
    switch ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)v1 + 48LL) + 2LL) )
    {
      case '9':
      case ':':
        break;
      default:
        goto LABEL_16;
    }
  }
  v27 = *(unsigned int *)(a1 + 196);
  v28 = *(_DWORD *)(a1 + 196) - *(_DWORD *)(a1 + 192);
  *(_DWORD *)(a1 + 432) = v26;
  v29 = v26 * (*(_DWORD *)(v1 + 44) - *(_DWORD *)(v1 + 40) + 1);
  if ( v26 == 3 )
  {
    v30 = v28 % 3;
  }
  else
  {
    v30 = v28 % v26;
  }
  v31 = v28 - v30;
  if ( (unsigned int)v29 <= v31 )
  {
    v34 = 0;
  }
  else
  {
    if ( v26 == 3 )
    {
      v32 = (unsigned int)v27 % 3;
    }
    else
    {
      v32 = (unsigned int)v27 % v26;
    }
    v27 = (unsigned int)v27 - v32;
    v33 = v27 - v31 + v29 - 1;
    if ( (_DWORD)v27 == 30 )
    {
      v34 = v33 / 0x1E;
    }
    else
    {
      v34 = v33 / (unsigned int)v27;
    }
  }
  if ( _bittest64((const signed __int64 *)(v24 + 336), 0x2Fu) )
  {
    v59 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(v59 + 20) == 1 )
    {
      if ( *(_DWORD *)(v59 + 40) )
      {
        ++v34;
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_DDqDDD(
      *(PVOID *)(Length + 80),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL),
      v27,
      v29,
      Irp,
      *(_BYTE *)(*(_QWORD *)(a1 + 48) + 135LL),
      *(_DWORD *)(Length + 144));
  }
  if ( *(_BYTE *)(a1 + 280)
    && (int)TR_EnsureInputBufferForTrbs(a1, *(_DWORD *)(a1 + 432) * (*(_DWORD *)(v1 + 44) - *(_DWORD *)(v1 + 40) + 3)) < 0 )
  {
    *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
    v60 = *(_QWORD *)v1;
    if ( *(_BYTE *)(v1 + 56) )
    {
      IoFreeMdl(*v70);
      *v70 = 0LL;
      *(_BYTE *)(v1 + 56) = 0;
    }
    TR_ReleaseSegments(a1, (const signed __int64 **)(v1 + 8), 1);
    TR_ReleaseSegments(a1, (const signed __int64 **)(v1 + 24), 0);
    v61 = (unsigned __int8 *)(v60 + 128);
    goto LABEL_89;
  }
  if ( !v34 )
  {
    return 0;
  }
  v35 = (__int64 *)(v1 + 8);
  v36 = TR_EnsureSegments(a1, v34, 1);
  if ( v36 != 259 )
  {
    if ( v36 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDqqD(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
          2u,
          v37,
          0x31u,
          Irp,
          *(_BYTE *)(*(_QWORD *)(a1 + 48) + 135LL));
      }
      *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
      Lengthb = *(_QWORD *)v1;
      if ( *(_BYTE *)(v1 + 56) )
      {
        IoFreeMdl(*v70);
        *v70 = 0LL;
        *(_BYTE *)(v1 + 56) = 0;
      }
      TR_ReleaseSegments(a1, (const signed __int64 **)(v1 + 8), 1);
      TR_ReleaseSegments(a1, (const signed __int64 **)(v1 + 24), 0);
      v61 = (unsigned __int8 *)(Lengthb + 128);
LABEL_89:
      StageQueue_Release(v61, (unsigned __int8 *)v1);
      if ( *(_DWORD *)(v3 + 112) == *(_DWORD *)(v3 + 116) )
      {
        Isoch_Transfer_CompleteCancelable(a1, v3, -1, 0xC0001000, 0, 0);
        goto LABEL_64;
      }
      goto LABEL_63;
    }
    *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
    v38 = 0;
    v39 = a1 + 208;
    do
    {
      v40 = *(_QWORD **)v39;
      if ( *(_QWORD *)(*(_QWORD *)v39 + 8LL) != v39
        || (v41 = *v40, *(_QWORD **)(*v40 + 8LL) != v40)
        || (*(_QWORD *)v39 = v41, *(_QWORD *)(v41 + 8) = v39, v42 = *v35, *(__int64 **)(*v35 + 8) != v35) )
      {
        __fastfail(3u);
      }
      *v40 = v42;
      ++v38;
      v40[1] = v35;
      *(_QWORD *)(v42 + 8) = v40;
      *v35 = (__int64)v40;
    }
    while ( v38 < v34 );
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
    *(_DWORD *)(a1 + 336) = 0;
    return 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDqqD(
      *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
      4u,
      v37,
      0x30u,
      Irp,
      *(_BYTE *)(*(_QWORD *)(a1 + 48) + 135LL));
  }
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v62 = *(_QWORD *)v1;
  if ( *(_BYTE *)(v1 + 56) )
  {
    IoFreeMdl(*v70);
    *v70 = 0LL;
    *(_BYTE *)(v1 + 56) = 0;
  }
  TR_ReleaseSegments(a1, (const signed __int64 **)(v1 + 8), 1);
  TR_ReleaseSegments(a1, (const signed __int64 **)(v1 + 24), 0);
  StageQueue_Release((unsigned __int8 *)(v62 + 128), (unsigned __int8 *)v1);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  return 3;
}
