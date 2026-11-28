/*
 * XREFs of QueryFunctionPdoID @ 0x1C0024600
 * Callers:
 *     DispatchPdoPnp @ 0x1C00237C0 (DispatchPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004970 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006720 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006A50 (WPP_RECORDER_SF_.c)
 *     SetCompletionRoutine @ 0x1C0006CF0 (SetCompletionRoutine.c)
 *     WStrLen @ 0x1C00073E0 (WStrLen.c)
 *     RtlStringCchPrintfW @ 0x1C0007410 (RtlStringCchPrintfW.c)
 *     MemDup @ 0x1C0007490 (MemDup.c)
 *     __security_check_cookie @ 0x1C000DAD0 (__security_check_cookie.c)
 *     AppendPdoIdsReverse @ 0x1C000E490 (AppendPdoIdsReverse.c)
 *     Feature_IPPoverUSB__private_ReportDeviceUsage @ 0x1C000E5B8 (Feature_IPPoverUSB__private_ReportDeviceUsage.c)
 *     Feature_WcosIPPoverUSB__private_ReportDeviceUsage @ 0x1C000E61C (Feature_WcosIPPoverUSB__private_ReportDeviceUsage.c)
 *     RtlUnicodeStringPrintf @ 0x1C000E774 (RtlUnicodeStringPrintf.c)
 *     CheckIppUsbAltIndex @ 0x1C000F598 (CheckIppUsbAltIndex.c)
 *     GetControllerSuffix @ 0x1C000F7D4 (GetControllerSuffix.c)
 *     IHVPrinterDriversAllowed @ 0x1C000F8F8 (IHVPrinterDriversAllowed.c)
 *     PreferIppUsb @ 0x1C000F9E4 (PreferIppUsb.c)
 *     memmove @ 0x1C0010340 (memmove.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C0012AAC (WPP_RECORDER_SF_ddd.c)
 *     RtlStringCbLengthW @ 0x1C0012FF4 (RtlStringCbLengthW.c)
 *     RtlStringCopyWorkerW_0 @ 0x1C0013068 (RtlStringCopyWorkerW_0.c)
 *     WPP_RECORDER_SF_sd @ 0x1C0013320 (WPP_RECORDER_SF_sd.c)
 *     WPP_RECORDER_SF_sq @ 0x1C0013468 (WPP_RECORDER_SF_sq.c)
 *     WaitForSignal @ 0x1C00244D0 (WaitForSignal.c)
 *     AppendPdoIds @ 0x1C002C120 (AppendPdoIds.c)
 *     BuildCompatibleIDs @ 0x1C002C1EC (BuildCompatibleIDs.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C002C968 (GetFunctionMsOs20CompatibleIDs.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x1C002D0D4 (IsMSOSCompatibleIDFlagSet.c)
 *     PrependMSOSCompatibleIDs @ 0x1C002D1A0 (PrependMSOSCompatibleIDs.c)
 */

