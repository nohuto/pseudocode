/*
 * XREFs of HidpQueryIdForClientPdo @ 0x1C0034D00
 * Callers:
 *     HidpPdoPnp @ 0x1C0034430 (HidpPdoPnp.c)
 * Callees:
 *     WStrLen @ 0x1C0003860 (WStrLen.c)
 *     HexToString @ 0x1C0003890 (HexToString.c)
 *     RtlStringCbPrintfW @ 0x1C00038D0 (RtlStringCbPrintfW.c)
 *     HidpCallDriver @ 0x1C0003950 (HidpCallDriver.c)
 *     MemDup @ 0x1C00071D0 (MemDup.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E760 (WPP_RECORDER_SF_qdqd.c)
 *     __security_check_cookie @ 0x1C000F8A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0015580 (memmove.c)
 *     WPP_RECORDER_SF_qqq @ 0x1C001A404 (WPP_RECORDER_SF_qqq.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C001CB88 (TraceLoggingStrSafeOverflow.c)
 *     BuildCompatibleID @ 0x1C0035B78 (BuildCompatibleID.c)
 *     SubstituteBusNames @ 0x1C00370C0 (SubstituteBusNames.c)
 *     HidpCallDriverSynchronous @ 0x1C0038B20 (HidpCallDriverSynchronous.c)
 */

