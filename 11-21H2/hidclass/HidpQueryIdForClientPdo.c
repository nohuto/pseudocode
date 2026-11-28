/*
 * XREFs of HidpQueryIdForClientPdo @ 0x1C0034EF0
 * Callers:
 *     HidpPdoPnp @ 0x1C0034620 (HidpPdoPnp.c)
 * Callees:
 *     WStrLen @ 0x1C0002CA0 (WStrLen.c)
 *     HexToString @ 0x1C0002CD0 (HexToString.c)
 *     RtlStringCbPrintfW @ 0x1C0002D10 (RtlStringCbPrintfW.c)
 *     HidpCallDriver @ 0x1C0002D90 (HidpCallDriver.c)
 *     MemDup @ 0x1C000C760 (MemDup.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E790 (WPP_RECORDER_SF_qdqd.c)
 *     __security_check_cookie @ 0x1C000F8D0 (__security_check_cookie.c)
 *     memmove @ 0x1C0014FC0 (memmove.c)
 *     WPP_RECORDER_SF_qqq @ 0x1C0019B60 (WPP_RECORDER_SF_qqq.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C001C3F8 (TraceLoggingStrSafeOverflow.c)
 *     BuildCompatibleID @ 0x1C0035FD0 (BuildCompatibleID.c)
 *     SubstituteBusNames @ 0x1C00374D0 (SubstituteBusNames.c)
 *     HidpCallDriverSynchronous @ 0x1C0038EF0 (HidpCallDriverSynchronous.c)
 */