__int64 __fastcall QueryFunctionPdoID(__int64 a1, _IRP *a2)
{
  int v2; // r13d
  __int64 v3; // r8
  __int64 v4; // r12
  int v7; // r14d
  unsigned __int32 Status; // r15d
  _BYTE *v9; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int Length; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  wchar_t *v14; // rbx
  char v15; // r14
  __int64 v16; // rdx
  __int64 v17; // rbx
  __int64 v18; // r8
  __int64 v19; // r9
  const char *v20; // rdx
  __int64 v21; // rcx
  void *v22; // rax
  const char *v23; // rax
  PUSB_INTERFACE_DESCRIPTOR v24; // rbx
  size_t v25; // rdi
  __int64 v26; // r9
  int v27; // r12d
  unsigned int v28; // edx
  __int64 v29; // r8
  __int64 v30; // r13
  unsigned __int8 bInterfaceClass; // cl
  unsigned __int8 bInterfaceSubClass; // dl
  _BYTE *v33; // rax
  unsigned __int8 bInterfaceProtocol; // bl
  __int64 v35; // rax
  unsigned int v36; // edi
  __int64 v37; // rcx
  void *v38; // r12
  _LIST_ENTRY *Flink; // rax
  wchar_t *v40; // rax
  char *v41; // rax
  void *v42; // rcx
  __int64 v43; // rax
  void *v44; // rcx
  __int64 v45; // rcx
  void *v46; // rax
  int v47; // edx
  unsigned __int64 v48; // rbx
  size_t v49; // rdx
  int v50; // r9d
  int v51; // r9d
  __int64 v52; // rax
  _DEVICE_OBJECT *v53; // rbx
  _DEVICE_OBJECT *v54; // rdi
  NTSTATUS v55; // eax
  _WORD *v56; // rdi
  unsigned int v57; // r15d
  _WORD *v58; // rsi
  _WORD *v59; // r8
  int v60; // ebx
  int v61; // edx
  __int64 v62; // r8
  int v63; // eax
  __int64 v64; // rax
  bool v65; // zf
  unsigned int v66; // ebx
  __int64 v67; // rax
  int v68; // edx
  void *appended; // r13
  char *v70; // rdi
  int v71; // r14d
  __int64 v72; // r14
  unsigned int v73; // eax
  __int64 v74; // rdx
  __int64 v75; // r8
  __int64 v76; // r11
  __int64 v77; // rdx
  _WORD *v78; // rcx
  __int16 v79; // ax
  _WORD *v80; // rax
  unsigned int v81; // ebx
  __int64 v82; // rdx
  char *v83; // r10
  char *v84; // rcx
  __int16 v85; // ax
  char *v86; // rax
  const wchar_t *v87; // rcx
  size_t v88; // rdx
  size_t v89; // r14
  __int64 v90; // rcx
  wchar_t *Pool2; // rax
  wchar_t *v92; // rbx
  __int64 v93; // rax
  _DEVICE_OBJECT *v94; // rbx
  _DEVICE_OBJECT *v95; // rdi
  NTSTATUS v96; // eax
  _WORD *Information; // rax
  unsigned int v98; // eax
  __int64 v99; // rcx
  __int64 v100; // r12
  unsigned __int64 v101; // rbx
  _WORD *v102; // rax
  _WORD *v103; // r10
  _WORD *v104; // rax
  unsigned __int64 v105; // r8
  _WORD *v106; // rcx
  size_t v107; // r9
  __int64 v108; // rdx
  __int16 v109; // ax
  _WORD *v110; // rax
  __int64 v111; // rax
  _WORD *v112; // rdx
  unsigned int v113; // r12d
  int v114; // ebx
  _WORD *v115; // rsi
  int v116; // eax
  __int64 v117; // rdx
  int v118; // ecx
  __int64 v119; // rax
  unsigned int v120; // ebx
  __int64 v121; // rax
  int v122; // edx
  void *v123; // r13
  void *v124; // r12
  char *v125; // rdi
  int v126; // r14d
  __int64 v127; // r14
  unsigned int v128; // eax
  __int64 v129; // rdx
  __int64 v130; // r8
  __int64 v131; // r11
  __int64 v132; // rdx
  _WORD *v133; // rcx
  __int16 v134; // ax
  _WORD *v135; // rax
  unsigned int v136; // ebx
  __int64 v137; // rdx
  char *v138; // r10
  char *v139; // rcx
  __int16 v140; // ax
  char *v141; // rax
  size_t InterfaceClass; // [rsp+20h] [rbp-89h]
  __int16 InterfaceSubClass; // [rsp+28h] [rbp-81h]
  unsigned __int8 v145; // [rsp+70h] [rbp-39h]
  __int64 v146; // [rsp+78h] [rbp-31h]
  _WORD *v147; // [rsp+78h] [rbp-31h]
  size_t pcbLength; // [rsp+88h] [rbp-21h] BYREF
  __int64 v150; // [rsp+90h] [rbp-19h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-11h] BYREF
  struct _KEVENT P; // [rsp+A8h] [rbp-1h] BYREF

  v3 = *(_QWORD *)(a1 + 232);
  v4 = *(_QWORD *)(a1 + 240);
  LOBYTE(v2) = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  v7 = 1;
  Status = -1073741823;
  LODWORD(v150) = v2;
  v146 = v4;
  if ( *(_BYTE *)(v3 + 1372) )
  {
    v9 = *(_BYTE **)(v4 + 16);
    if ( v9 )
    {
      if ( v9[4] == 1 && !v9[5] )
      {
        LOBYTE(v2) = v9[6] == 32;
        LODWORD(v150) = (unsigned __int8)v2;
      }
    }
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( !Length )
  {
    a2->IoStatus.Information = 0LL;
    v87 = *(const wchar_t **)(v4 + 32);
    if ( v87 && (*(_DWORD *)(v4 + 80) & 1) == 0 )
    {
      v88 = *(unsigned __int16 *)(v4 + 24);
      pcbLength = 0LL;
      Status = RtlStringCbLengthW(v87, v88, &pcbLength);
      if ( (Status & 0xC0000000) == 0xC0000000 )
        return Status;
      v89 = pcbLength;
      if ( !pcbLength )
        return Status;
      v90 = 256LL;
      if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
        v90 = 64LL;
      Pool2 = (wchar_t *)ExAllocatePool2(v90, pcbLength + 4, 1130525525LL);
      v92 = Pool2;
      if ( Pool2 )
      {
        v49 = (v89 + 2) >> 1;
        if ( v49 )
        {
          if ( v49 <= 0x7FFFFFFF )
            RtlStringCopyWorkerW_0(Pool2, v49, 0LL, *(STRSAFE_PCNZWCH *)(v4 + 32), InterfaceClass);
          else
            *Pool2 = 0;
        }
        a2->IoStatus.Information = (unsigned __int64)v92;
        Status = 0;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return Status;
        v50 = 20;
LABEL_87:
        LOBYTE(v49) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 392),
          v49,
          2,
          v50,
          (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids,
          *(_QWORD *)(a1 + 224));
        return Status;
      }
      Status = -1073741670;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return Status;
      v51 = 21;
LABEL_90:
      LOBYTE(v47) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 392),
        v47,
        8,
        v51,
        (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids,
        -1073741670);
      return Status;
    }
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v93 = *(_QWORD *)(a1 + 232);
    v94 = *(_DEVICE_OBJECT **)(a1 + 224);
    memset(&P, 0, sizeof(P));
    v95 = *(_DEVICE_OBJECT **)(v93 + 32);
    KeInitializeEvent(&P, NotificationEvent, 0);
    SetCompletionRoutine(
      (int)WPP_MAIN_CB.Dpc.DeferredRoutine,
      v94,
      a2,
      (IO_COMPLETION_ROUTINE *)USBD_SyncCompletionRoutine,
      &P);
    v96 = IofCallDriver(v95, a2);
    Status = v96;
    if ( v96 == 259 )
    {
      WaitForSignal(&P, "event (waiting for sent irp to complete)", (__int64)WPP_MAIN_CB.Dpc.DeferredRoutine);
    }
    else if ( v96 < 0 )
    {
LABEL_163:
      if ( (Status & 0x80000000) == 0 )
      {
        Information = (_WORD *)a2->IoStatus.Information;
        pcbLength = (size_t)Information;
        if ( Information )
        {
          v98 = WStrLen(Information);
          v99 = 256LL;
          v100 = v98;
          if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
            v99 = 64LL;
          v101 = v98 + 2;
          *(_QWORD *)&P.Header.Lock = 2 * v101;
          v102 = (_WORD *)ExAllocatePool2(v99, 2 * v101, 1130525525LL);
          v103 = v102;
          if ( v102 )
          {
            if ( (_DWORD)v100 == -2 )
            {
              v104 = *(_WORD **)&DestinationString.Length;
            }
            else if ( v101 <= 0x7FFFFFFF )
            {
              v105 = 2147483646 - v101;
              v106 = v102;
              v107 = pcbLength - (_QWORD)v102;
              v108 = 0LL;
              do
              {
                if ( !(v101 + v105) )
                  break;
                v109 = *(_WORD *)((char *)v106 + v107);
                if ( !v109 )
                  break;
                *v106 = v109;
                ++v108;
                ++v106;
                --v101;
              }
              while ( v101 );
              v110 = v106 - 1;
              if ( v101 )
                v110 = v106;
              *v110 = 0;
              v111 = v108 - 1;
              if ( v101 )
                v111 = v108;
              v104 = &v103[v111];
            }
            else
            {
              *v102 = 0;
              v104 = 0LL;
            }
            if ( v104 + 1 < (_WORD *)((char *)v103 + *(_QWORD *)&P.Header.Lock) )
            {
              v104[1] = 0;
            }
            else
            {
              v103[v100] = 0;
              v103[(unsigned int)(v100 + 1)] = 0;
            }
            if ( !(_BYTE)v150 )
              v7 = *(_BYTE *)(a1 + 304) != 0 ? 2 : 0;
            v112 = v103;
            v113 = *(_DWORD *)(a1 + 8);
            v114 = 0;
            v115 = v103;
            if ( *v103 )
            {
              do
              {
                v116 = WStrLen(v112);
                v118 = v116 + v114 + 15;
                v114 = v118 + 14;
                if ( v7 != 1 )
                  v114 = v118;
                v119 = (unsigned int)(v116 + 1);
                v65 = *(_WORD *)(v117 + 2 * v119) == 0;
                v112 = (_WORD *)(v117 + 2 * v119);
              }
              while ( !v65 );
            }
            v120 = v114 + 1;
            v121 = ExAllocatePool2(64LL, 2LL * v120, 1130525525LL);
            v123 = (void *)v121;
            if ( v121 )
            {
              v125 = (char *)v121;
              v126 = v7 - 1;
              if ( v126 )
              {
                if ( v126 == 1 )
                  RtlStringCchPrintfW((NTSTRSAFE_PWSTR)&P, 0x10uLL, L"&PI_%02x", v113);
                else
                  RtlStringCchPrintfW((NTSTRSAFE_PWSTR)&P, 0x10uLL, L"&MI_%02x", v113);
              }
              else
              {
                RtlStringCchPrintfW((NTSTRSAFE_PWSTR)&P, 0x10uLL, L"&MAUSB&MI_%02x", v113);
              }
              v124 = v115;
              v127 = (unsigned int)WStrLen(&P) + 1;
              if ( *v115 )
              {
                while ( 1 )
                {
                  v128 = WStrLen(v115);
                  v131 = v128;
                  if ( v128 + (_DWORD)v127 + 1 > v120 )
                    break;
                  v132 = v120;
                  if ( v120 )
                  {
                    if ( v120 <= 0x7FFFFFFFuLL )
                    {
                      v133 = v125;
                      do
                      {
                        if ( !(v132 + 2147483646LL - v120) )
                          break;
                        v134 = *(_WORD *)((char *)v133 + (char *)v115 - v125);
                        if ( !v134 )
                          break;
                        *v133++ = v134;
                        --v132;
                      }
                      while ( v132 );
                      v135 = v133 - 1;
                      if ( v132 )
                        v135 = v133;
                      LOWORD(v130) = 0;
                      *v135 = 0;
                    }
                    else
                    {
                      *(_WORD *)v125 = v130;
                    }
                  }
                  v136 = v120 - v131;
                  v115 += (unsigned int)(v131 + 1);
                  v137 = v136;
                  v138 = &v125[2 * v131];
                  if ( v136 )
                  {
                    if ( v136 <= 0x7FFFFFFFuLL )
                    {
                      v139 = &v125[2 * v131];
                      do
                      {
                        if ( !(v137 + 2147483646LL - v136) )
                          break;
                        v140 = *(_WORD *)&v139[(char *)&P - v138];
                        if ( !v140 )
                          break;
                        *(_WORD *)v139 = v140;
                        v139 += 2;
                        --v137;
                      }
                      while ( v137 );
                      v141 = v139 - 2;
                      if ( v137 )
                        v141 = v139;
                      *(_WORD *)v141 = 0;
                    }
                    else
                    {
                      *(_WORD *)v138 = v130;
                    }
                  }
                  v120 = v136 - v127;
                  v125 = &v138[2 * v127];
                  if ( !*v115 )
                    goto LABEL_223;
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  WPP_RECORDER_SF_ddd(
                    (__int64)WPP_MAIN_CB.Dpc.DeferredRoutine,
                    v129,
                    v130,
                    0xCu,
                    (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids,
                    v120,
                    v128,
                    v127);
                ExFreePoolWithTag(v123, 0x43627355u);
                Status = -1073741668;
              }
              else
              {
LABEL_223:
                a2->IoStatus.Information = (unsigned __int64)v123;
              }
            }
            else
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v122) = 2;
                WPP_RECORDER_SF_(
                  WPP_MAIN_CB.Dpc.DeferredRoutine,
                  v122,
                  8,
                  11,
                  (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
              }
              v124 = v115;
              Status = -1073741668;
            }
            ExFreePoolWithTag(v124, 0x43627355u);
          }
          else
          {
            Status = -1073741670;
          }
          ExFreePoolWithTag((PVOID)pcbLength, 0);
        }
      }
      return Status;
    }
    Status = a2->IoStatus.Status;
    goto LABEL_163;
  }
  v12 = Length - 1;
  if ( !v12 )
  {
    if ( *(_QWORD *)(v4 + 32) && (*(_DWORD *)(v4 + 80) & 1) == 0 )
    {
      v45 = 256LL;
      if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
        v45 = 64LL;
      v46 = (void *)ExAllocatePool2(v45, *(unsigned __int16 *)(v4 + 24) + 2LL, 1130525525LL);
      v48 = (unsigned __int64)v46;
      if ( v46 )
      {
        memmove(v46, *(const void **)(v4 + 32), *(unsigned __int16 *)(v4 + 24));
        a2->IoStatus.Information = v48;
        Status = 0;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return Status;
        v50 = 18;
        goto LABEL_87;
      }
      a2->IoStatus.Information = 0LL;
      Status = -1073741670;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return Status;
      v51 = 19;
      goto LABEL_90;
    }
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v52 = *(_QWORD *)(a1 + 232);
    v53 = *(_DEVICE_OBJECT **)(a1 + 224);
    memset(&P, 0, sizeof(P));
    v54 = *(_DEVICE_OBJECT **)(v52 + 32);
    KeInitializeEvent(&P, NotificationEvent, 0);
    SetCompletionRoutine(
      (int)WPP_MAIN_CB.Dpc.DeferredRoutine,
      v53,
      a2,
      (IO_COMPLETION_ROUTINE *)USBD_SyncCompletionRoutine,
      &P);
    v55 = IofCallDriver(v54, a2);
    Status = v55;
    if ( v55 == 259 )
    {
      WaitForSignal(&P, "event (waiting for sent irp to complete)", (__int64)WPP_MAIN_CB.Dpc.DeferredRoutine);
    }
    else if ( v55 < 0 )
    {
      goto LABEL_95;
    }
    Status = a2->IoStatus.Status;
LABEL_95:
    if ( (Status & 0x80000000) == 0 )
    {
      v56 = (_WORD *)a2->IoStatus.Information;
      v147 = v56;
      if ( !(_BYTE)v2 )
        v7 = *(_BYTE *)(a1 + 304) != 0 ? 2 : 0;
      v57 = *(_DWORD *)(a1 + 8);
      v58 = (_WORD *)a2->IoStatus.Information;
      v59 = v58;
      v60 = 0;
      if ( *v56 )
      {
        do
        {
          v61 = WStrLen(v59);
          v63 = v61 + v60 + 15;
          v60 = v63 + 14;
          if ( v7 != 1 )
            v60 = v63;
          v64 = (unsigned int)(v61 + 1);
          v65 = *(_WORD *)(v62 + 2 * v64) == 0;
          v59 = (_WORD *)(v62 + 2 * v64);
        }
        while ( !v65 );
      }
      v66 = v60 + 1;
      v67 = ExAllocatePool2(64LL, 2LL * v66, 1130525525LL);
      appended = (void *)v67;
      if ( v67 )
      {
        v70 = (char *)v67;
        v71 = v7 - 1;
        if ( v71 )
        {
          if ( v71 == 1 )
            RtlStringCchPrintfW((NTSTRSAFE_PWSTR)&P, 0x10uLL, L"&PI_%02x", v57);
          else
            RtlStringCchPrintfW((NTSTRSAFE_PWSTR)&P, 0x10uLL, L"&MI_%02x", v57);
        }
        else
        {
          RtlStringCchPrintfW((NTSTRSAFE_PWSTR)&P, 0x10uLL, L"&MAUSB&MI_%02x", v57);
        }
        v72 = (unsigned int)WStrLen(&P) + 1;
        if ( *v58 )
        {
          while ( 1 )
          {
            v73 = WStrLen(v58);
            v76 = v73;
            if ( v73 + (_DWORD)v72 + 1 > v66 )
              break;
            v77 = v66;
            if ( v66 )
            {
              if ( v66 <= 0x7FFFFFFFuLL )
              {
                v78 = v70;
                do
                {
                  if ( !(v77 + 2147483646LL - v66) )
                    break;
                  v79 = *(_WORD *)((char *)v78 + (char *)v58 - v70);
                  if ( !v79 )
                    break;
                  *v78++ = v79;
                  --v77;
                }
                while ( v77 );
                v80 = v78 - 1;
                if ( v77 )
                  v80 = v78;
                *v80 = 0;
              }
              else
              {
                *(_WORD *)v70 = 0;
              }
            }
            v81 = v66 - v76;
            v58 += (unsigned int)(v76 + 1);
            v82 = v81;
            v83 = &v70[2 * v76];
            if ( v81 )
            {
              if ( v81 <= 0x7FFFFFFFuLL )
              {
                v84 = &v70[2 * v76];
                do
                {
                  if ( !(v82 + 2147483646LL - v81) )
                    break;
                  v85 = *(_WORD *)&v84[(char *)&P - v83];
                  if ( !v85 )
                    break;
                  *(_WORD *)v84 = v85;
                  v84 += 2;
                  --v82;
                }
                while ( v82 );
                v86 = v84 - 2;
                if ( v82 )
                  v86 = v84;
                *(_WORD *)v86 = 0;
              }
              else
              {
                *(_WORD *)v83 = 0;
              }
            }
            v66 = v81 - v72;
            v70 = &v83[2 * v72];
            if ( !*v58 )
              goto LABEL_134;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_ddd(
              (__int64)WPP_MAIN_CB.Dpc.DeferredRoutine,
              v74,
              v75,
              0xCu,
              (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids,
              v66,
              v73,
              v72);
          ExFreePoolWithTag(appended, 0x43627355u);
          appended = 0LL;
        }
LABEL_134:
        v56 = v147;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v68) = 2;
          WPP_RECORDER_SF_(
            WPP_MAIN_CB.Dpc.DeferredRoutine,
            v68,
            8,
            11,
            (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
        }
        appended = 0LL;
      }
      if ( *(_QWORD *)(v4 + 32) && appended )
      {
        ExFreePoolWithTag(v56, 0);
        v56 = appended;
        appended = (void *)AppendPdoIds(appended);
      }
      ExFreePoolWithTag(v56, 0);
      if ( appended )
      {
        a2->IoStatus.Information = (unsigned __int64)appended;
        return 0;
      }
      else
      {
        a2->IoStatus.Information = 0LL;
        return (unsigned __int32)-1073741823;
      }
    }
    return Status;
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    if ( v13 == 1 )
    {
      v14 = (wchar_t *)MemDup(L"0000", 0xAuLL);
      if ( v14 )
      {
        RtlStringCchPrintfW(v14, 5uLL, L"%04x", *(_DWORD *)(a1 + 8) + (*(_BYTE *)(a1 + 303) != 0 ? 0xC000 : 0));
        a2->IoStatus.Information = (unsigned __int64)v14;
        return 0;
      }
      else
      {
        Status = -1073741670;
        a2->IoStatus.Information = 0LL;
      }
    }
    else
    {
      return (unsigned __int32)a2->IoStatus.Status;
    }
    return Status;
  }
  if ( !*(_QWORD *)(v4 + 48) || (*(_DWORD *)(v4 + 80) & 1) != 0 )
  {
    v24 = ***(PUSB_INTERFACE_DESCRIPTOR ***)(v4 + 8);
    if ( !v24 )
    {
      Status = -1073741670;
      a2->IoStatus.Information = 0LL;
      return Status;
    }
    v25 = 0LL;
    v26 = *(_QWORD *)(v3 + 1120);
    v27 = 0;
    pcbLength = 0LL;
    v150 = 0LL;
    if ( *(_QWORD *)(v3 + 1128) )
    {
      GetFunctionMsOs20CompatibleIDs(a1, &pcbLength, &v150, v26);
      v25 = pcbLength;
      v27 = v150;
    }
    else if ( v26 )
    {
      v28 = 0;
      if ( *(_BYTE *)(v26 + 8) )
      {
        while ( 1 )
        {
          v29 = v26 + 24LL * v28;
          if ( *(unsigned __int8 *)(v29 + 16) == *(_DWORD *)(a1 + 8) )
            break;
          if ( ++v28 >= *(unsigned __int8 *)(v26 + 8) )
            goto LABEL_41;
        }
        v25 = v29 + 18;
        v27 = v29 + 26;
      }
    }
LABEL_41:
    if ( *(_BYTE *)(a1 + 305) )
    {
      v24 = USBD_ParseConfigurationDescriptorEx(
              *(PUSB_CONFIGURATION_DESCRIPTOR *)(*(_QWORD *)(a1 + 232) + 48LL),
              v24,
              v24->bInterfaceNumber,
              *(unsigned __int8 *)(a1 + 305),
              -1,
              -1,
              -1);
      Feature_IPPoverUSB__private_ReportDeviceUsage();
      if ( IHVPrinterDriversAllowed()
        || (Feature_WcosIPPoverUSB__private_ReportDeviceUsage(), !IHVPrinterDriversAllowed()) )
      {
        if ( v24->bInterfaceClass == 7 && v24->bInterfaceSubClass == 1 && v24->bInterfaceProtocol == 4 )
        {
          if ( IHVPrinterDriversAllowed() )
          {
            if ( CheckIppUsbAltIndex(
                   *(_WORD *)(*(_QWORD *)(a1 + 232) + 104LL),
                   *(_WORD *)(*(_QWORD *)(a1 + 232) + 106LL),
                   v24->bInterfaceNumber) )
            {
              *(_BYTE *)(a1 + 304) = 1;
            }
            else if ( !PreferIppUsb() && v25 )
            {
              v30 = v146;
              v24 = USBD_ParseConfigurationDescriptorEx(
                      *(PUSB_CONFIGURATION_DESCRIPTOR *)(*(_QWORD *)(a1 + 232) + 48LL),
                      ***(PVOID ***)(v146 + 8),
                      v24->bInterfaceNumber,
                      0,
                      -1,
                      -1,
                      -1);
              goto LABEL_56;
            }
            LODWORD(v25) = 0;
            v27 = 0;
          }
          else
          {
            LODWORD(v25) = 0;
            v27 = 0;
          }
        }
      }
    }
    v30 = v146;
LABEL_56:
    bInterfaceClass = v24->bInterfaceClass;
    bInterfaceSubClass = v24->bInterfaceSubClass;
    v33 = *(_BYTE **)(v30 + 16);
    bInterfaceProtocol = v24->bInterfaceProtocol;
    v145 = bInterfaceClass;
    if ( v33 )
    {
      bInterfaceClass = v33[4];
      bInterfaceSubClass = v33[5];
      bInterfaceProtocol = v33[6];
      v145 = bInterfaceClass;
    }
    LOBYTE(InterfaceSubClass) = bInterfaceProtocol;
    LOBYTE(InterfaceClass) = bInterfaceSubClass;
    v35 = BuildCompatibleIDs(
            v25,
            v27,
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 232) + 104LL),
            bInterfaceClass,
            InterfaceClass,
            InterfaceSubClass);
    v36 = 256;
    v37 = 256LL;
    v38 = (void *)v35;
    if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
      v37 = 64LL;
    *(_OWORD *)&P.Header.Lock = 0LL;
    DestinationString = 0LL;
    Flink = (_LIST_ENTRY *)ExAllocatePool2(v37, 16LL, 1130525525LL);
    P.Header.WaitListHead.Flink = Flink;
    HIWORD(P.Header.LockNV) = 16;
    if ( !Flink )
      return Status;
    if ( v145 == 1 && (bInterfaceProtocol & 0xDF) == 0 )
    {
      if ( !GetControllerSuffix(&P, a1) )
        goto LABEL_69;
      if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
        v36 = 64;
      v40 = (wchar_t *)ExAllocatePool2(v36, 192LL, 1130525525LL);
      DestinationString.MaximumLength = 192;
      DestinationString.Buffer = v40;
      Flink = P.Header.WaitListHead.Flink;
      if ( !P.Header.WaitListHead.Flink )
        goto LABEL_70;
      if ( RtlUnicodeStringPrintf(
             &DestinationString,
             L"USB\\Class_%02X&Subclass_%02X&Prot_%02X&%wZ%cUSB\\Class_%02X&Subclass_%02X&%wZ%cUSB\\Class_%02X&%wZ",
             1LL) >= 0 )
      {
        v41 = AppendPdoIdsReverse(v38, (const void **)&DestinationString);
        v42 = v38;
        v38 = v41;
        ExFreePoolWithTag(v42, 0x43627355u);
        Flink = P.Header.WaitListHead.Flink;
      }
      else
      {
LABEL_69:
        Flink = P.Header.WaitListHead.Flink;
      }
    }
LABEL_70:
    if ( DestinationString.Buffer )
    {
      ExFreePoolWithTag(DestinationString.Buffer, 0x43627355u);
      Flink = P.Header.WaitListHead.Flink;
    }
    if ( Flink )
      ExFreePoolWithTag(Flink, 0x43627355u);
    if ( *(_QWORD *)(v146 + 48) && v38 )
    {
      v43 = AppendPdoIds(v38);
      v44 = v38;
      v38 = (void *)v43;
      ExFreePoolWithTag(v44, 0x43627355u);
    }
    Status = 0;
    if ( !v38 )
      Status = -1073741670;
    a2->IoStatus.Information = (unsigned __int64)v38;
    return Status;
  }
  v15 = IsMSOSCompatibleIDFlagSet(a1);
  if ( v15 )
  {
    v17 = PrependMSOSCompatibleIDs(a1);
  }
  else
  {
    v21 = 256LL;
    if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
      v21 = 64LL;
    v22 = (void *)ExAllocatePool2(v21, *(unsigned __int16 *)(v4 + 40) + 2LL, 1130525525LL);
    v17 = (__int64)v22;
    if ( v22 )
    {
      memmove(v22, *(const void **)(v4 + 48), *(unsigned __int16 *)(v4 + 40));
LABEL_19:
      Status = 0;
      a2->IoStatus.Information = v17;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v20 = "custom & MSOS comaptibleID";
        if ( !v15 )
          v20 = "custom compatibleID";
        WPP_RECORDER_SF_sq(*(_QWORD *)(a1 + 392), (__int64)v20, v18, v19, InterfaceClass, v20);
      }
      return Status;
    }
  }
  if ( v17 )
    goto LABEL_19;
  Status = -1073741670;
  a2->IoStatus.Information = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v23 = "custom & MSOS compatibleID";
    if ( !v15 )
      v23 = "custom compatibleID";
    WPP_RECORDER_SF_sd(*(_QWORD *)(a1 + 392), v16, v18, v19, InterfaceClass, v23);
  }
  return Status;
}