__int64 __fastcall HidpQueryIdForClientPdo(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // r15
  _IRP *v4; // r13
  __int64 v5; // rcx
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
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v18; // rdi
  int v19; // r8d
  int v20; // r9d
  _WORD *v21; // r15
  unsigned int v22; // ebp
  _WORD *v23; // r8
  unsigned int v24; // r9d
  int v25; // edx
  __int64 v26; // r8
  unsigned int v27; // eax
  unsigned int v28; // r9d
  __int64 v29; // rax
  bool v30; // zf
  unsigned int v31; // ebp
  _WORD *v32; // r12
  int v33; // ebx
  unsigned int v34; // r14d
  __int64 v35; // rsi
  _WORD *v36; // r10
  char *v37; // rcx
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // r8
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
  __int64 v51; // rax
  unsigned int v52; // r10d
  _WORD *v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r9
  _WORD *v56; // r8
  _WORD *v57; // rax
  int v58; // eax
  int v59; // r8d
  int v60; // r11d
  __int64 v61; // rbx
  char *v62; // rcx
  unsigned __int64 v63; // rdx
  unsigned __int64 v64; // r8
  signed __int64 v65; // r9
  __int16 v66; // ax
  char *v67; // rax
  int v68; // eax
  __int64 v69; // r8
  _WORD *v70; // rsi
  __int64 v71; // rbx
  _WORD *v72; // rax
  _WORD *v73; // rax
  char *v74; // rbp
  size_t v75; // rbx
  char *v76; // rcx
  char *Information; // rbp
  int v78; // eax
  _WORD *Pool2; // rbx
  __int64 v80; // rax
  __int64 v81; // rdx
  __int64 v82; // r9
  _WORD *v83; // rcx
  __int16 v84; // ax
  _WORD *v85; // rax
  int v86; // eax
  __int64 v87; // rax
  int Timeout; // [rsp+20h] [rbp-A8h]
  int v90; // [rsp+50h] [rbp-78h]
  int v91; // [rsp+54h] [rbp-74h]
  unsigned int v92; // [rsp+58h] [rbp-70h]
  int v93; // [rsp+58h] [rbp-70h]
  unsigned int v94; // [rsp+5Ch] [rbp-6Ch]
  struct _KEVENT Event; // [rsp+70h] [rbp-58h] BYREF

  v2 = *(_QWORD *)(a1 + 96);
  v3 = a1 + 32;
  v4 = (_IRP *)a2;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_DWORD *)(v5 + 8);
  if ( !v6 )
  {
    *(_OWORD *)(v5 - 72) = *(_OWORD *)v5;
    *(_OWORD *)(v5 - 56) = *(_OWORD *)(v5 + 16);
    *(_OWORD *)(v5 - 40) = *(_OWORD *)(v5 + 32);
    *(_QWORD *)(v5 - 24) = *(_QWORD *)(v5 + 48);
    *(_BYTE *)(v5 - 69) = 0;
    Status = HidpCallDriverSynchronous(*(_QWORD *)(v2 + 32), v4);
    if ( Status < 0 )
      return (unsigned int)Status;
    Information = (char *)v4->IoStatus.Information;
    v78 = WStrLen(Information);
    Pool2 = (_WORD *)ExAllocatePool2(256LL, 2LL * (unsigned int)(v78 + 2), 1130654024LL);
    if ( !Pool2 )
    {
      Status = -1073741668;
      v4->IoStatus.Information = (unsigned __int64)MmBadPointer;
      goto LABEL_114;
    }
    v80 = (unsigned int)WStrLen(Information) + 2;
    v81 = (unsigned int)v80;
    if ( (unsigned __int64)(v80 - 1) > 0x7FFFFFFE )
    {
      Status = -1073741811;
      v86 = -1073741811;
      if ( v81 )
      {
        *Pool2 = 0;
        goto LABEL_104;
      }
    }
    else
    {
      v82 = 2147483646LL - (unsigned int)v80;
      v83 = Pool2;
      do
      {
        if ( !(v82 + v81) )
          break;
        v84 = *(_WORD *)((char *)v83 + Information - (char *)Pool2);
        if ( !v84 )
          break;
        *v83++ = v84;
        --v81;
      }
      while ( v81 );
      v85 = v83 - 1;
      if ( v81 )
        v85 = v83;
      *v85 = 0;
      v86 = -2147483643;
      if ( v81 )
        v86 = 0;
    }
    Status = v86;
    if ( v86 >= 0 )
    {
      Pool2[(unsigned int)WStrLen(Pool2) + 1] = 0;
      v87 = SubstituteBusNames(Pool2, v2 + 32, v3);
      if ( v87 )
      {
        v4->IoStatus.Information = v87;
      }
      else
      {
        Status = -1073741668;
        v4->IoStatus.Information = (unsigned __int64)MmBadPointer;
      }
LABEL_112:
      ExFreePoolWithTag(Pool2, 0);
LABEL_114:
      v76 = Information;
      goto LABEL_115;
    }
LABEL_104:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(v2 + 704),
        2,
        2,
        48,
        (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
        *(_DWORD *)(v3 + 8),
        *(_QWORD *)(v3 + 48),
        v86);
    TraceLoggingStrSafeOverflow();
    goto LABEL_112;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v14 = *(_OWORD *)v5;
    Event.Header.WaitListHead.Blink = 0LL;
    *(_OWORD *)(v5 - 72) = v14;
    *(_OWORD *)(v5 - 56) = *(_OWORD *)(v5 + 16);
    *(_OWORD *)(v5 - 40) = *(_OWORD *)(v5 + 32);
    *(_QWORD *)(v5 - 24) = *(_QWORD *)(v5 + 48);
    *(_BYTE *)(v5 - 69) = 0;
    v15 = *(_QWORD *)(v2 + 32);
    *(_OWORD *)&Event.Header.Lock = 0LL;
    v16 = *(_QWORD *)(v15 + 64);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))HidpSynchronousCallCompletion;
    CurrentStackLocation[-1].Context = &Event;
    CurrentStackLocation[-1].Control = -32;
    LODWORD(v18) = 0;
    v91 = HidpCallDriver(v15, (ULONG_PTR)v4);
    Status = v91;
    if ( v91 == 259 )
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
            (char)v4);
        IoCancelIrp(v4);
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = v4->IoStatus.Status;
        if ( Status == -1073741536 )
          Status = -1073741643;
        v4->IoStatus.Status = Status;
      }
      else
      {
        Status = v4->IoStatus.Status;
      }
      v91 = Status;
    }
    if ( Status < 0 )
      return (unsigned int)Status;
    v21 = (_WORD *)v4->IoStatus.Information;
    v22 = 0;
    v23 = v21;
    v4->IoStatus.Information = (unsigned __int64)MmBadPointer;
    v24 = *(_DWORD *)(v2 + 200);
    LODWORD(Event.Header.WaitListHead.Flink) = *(_DWORD *)L"xx";
    WORD2(Event.Header.WaitListHead.Flink) = aColxx[6];
    *(_QWORD *)&Event.Header.Lock = *(_QWORD *)L"&Colxx";
    v94 = v24;
    if ( *v21 )
    {
      do
      {
        v25 = WStrLen(v23);
        v27 = v25 + v22 + 6;
        v22 = v27 + 7;
        if ( v28 <= 1 )
          v22 = v27;
        v29 = (unsigned int)(v25 + 1);
        v30 = *(_WORD *)(v26 + 2 * v29) == 0;
        v23 = (_WORD *)(v26 + 2 * v29);
      }
      while ( !v30 );
    }
    v92 = v22;
    v31 = v22 + 1;
    v32 = (_WORD *)ExAllocatePool2(64LL, 2LL * v31, 1130654024LL);
    if ( !v32 )
    {
      ExFreePoolWithTag(v21, 0);
      return (unsigned int)-1073741670;
    }
    v33 = 0;
    v90 = 0;
    if ( *v21 )
    {
      v34 = v92;
      v35 = 0LL;
      v36 = v21;
      do
      {
        v93 = WStrLen(v36);
        v37 = (char *)&v32[v33];
        v38 = v31 - v33;
        if ( v31 != v33 )
        {
          if ( v38 <= 0x7FFFFFFF )
          {
            v39 = 2147483646 - v38;
            v40 = (char *)L"HID\\" - v37;
            do
            {
              if ( !(v39 + v38) )
                break;
              v41 = *(_WORD *)&v37[v40];
              if ( !v41 )
                break;
              *(_WORD *)v37 = v41;
              v37 += 2;
              --v38;
            }
            while ( v38 );
            v42 = v37 - 2;
            if ( v38 )
              v42 = v37;
            *(_WORD *)v42 = 0;
          }
          else
          {
            *(_WORD *)v37 = 0;
          }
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
        v51 = (unsigned int)(v46 + v44);
        v52 = v46 + 1;
        v53 = &v32[v45];
        if ( v21[v51] != 92 )
          v52 = 0;
        v54 = v31 - (unsigned int)v45;
        if ( (_DWORD)v54 )
        {
          if ( (unsigned int)v54 <= 0x7FFFFFFFuLL )
          {
            v55 = 2147483646LL - (unsigned int)v54;
            v56 = &v21[v35 + v52];
            do
            {
              if ( !(v55 + v54) )
                break;
              if ( !*v56 )
                break;
              *v53++ = *v56++;
              --v54;
            }
            while ( v54 );
            v57 = v53 - 1;
            if ( v54 )
              v57 = v53;
            *v57 = 0;
          }
          else
          {
            *v53 = 0;
          }
        }
        v58 = WStrLen(&v21[v35 + v52]);
        v61 = v34;
        if ( v58 + v60 < v31 )
          v61 = (unsigned int)(v58 + v60);
        if ( v94 > 1 )
        {
          HexToString((__int64)&Event.Header.WaitListHead, *(_WORD *)(a1 + 40), 2u);
          v62 = (char *)&v32[v61];
          v63 = v31 - (unsigned int)v61;
          if ( v31 != (_DWORD)v61 )
          {
            if ( v63 <= 0x7FFFFFFF )
            {
              v64 = 2147483646 - v63;
              v65 = (char *)&Event - v62;
              do
              {
                if ( !(v64 + v63) )
                  break;
                v66 = *(_WORD *)&v62[v65];
                if ( !v66 )
                  break;
                *(_WORD *)v62 = v66;
                v62 += 2;
                --v63;
              }
              while ( v63 );
              v67 = v62 - 2;
              if ( v63 )
                v67 = v62;
              *(_WORD *)v67 = 0;
            }
            else
            {
              *(_WORD *)v62 = 0;
            }
          }
          v68 = WStrLen(&Event);
          v59 = v90;
          LODWORD(v61) = v68 + v61;
          if ( (unsigned int)v61 >= v31 )
            LODWORD(v61) = v34;
        }
        v33 = v61 + 1;
        v69 = (unsigned int)(v93 + 1 + v59);
        v90 = v69;
        v35 = (unsigned int)v69;
        v36 = &v21[v69];
      }
      while ( *v36 );
      Status = v91;
      v4 = (_IRP *)a2;
    }
    v32[v33] = 0;
    ExFreePoolWithTag(v21, 0);
    v70 = (_WORD *)BuildCompatibleID(a1);
    if ( v70 )
    {
      LODWORD(v71) = 0;
      if ( *v32 )
      {
        v72 = v32;
        do
        {
          v71 = (unsigned int)WStrLen(v72) + 1 + (unsigned int)v71;
          v72 = &v32[v71];
        }
        while ( *v72 );
      }
      if ( *v70 )
      {
        v73 = v70;
        do
        {
          v18 = (unsigned int)WStrLen(v73) + 1 + (unsigned int)v18;
          v73 = &v70[v18];
        }
        while ( *v73 );
      }
      v74 = (char *)ExAllocatePool2(256LL, 2LL * (unsigned int)(v18 + v71 + 1), 1130654024LL);
      if ( v74 )
      {
        v75 = 2LL * (unsigned int)v71;
        memmove(v74, v32, v75);
        memmove(&v74[v75], v70, 2LL * (unsigned int)(v18 + 1));
        v4->IoStatus.Information = (unsigned __int64)v74;
      }
      else
      {
        Status = -1073741670;
      }
      ExFreePoolWithTag(v70, 0);
      v76 = (char *)v32;
    }
    else
    {
      Status = -1073741670;
      v76 = (char *)v32;
    }
LABEL_115:
    ExFreePoolWithTag(v76, 0);
    return (unsigned int)Status;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v13 = (_DWORD *)ExAllocatePool2(256LL, 4LL, 1130654024LL);
    v4->IoStatus.Information = (unsigned __int64)v13;
    if ( v13 )
    {
      *v13 = 0;
      return 0;
    }
    return (unsigned int)-1073741670;
  }
  if ( v8 != 1 )
    return (unsigned int)v4->IoStatus.Status;
  v10 = MemDup(v5, L"0000", 0xAu);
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
        v4->IoStatus.Information = (unsigned __int64)v10;
        return 0;
      }
    }
    if ( RtlStringCbPrintfW((NTSTRSAFE_PWSTR)v10, 0xAuLL, L"%04x") < 0 )
    {
      ExFreePoolWithTag(v10, 0);
      v10 = 0LL;
    }
  }
  v4->IoStatus.Information = (unsigned __int64)v10;
  return 0;
}