__int64 __fastcall HidpQueryIdForClientPdo(__int64 a1, _IRP *a2)
{
  __int64 v2; // rsi
  __int64 v3; // r15
  __int64 CurrentStackLocation; // rcx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int Status; // r14d
  void *v10; // rbx
  _DWORD *v11; // rdx
  int v12; // r9d
  _DWORD *v13; // rax
  __int128 v14; // xmm0
  __int64 v15; // rbp
  __int64 v16; // rbx
  _IO_STACK_LOCATION *v17; // rax
  __int64 v18; // rdi
  int v19; // r8d
  int v20; // r9d
  _WORD *v21; // r15
  _WORD *v22; // r8
  unsigned int v23; // r9d
  unsigned int v24; // esi
  int v25; // edx
  __int64 v26; // r8
  unsigned int v27; // eax
  unsigned int v28; // r9d
  __int64 v29; // rax
  bool v30; // zf
  unsigned int v31; // esi
  _WORD *v32; // r13
  int v33; // ebx
  unsigned int v34; // r14d
  __int64 v35; // rbp
  _WORD *v36; // r10
  __int64 v37; // rdx
  char *v38; // rcx
  __int64 v39; // r8
  signed __int64 v40; // r9
  __int16 v41; // ax
  char *v42; // rax
  int v43; // eax
  int v44; // r8d
  __int64 v45; // r11
  int v46; // edx
  unsigned int v47; // ecx
  __int16 *v48; // r10
  __int16 v49; // ax
  __int64 v50; // rcx
  unsigned int v51; // r10d
  __int64 v52; // rax
  __int64 v53; // rcx
  _WORD *v54; // rdx
  _WORD *v55; // r8
  _WORD *v56; // rax
  int v57; // eax
  int v58; // r8d
  int v59; // r11d
  __int64 v60; // rbx
  __int64 v61; // r11
  char *v62; // rcx
  __int64 v63; // rdx
  signed __int64 v64; // r9
  __int16 v65; // ax
  char *v66; // rax
  int v67; // eax
  __int64 v68; // r8
  _WORD *v69; // rsi
  __int64 v70; // rbx
  _WORD *v71; // rax
  _WORD *v72; // rax
  char *v73; // rbp
  size_t v74; // rbx
  char *v75; // rcx
  char *Information; // rbp
  int v77; // eax
  _WORD *Pool2; // rbx
  __int64 v79; // rax
  __int64 v80; // rdx
  __int64 v81; // r12
  _WORD *v82; // rcx
  __int16 v83; // ax
  _WORD *v84; // rax
  int v85; // eax
  __int64 v86; // rax
  int Timeout; // [rsp+20h] [rbp-A8h]
  int v89; // [rsp+50h] [rbp-78h]
  int v90; // [rsp+54h] [rbp-74h]
  unsigned int v91; // [rsp+58h] [rbp-70h]
  int v92; // [rsp+58h] [rbp-70h]
  unsigned int v93; // [rsp+5Ch] [rbp-6Ch]
  struct _KEVENT Event; // [rsp+70h] [rbp-58h] BYREF

  v2 = *(_QWORD *)(a1 + 96);
  v3 = a1 + 32;
  CurrentStackLocation = (__int64)a2->Tail.Overlay.CurrentStackLocation;
  v6 = *(_DWORD *)(CurrentStackLocation + 8);
  if ( !v6 )
  {
    *(_OWORD *)(CurrentStackLocation - 72) = *(_OWORD *)CurrentStackLocation;
    *(_OWORD *)(CurrentStackLocation - 56) = *(_OWORD *)(CurrentStackLocation + 16);
    *(_OWORD *)(CurrentStackLocation - 40) = *(_OWORD *)(CurrentStackLocation + 32);
    *(_QWORD *)(CurrentStackLocation - 24) = *(_QWORD *)(CurrentStackLocation + 48);
    *(_BYTE *)(CurrentStackLocation - 69) = 0;
    Status = HidpCallDriverSynchronous(*(_QWORD *)(v2 + 32), a2);
    if ( Status < 0 )
      return (unsigned int)Status;
    Information = (char *)a2->IoStatus.Information;
    v77 = WStrLen(Information);
    Pool2 = (_WORD *)ExAllocatePool2(256LL, 2LL * (unsigned int)(v77 + 2), 1130654024LL);
    if ( !Pool2 )
    {
      Status = -1073741668;
      a2->IoStatus.Information = (unsigned __int64)MmBadPointer;
      goto LABEL_114;
    }
    v79 = (unsigned int)WStrLen(Information) + 2;
    v80 = (unsigned int)v79;
    if ( (unsigned __int64)(v79 - 1) > 0x7FFFFFFE )
    {
      Status = -1073741811;
      v85 = -1073741811;
      if ( v80 )
      {
        *Pool2 = 0;
        goto LABEL_104;
      }
    }
    else
    {
      v81 = 2147483646LL - (unsigned int)v79;
      v82 = Pool2;
      do
      {
        if ( !(v81 + v80) )
          break;
        v83 = *(_WORD *)((char *)v82 + Information - (char *)Pool2);
        if ( !v83 )
          break;
        *v82++ = v83;
        --v80;
      }
      while ( v80 );
      v84 = v82 - 1;
      if ( v80 )
        v84 = v82;
      *v84 = 0;
      v85 = -2147483643;
      if ( v80 )
        v85 = 0;
    }
    Status = v85;
    if ( v85 >= 0 )
    {
      Pool2[(unsigned int)WStrLen(Pool2) + 1] = 0;
      v86 = SubstituteBusNames(Pool2, v2 + 32, v3);
      if ( v86 )
      {
        a2->IoStatus.Information = v86;
      }
      else
      {
        Status = -1073741668;
        a2->IoStatus.Information = (unsigned __int64)MmBadPointer;
      }
LABEL_112:
      ExFreePoolWithTag(Pool2, 0);
LABEL_114:
      v75 = Information;
      goto LABEL_115;
    }
LABEL_104:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(v2 + 704),
        2,
        2,
        48,
        (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
        *(_DWORD *)(v3 + 8),
        *(_QWORD *)(v3 + 48),
        v85);
    TraceLoggingStrSafeOverflow();
    goto LABEL_112;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v14 = *(_OWORD *)CurrentStackLocation;
    Event.Header.WaitListHead.Blink = 0LL;
    *(_OWORD *)(CurrentStackLocation - 72) = v14;
    *(_OWORD *)(CurrentStackLocation - 56) = *(_OWORD *)(CurrentStackLocation + 16);
    *(_OWORD *)(CurrentStackLocation - 40) = *(_OWORD *)(CurrentStackLocation + 32);
    *(_QWORD *)(CurrentStackLocation - 24) = *(_QWORD *)(CurrentStackLocation + 48);
    *(_BYTE *)(CurrentStackLocation - 69) = 0;
    v15 = *(_QWORD *)(v2 + 32);
    *(_OWORD *)&Event.Header.Lock = 0LL;
    v16 = *(_QWORD *)(v15 + 64);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v17 = a2->Tail.Overlay.CurrentStackLocation;
    v17[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))HidpSynchronousCallCompletion;
    v17[-1].Context = &Event;
    v17[-1].Control = -32;
    LODWORD(v18) = 0;
    v90 = HidpCallDriver(v15, (ULONG_PTR)a2);
    Status = v90;
    if ( v90 == 259 )
    {
      if ( KeWaitForSingleObject(&Event, Executive, 0, 0, &::Timeout) == 258 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_qqq(
            *(_QWORD *)(v16 + 704),
            (unsigned int)&WPP_RECORDER_INITIALIZED,
            v19,
            v20,
            Timeout,
            *(_QWORD *)(v16 + 32),
            v15,
            (char)a2);
        IoCancelIrp(a2);
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = a2->IoStatus.Status;
        if ( Status == -1073741536 )
          Status = -1073741643;
        a2->IoStatus.Status = Status;
      }
      else
      {
        Status = a2->IoStatus.Status;
      }
      v90 = Status;
    }
    if ( Status < 0 )
      return (unsigned int)Status;
    v21 = (_WORD *)a2->IoStatus.Information;
    v22 = v21;
    a2->IoStatus.Information = (unsigned __int64)MmBadPointer;
    v23 = *(_DWORD *)(v2 + 200);
    v24 = 0;
    LODWORD(Event.Header.WaitListHead.Flink) = *(_DWORD *)L"xx";
    WORD2(Event.Header.WaitListHead.Flink) = aColxx[6];
    *(_QWORD *)&Event.Header.Lock = *(_QWORD *)L"&Colxx";
    v93 = v23;
    if ( *v21 )
    {
      do
      {
        v25 = WStrLen(v22);
        v27 = v25 + v24 + 6;
        v24 = v27 + 7;
        if ( v28 <= 1 )
          v24 = v27;
        v29 = (unsigned int)(v25 + 1);
        v30 = *(_WORD *)(v26 + 2 * v29) == 0;
        v22 = (_WORD *)(v26 + 2 * v29);
      }
      while ( !v30 );
    }
    v91 = v24;
    v31 = v24 + 1;
    v32 = (_WORD *)ExAllocatePool2(64LL, 2LL * v31, 1130654024LL);
    if ( !v32 )
    {
      ExFreePoolWithTag(v21, 0);
      return (unsigned int)-1073741670;
    }
    v33 = 0;
    v89 = 0;
    if ( *v21 )
    {
      v34 = v91;
      v35 = 0LL;
      v36 = v21;
      do
      {
        v92 = WStrLen(v36);
        v37 = v31 - v33;
        v38 = (char *)&v32[v33];
        if ( (unsigned __int64)(v37 - 1) > 0x7FFFFFFE )
        {
          if ( v31 != v33 )
            *(_WORD *)v38 = 0;
        }
        else
        {
          v39 = 2147483646 - v37;
          v40 = (char *)L"HID\\" - v38;
          do
          {
            if ( !(v39 + v37) )
              break;
            v41 = *(_WORD *)&v38[v40];
            if ( !v41 )
              break;
            *(_WORD *)v38 = v41;
            v38 += 2;
            --v37;
          }
          while ( v37 );
          v42 = v38 - 2;
          if ( v37 )
            v42 = v38;
          *(_WORD *)v42 = 0;
        }
        v43 = WStrLen(L"HID\\");
        v45 = v34;
        v46 = 0;
        v47 = v43 + v33;
        v49 = *v48;
        if ( v47 < v31 )
          v45 = v47;
        if ( v49 )
        {
          LODWORD(v50) = v44;
          do
          {
            if ( v49 == 92 )
              break;
            v50 = (unsigned int)(v50 + 1);
            ++v46;
            v49 = v21[v50];
          }
          while ( v49 );
        }
        v51 = v46 + 1;
        if ( v21[v46 + v44] != 92 )
          v51 = 0;
        v52 = v31 - (unsigned int)v45;
        v53 = (unsigned int)v52;
        v54 = &v32[v45];
        if ( (unsigned __int64)(v52 - 1) > 0x7FFFFFFE )
        {
          if ( (_DWORD)v52 )
            *v54 = 0;
        }
        else
        {
          v55 = &v21[v35 + v51];
          do
          {
            if ( !(2147483646LL - (unsigned int)v52 + v53) )
              break;
            if ( !*v55 )
              break;
            *v54++ = *v55++;
            --v53;
          }
          while ( v53 );
          v56 = v54 - 1;
          if ( v53 )
            v56 = v54;
          *v56 = 0;
        }
        v57 = WStrLen(&v21[v35 + v51]);
        v60 = v34;
        if ( v57 + v59 < v31 )
          v60 = (unsigned int)(v57 + v59);
        if ( v93 > 1 )
        {
          HexToString((__int64)&Event.Header.WaitListHead, *(_WORD *)(a1 + 40), 2u);
          v61 = v31 - (unsigned int)v60;
          v62 = (char *)&v32[v60];
          v63 = v61;
          if ( (unsigned __int64)(v61 - 1) > 0x7FFFFFFE )
          {
            if ( (_DWORD)v61 )
              *(_WORD *)v62 = 0;
          }
          else
          {
            v64 = (char *)&Event - v62;
            do
            {
              if ( !(2147483646 - v61 + v63) )
                break;
              v65 = *(_WORD *)&v62[v64];
              if ( !v65 )
                break;
              *(_WORD *)v62 = v65;
              v62 += 2;
              --v63;
            }
            while ( v63 );
            v66 = v62 - 2;
            if ( v63 )
              v66 = v62;
            *(_WORD *)v66 = 0;
          }
          v67 = WStrLen(&Event);
          v58 = v89;
          LODWORD(v60) = v60 + v67;
          if ( (unsigned int)v60 >= v31 )
            LODWORD(v60) = v34;
        }
        v33 = v60 + 1;
        v68 = (unsigned int)(v92 + 1 + v58);
        v89 = v68;
        v35 = (unsigned int)v68;
        v36 = &v21[v68];
      }
      while ( *v36 );
      Status = v90;
    }
    v32[v33] = 0;
    ExFreePoolWithTag(v21, 0);
    v69 = (_WORD *)BuildCompatibleID(a1);
    if ( v69 )
    {
      LODWORD(v70) = 0;
      if ( *v32 )
      {
        v71 = v32;
        do
        {
          v70 = (unsigned int)WStrLen(v71) + 1 + (unsigned int)v70;
          v71 = &v32[v70];
        }
        while ( *v71 );
      }
      if ( *v69 )
      {
        v72 = v69;
        do
        {
          v18 = (unsigned int)WStrLen(v72) + 1 + (unsigned int)v18;
          v72 = &v69[v18];
        }
        while ( *v72 );
      }
      v73 = (char *)ExAllocatePool2(256LL, 2LL * (unsigned int)(v18 + v70 + 1), 1130654024LL);
      if ( v73 )
      {
        v74 = 2LL * (unsigned int)v70;
        memmove(v73, v32, v74);
        memmove(&v73[v74], v69, 2LL * (unsigned int)(v18 + 1));
        a2->IoStatus.Information = (unsigned __int64)v73;
      }
      else
      {
        Status = -1073741670;
      }
      ExFreePoolWithTag(v69, 0);
      v75 = (char *)v32;
    }
    else
    {
      Status = -1073741670;
      v75 = (char *)v32;
    }
LABEL_115:
    ExFreePoolWithTag(v75, 0);
    return (unsigned int)Status;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v13 = (_DWORD *)ExAllocatePool2(256LL, 4LL, 1130654024LL);
    a2->IoStatus.Information = (unsigned __int64)v13;
    if ( v13 )
    {
      *v13 = 0;
      return 0;
    }
    return (unsigned int)-1073741670;
  }
  if ( v8 != 1 )
    return (unsigned int)a2->IoStatus.Status;
  v10 = MemDup(CurrentStackLocation, L"0000", 0xAu);
  if ( !v10 )
    return (unsigned int)-1073741670;
  v11 = *(_DWORD **)(v2 + 304);
  v12 = 0;
  if ( *v11 )
  {
    while ( *(_QWORD *)&v11[2 * v12 + 2] != *(_QWORD *)(v3 + 48) )
    {
      if ( (unsigned int)++v12 >= *v11 )
      {
        a2->IoStatus.Information = (unsigned __int64)v10;
        return 0;
      }
    }
    if ( RtlStringCbPrintfW((NTSTRSAFE_PWSTR)v10, 0xAuLL, L"%04x") < 0 )
    {
      ExFreePoolWithTag(v10, 0);
      v10 = 0LL;
    }
  }
  a2->IoStatus.Information = (unsigned __int64)v10;
  return 0;
}
