/*
 * XREFs of QueryFunctionPdoID @ 0x1C0023550
 * Callers:
 *     DispatchPdoPnp @ 0x1C0022750 (DispatchPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00063F0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006720 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C00069B0 (WPP_RECORDER_SF_d.c)
 *     SetCompletionRoutine @ 0x1C0006C00 (SetCompletionRoutine.c)
 *     WStrLen @ 0x1C0007220 (WStrLen.c)
 *     RtlStringCchPrintfW @ 0x1C0007250 (RtlStringCchPrintfW.c)
 *     MemDup @ 0x1C00072D0 (MemDup.c)
 *     __security_check_cookie @ 0x1C000D560 (__security_check_cookie.c)
 *     AppendPdoIdsReverse @ 0x1C000D608 (AppendPdoIdsReverse.c)
 *     RtlUnicodeStringPrintf @ 0x1C000D7AC (RtlUnicodeStringPrintf.c)
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C000DB6C (wil_details_FeatureReporting_ReportUsageToService.c)
 *     CheckIppUsbAltIndex @ 0x1C000EB4C (CheckIppUsbAltIndex.c)
 *     GetControllerSuffix @ 0x1C000ED34 (GetControllerSuffix.c)
 *     IHVPrinterDriversAllowed @ 0x1C000EE58 (IHVPrinterDriversAllowed.c)
 *     PreferIppUsb @ 0x1C000EF44 (PreferIppUsb.c)
 *     memmove @ 0x1C000F840 (memmove.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C0011BC4 (WPP_RECORDER_SF_ddd.c)
 *     RtlStringCbLengthW @ 0x1C0011FDC (RtlStringCbLengthW.c)
 *     RtlStringCopyWorkerW_0 @ 0x1C0012050 (RtlStringCopyWorkerW_0.c)
 *     WPP_RECORDER_SF_sd @ 0x1C0012308 (WPP_RECORDER_SF_sd.c)
 *     WPP_RECORDER_SF_sq @ 0x1C0012450 (WPP_RECORDER_SF_sq.c)
 *     WaitForSignal @ 0x1C0023420 (WaitForSignal.c)
 *     BuildMSOSCompatibleIDs @ 0x1C0024720 (BuildMSOSCompatibleIDs.c)
 *     AppendPdoIds @ 0x1C002B1C4 (AppendPdoIds.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C002B728 (GetFunctionMsOs20CompatibleIDs.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x1C002BBD0 (IsMSOSCompatibleIDFlagSet.c)
 *     PrependMSOSCompatibleIDs @ 0x1C002BC9C (PrependMSOSCompatibleIDs.c)
 */

__int64 __fastcall QueryFunctionPdoID(__int64 a1, _IRP *a2)
{
  int v2; // r15d
  __int64 v3; // r8
  __int64 v4; // r13
  _IRP *v5; // r12
  int v7; // r14d
  unsigned __int32 Status; // edi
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
  __int64 v20; // rcx
  void *v21; // rax
  const char *v22; // rdx
  const char *v23; // rax
  PUSB_INTERFACE_DESCRIPTOR v24; // rbx
  __int64 v25; // r15
  __int64 v26; // r9
  __int64 v27; // r12
  unsigned int v28; // edx
  __int64 v29; // r8
  _BYTE *v30; // rax
  unsigned __int8 bInterfaceClass; // cl
  unsigned __int8 bInterfaceSubClass; // r8
  unsigned __int8 bInterfaceProtocol; // dl
  wchar_t v34; // bx
  wchar_t v35; // r13
  char *v36; // rdx
  wchar_t v37; // r8
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rcx
  wchar_t v40; // r8
  char *v41; // r13
  unsigned int v42; // r15d
  __int64 v43; // rcx
  _LIST_ENTRY *Flink; // rax
  __int64 v45; // rax
  char *v46; // rcx
  __int64 v47; // rcx
  void *v48; // rax
  int v49; // edx
  unsigned __int64 v50; // rbx
  size_t v51; // rdx
  int v52; // r9d
  int v53; // r9d
  __int64 v54; // rax
  _DEVICE_OBJECT *v55; // rbx
  _DEVICE_OBJECT *v56; // rdi
  NTSTATUS v57; // eax
  _WORD *v58; // rdi
  unsigned int v59; // r15d
  char *v60; // rsi
  _WORD *v61; // r8
  int v62; // ebx
  int v63; // edx
  __int64 v64; // r8
  int v65; // eax
  __int64 v66; // rax
  bool v67; // zf
  __int64 v68; // rbx
  __int64 v69; // rax
  int v70; // edx
  void *appended; // r12
  char *v72; // rdi
  int v73; // r14d
  __int64 v74; // r14
  unsigned int v75; // eax
  __int64 v76; // rdx
  __int64 v77; // r8
  __int64 v78; // r11
  __int64 v79; // rdx
  _WORD *v80; // rcx
  __int16 v81; // ax
  _WORD *v82; // rax
  __int64 v83; // rbx
  __int64 v84; // rdx
  char *v85; // r10
  char *v86; // rcx
  __int16 v87; // ax
  char *v88; // rax
  const wchar_t *v89; // rcx
  size_t v90; // rdx
  __int64 v91; // r14
  __int64 v92; // rcx
  wchar_t *Pool2; // rax
  wchar_t *v94; // rbx
  __int64 v95; // rax
  _DEVICE_OBJECT *v96; // rbx
  _DEVICE_OBJECT *v97; // rdi
  NTSTATUS v98; // eax
  _WORD *Information; // rax
  unsigned int v100; // eax
  __int64 v101; // rcx
  __int64 v102; // r13
  __int64 v103; // rbx
  _WORD *v104; // r10
  __int64 v105; // r8
  _WORD *v106; // rcx
  __int64 v107; // r9
  __int64 v108; // rdx
  __int16 v109; // ax
  _WORD *v110; // rax
  __int64 v111; // rax
  char *v112; // rcx
  _WORD *v113; // rcx
  _WORD *v114; // r15
  unsigned int v115; // r13d
  _WORD *v116; // rdx
  int v117; // ebx
  int v118; // eax
  __int64 v119; // rdx
  int v120; // ecx
  __int64 v121; // rax
  __int64 v122; // rbx
  void *v123; // rax
  int v124; // edx
  void *v125; // r12
  char *v126; // rsi
  int v127; // r14d
  __int64 v128; // r14
  unsigned int v129; // eax
  __int64 v130; // rdx
  __int64 v131; // r8
  __int64 v132; // r11
  __int64 v133; // rdx
  _WORD *v134; // rcx
  __int16 v135; // ax
  _WORD *v136; // rax
  __int64 v137; // rbx
  __int64 v138; // rdx
  char *v139; // r10
  char *v140; // rcx
  __int16 v141; // ax
  char *v142; // rax
  size_t InterfaceClass; // [rsp+20h] [rbp-B9h]
  int InterfaceProtocola; // [rsp+30h] [rbp-A9h]
  int InterfaceProtocol; // [rsp+30h] [rbp-A9h]
  unsigned __int8 v147; // [rsp+70h] [rbp-69h]
  unsigned __int8 v148; // [rsp+71h] [rbp-68h]
  _WORD *v149; // [rsp+78h] [rbp-61h] BYREF
  _IRP *v150; // [rsp+80h] [rbp-59h]
  wchar_t v151; // [rsp+88h] [rbp-51h]
  wchar_t v152; // [rsp+8Ah] [rbp-4Fh]
  wchar_t v153; // [rsp+8Ch] [rbp-4Dh]
  wchar_t v154; // [rsp+8Eh] [rbp-4Bh]
  PVOID P; // [rsp+90h] [rbp-49h]
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-41h] BYREF
  __int64 v157; // [rsp+A8h] [rbp-31h]
  struct _KEVENT Event; // [rsp+B0h] [rbp-29h] BYREF
  wchar_t pszDest[16]; // [rsp+D0h] [rbp-9h] BYREF

  v3 = *(_QWORD *)(a1 + 232);
  v4 = *(_QWORD *)(a1 + 240);
  LOBYTE(v2) = 0;
  v5 = a2;
  v150 = a2;
  P = 0LL;
  v7 = 1;
  Status = -1073741823;
  LODWORD(v149) = v2;
  v157 = v4;
  if ( *(_BYTE *)(v3 + 1364) )
  {
    v9 = *(_BYTE **)(v4 + 16);
    if ( v9 )
    {
      if ( v9[4] == 1 && !v9[5] )
      {
        LOBYTE(v2) = v9[6] == 32;
        LODWORD(v149) = (unsigned __int8)v2;
      }
    }
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( !Length )
  {
    v5->IoStatus.Information = 0LL;
    v89 = *(const wchar_t **)(v4 + 32);
    if ( v89 && (*(_DWORD *)(v4 + 80) & 1) == 0 )
    {
      v90 = *(unsigned __int16 *)(v4 + 24);
      *(_QWORD *)&Event.Header.Lock = 0LL;
      Status = RtlStringCbLengthW(v89, v90, (size_t *)&Event);
      if ( (Status & 0xC0000000) == 0xC0000000 )
        return Status;
      v91 = *(_QWORD *)&Event.Header.Lock;
      if ( !*(_QWORD *)&Event.Header.Lock )
        return Status;
      v92 = 256LL;
      if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
        v92 = 64LL;
      Pool2 = (wchar_t *)ExAllocatePool2(v92, *(_QWORD *)&Event.Header.Lock + 4LL, 1130525525LL);
      v94 = Pool2;
      if ( Pool2 )
      {
        v51 = (unsigned __int64)(v91 + 2) >> 1;
        if ( v51 - 1 > 0x7FFFFFFE )
        {
          if ( v51 )
            *Pool2 = 0;
        }
        else
        {
          RtlStringCopyWorkerW_0(Pool2, v51, 0LL, *(STRSAFE_PCNZWCH *)(v4 + 32), InterfaceClass);
        }
        Status = 0;
        v150->IoStatus.Information = (unsigned __int64)v94;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return Status;
        v52 = 20;
LABEL_88:
        LOBYTE(v51) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 392),
          v51,
          2,
          v52,
          (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids,
          *(_QWORD *)(a1 + 224));
        return Status;
      }
      Status = -1073741670;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return Status;
      v53 = 21;
LABEL_91:
      LOBYTE(v49) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 392),
        v49,
        8,
        v53,
        (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids,
        -1073741670);
      return Status;
    }
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v95 = *(_QWORD *)(a1 + 232);
    v96 = *(_DEVICE_OBJECT **)(a1 + 224);
    memset(&Event, 0, sizeof(Event));
    v97 = *(_DEVICE_OBJECT **)(v95 + 32);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    SetCompletionRoutine(
      (int)WPP_MAIN_CB.Dpc.DeferredRoutine,
      v96,
      v5,
      (IO_COMPLETION_ROUTINE *)USBD_SyncCompletionRoutine,
      &Event);
    v98 = IofCallDriver(v97, v5);
    Status = v98;
    if ( v98 == 259 )
    {
      WaitForSignal(&Event, "event (waiting for sent irp to complete)", (__int64)WPP_MAIN_CB.Dpc.DeferredRoutine);
    }
    else if ( v98 < 0 )
    {
LABEL_164:
      if ( (Status & 0x80000000) == 0 )
      {
        Information = (_WORD *)v5->IoStatus.Information;
        *(_QWORD *)&Event.Header.Lock = Information;
        if ( Information )
        {
          v100 = WStrLen(Information);
          v101 = 256LL;
          v102 = v100;
          if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
            v101 = 64LL;
          v103 = v100 + 2;
          v157 = 2 * v103;
          v104 = (_WORD *)ExAllocatePool2(v101, 2 * v103, 1130525525LL);
          if ( v104 )
          {
            if ( (unsigned __int64)(v103 - 1) > 0x7FFFFFFE )
            {
              if ( (_DWORD)v102 == -2 )
              {
                v112 = (char *)P;
              }
              else
              {
                *v104 = 0;
                v112 = 0LL;
              }
            }
            else
            {
              v105 = 2147483646 - v103;
              v106 = v104;
              v107 = *(_QWORD *)&Event.Header.Lock - (_QWORD)v104;
              v108 = 0LL;
              do
              {
                if ( !(v103 + v105) )
                  break;
                v109 = *(_WORD *)((char *)v106 + v107);
                if ( !v109 )
                  break;
                *v106 = v109;
                ++v108;
                ++v106;
                --v103;
              }
              while ( v103 );
              v110 = v106 - 1;
              if ( v103 )
                v110 = v106;
              *v110 = 0;
              v111 = v108 - 1;
              if ( v103 )
                v111 = v108;
              v112 = (char *)&v104[v111];
            }
            v113 = v112 + 2;
            if ( v113 < (_WORD *)((char *)v104 + v157) )
            {
              *v113 = 0;
            }
            else
            {
              v104[v102] = 0;
              v104[(unsigned int)(v102 + 1)] = 0;
            }
            if ( !(_BYTE)v149 )
              v7 = *(_BYTE *)(a1 + 304) != 0 ? 2 : 0;
            v114 = v104;
            v115 = *(_DWORD *)(a1 + 8);
            v116 = v104;
            v117 = 0;
            if ( *v104 )
            {
              do
              {
                v118 = WStrLen(v116);
                v120 = v118 + v117 + 15;
                v117 = v120 + 14;
                if ( v7 != 1 )
                  v117 = v120;
                v121 = (unsigned int)(v118 + 1);
                v67 = *(_WORD *)(v119 + 2 * v121) == 0;
                v116 = (_WORD *)(v119 + 2 * v121);
              }
              while ( !v67 );
            }
            v122 = (unsigned int)(v117 + 1);
            v123 = (void *)ExAllocatePool2(64LL, 2LL * (unsigned int)v122, 1130525525LL);
            P = v123;
            if ( v123 )
            {
              v126 = (char *)v123;
              v127 = v7 - 1;
              if ( v127 )
              {
                if ( v127 == 1 )
                  RtlStringCchPrintfW(pszDest, 0x10uLL, L"&PI_%02x", v115);
                else
                  RtlStringCchPrintfW(pszDest, 0x10uLL, L"&MI_%02x", v115);
              }
              else
              {
                RtlStringCchPrintfW(pszDest, 0x10uLL, L"&MAUSB&MI_%02x", v115);
              }
              v125 = v114;
              v128 = (unsigned int)WStrLen(pszDest) + 1;
              if ( *v114 )
              {
                while ( 1 )
                {
                  v129 = WStrLen(v114);
                  v132 = v129;
                  if ( v129 + (_DWORD)v128 + 1 > (unsigned int)v122 )
                    break;
                  v133 = (unsigned int)v122;
                  if ( (unsigned __int64)(v122 - 1) > 0x7FFFFFFE )
                  {
                    if ( (_DWORD)v122 )
                      *(_WORD *)v126 = 0;
                  }
                  else
                  {
                    v134 = v126;
                    do
                    {
                      if ( !(v133 + 2147483646LL - (unsigned int)v122) )
                        break;
                      v135 = *(_WORD *)((char *)v134 + (char *)v114 - v126);
                      if ( !v135 )
                        break;
                      *v134++ = v135;
                      --v133;
                    }
                    while ( v133 );
                    v136 = v134 - 1;
                    if ( v133 )
                      v136 = v134;
                    *v136 = 0;
                  }
                  v137 = (unsigned int)(v122 - v132);
                  v114 += (unsigned int)(v132 + 1);
                  v138 = (unsigned int)v137;
                  v139 = &v126[2 * v132];
                  if ( (unsigned __int64)(v137 - 1) > 0x7FFFFFFE )
                  {
                    if ( (_DWORD)v137 )
                      *(_WORD *)v139 = 0;
                  }
                  else
                  {
                    v140 = &v126[2 * v132];
                    do
                    {
                      if ( !(v138 + 2147483646LL - (unsigned int)v137) )
                        break;
                      v141 = *(_WORD *)&v140[(char *)pszDest - v139];
                      if ( !v141 )
                        break;
                      *(_WORD *)v140 = v141;
                      v140 += 2;
                      --v138;
                    }
                    while ( v138 );
                    v142 = v140 - 2;
                    if ( v138 )
                      v142 = v140;
                    *(_WORD *)v142 = 0;
                  }
                  v122 = (unsigned int)(v137 - v128);
                  v126 = &v139[2 * v128];
                  if ( !*v114 )
                    goto LABEL_224;
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  WPP_RECORDER_SF_ddd(
                    (__int64)WPP_MAIN_CB.Dpc.DeferredRoutine,
                    v130,
                    v131,
                    0xCu,
                    (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids,
                    v122,
                    v129,
                    v128);
                ExFreePoolWithTag(P, 0x43627355u);
                Status = -1073741668;
              }
              else
              {
LABEL_224:
                v150->IoStatus.Information = (unsigned __int64)P;
              }
            }
            else
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v124) = 2;
                WPP_RECORDER_SF_(
                  WPP_MAIN_CB.Dpc.DeferredRoutine,
                  v124,
                  8,
                  11,
                  (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids);
              }
              v125 = v114;
              Status = -1073741668;
            }
            ExFreePoolWithTag(v125, 0x43627355u);
          }
          else
          {
            Status = -1073741670;
          }
          ExFreePoolWithTag(*(PVOID *)&Event.Header.Lock, 0);
        }
      }
      return Status;
    }
    Status = v5->IoStatus.Status;
    goto LABEL_164;
  }
  v12 = Length - 1;
  if ( !v12 )
  {
    if ( *(_QWORD *)(v4 + 32) && (*(_DWORD *)(v4 + 80) & 1) == 0 )
    {
      v47 = 256LL;
      if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
        v47 = 64LL;
      v48 = (void *)ExAllocatePool2(v47, *(unsigned __int16 *)(v4 + 24) + 2LL, 1130525525LL);
      v50 = (unsigned __int64)v48;
      if ( v48 )
      {
        memmove(v48, *(const void **)(v4 + 32), *(unsigned __int16 *)(v4 + 24));
        Status = 0;
        v150->IoStatus.Information = v50;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return Status;
        v52 = 18;
        goto LABEL_88;
      }
      v150->IoStatus.Information = 0LL;
      Status = -1073741670;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return Status;
      v53 = 19;
      goto LABEL_91;
    }
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v54 = *(_QWORD *)(a1 + 232);
    v55 = *(_DEVICE_OBJECT **)(a1 + 224);
    memset(&Event, 0, sizeof(Event));
    v56 = *(_DEVICE_OBJECT **)(v54 + 32);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    SetCompletionRoutine(
      (int)WPP_MAIN_CB.Dpc.DeferredRoutine,
      v55,
      v5,
      (IO_COMPLETION_ROUTINE *)USBD_SyncCompletionRoutine,
      &Event);
    v57 = IofCallDriver(v56, v5);
    Status = v57;
    if ( v57 == 259 )
    {
      WaitForSignal(&Event, "event (waiting for sent irp to complete)", (__int64)WPP_MAIN_CB.Dpc.DeferredRoutine);
    }
    else if ( v57 < 0 )
    {
      goto LABEL_96;
    }
    Status = v5->IoStatus.Status;
LABEL_96:
    if ( (Status & 0x80000000) == 0 )
    {
      v58 = (_WORD *)v5->IoStatus.Information;
      v149 = v58;
      if ( !(_BYTE)v2 )
        v7 = *(_BYTE *)(a1 + 304) != 0 ? 2 : 0;
      v59 = *(_DWORD *)(a1 + 8);
      v60 = (char *)v58;
      v61 = v58;
      v62 = 0;
      if ( *v58 )
      {
        do
        {
          v63 = WStrLen(v61);
          v65 = v63 + v62 + 15;
          v62 = v65 + 14;
          if ( v7 != 1 )
            v62 = v65;
          v66 = (unsigned int)(v63 + 1);
          v67 = *(_WORD *)(v64 + 2 * v66) == 0;
          v61 = (_WORD *)(v64 + 2 * v66);
        }
        while ( !v67 );
      }
      v68 = (unsigned int)(v62 + 1);
      v69 = ExAllocatePool2(64LL, 2LL * (unsigned int)v68, 1130525525LL);
      appended = (void *)v69;
      if ( v69 )
      {
        v72 = (char *)v69;
        v73 = v7 - 1;
        if ( v73 )
        {
          if ( v73 == 1 )
            RtlStringCchPrintfW((NTSTRSAFE_PWSTR)&Event, 0x10uLL, L"&PI_%02x", v59);
          else
            RtlStringCchPrintfW((NTSTRSAFE_PWSTR)&Event, 0x10uLL, L"&MI_%02x", v59);
        }
        else
        {
          RtlStringCchPrintfW((NTSTRSAFE_PWSTR)&Event, 0x10uLL, L"&MAUSB&MI_%02x", v59);
        }
        v74 = (unsigned int)WStrLen(&Event) + 1;
        if ( *(_WORD *)v60 )
        {
          while ( 1 )
          {
            v75 = WStrLen(v60);
            v78 = v75;
            if ( v75 + (_DWORD)v74 + 1 > (unsigned int)v68 )
              break;
            v79 = (unsigned int)v68;
            if ( (unsigned __int64)(v68 - 1) > 0x7FFFFFFE )
            {
              if ( (_DWORD)v68 )
                *(_WORD *)v72 = 0;
            }
            else
            {
              v80 = v72;
              do
              {
                if ( !(v79 + 2147483646LL - (unsigned int)v68) )
                  break;
                v81 = *(_WORD *)((char *)v80 + v60 - v72);
                if ( !v81 )
                  break;
                *v80++ = v81;
                --v79;
              }
              while ( v79 );
              v82 = v80 - 1;
              if ( v79 )
                v82 = v80;
              *v82 = 0;
            }
            v83 = (unsigned int)(v68 - v78);
            v60 += 2 * (unsigned int)(v78 + 1);
            v84 = (unsigned int)v83;
            v85 = &v72[2 * v78];
            if ( (unsigned __int64)(v83 - 1) > 0x7FFFFFFE )
            {
              if ( (_DWORD)v83 )
                *(_WORD *)v85 = 0;
            }
            else
            {
              v86 = &v72[2 * v78];
              do
              {
                if ( !(v84 + 2147483646LL - (unsigned int)v83) )
                  break;
                v87 = *(_WORD *)&v86[(char *)&Event - v85];
                if ( !v87 )
                  break;
                *(_WORD *)v86 = v87;
                v86 += 2;
                --v84;
              }
              while ( v84 );
              v88 = v86 - 2;
              if ( v84 )
                v88 = v86;
              *(_WORD *)v88 = 0;
            }
            v68 = (unsigned int)(v83 - v74);
            v72 = &v85[2 * v74];
            if ( !*(_WORD *)v60 )
              goto LABEL_135;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_ddd(
              (__int64)WPP_MAIN_CB.Dpc.DeferredRoutine,
              v76,
              v77,
              0xCu,
              (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids,
              v68,
              v75,
              v74);
          ExFreePoolWithTag(appended, 0x43627355u);
          appended = 0LL;
        }
LABEL_135:
        v58 = v149;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v70) = 2;
          WPP_RECORDER_SF_(
            WPP_MAIN_CB.Dpc.DeferredRoutine,
            v70,
            8,
            11,
            (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids);
        }
        appended = 0LL;
      }
      if ( *(_QWORD *)(v4 + 32) && appended )
      {
        ExFreePoolWithTag(v58, 0);
        v58 = appended;
        appended = (void *)AppendPdoIds(appended);
      }
      ExFreePoolWithTag(v58, 0);
      if ( appended )
      {
        v150->IoStatus.Information = (unsigned __int64)appended;
        return 0;
      }
      else
      {
        v150->IoStatus.Information = 0LL;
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
        v5->IoStatus.Information = (unsigned __int64)v14;
        return 0;
      }
      else
      {
        Status = -1073741670;
        v5->IoStatus.Information = 0LL;
      }
    }
    else
    {
      return (unsigned __int32)v5->IoStatus.Status;
    }
    return Status;
  }
  if ( !*(_QWORD *)(v4 + 48) || (*(_DWORD *)(v4 + 80) & 1) != 0 )
  {
    v24 = ***(PUSB_INTERFACE_DESCRIPTOR ***)(v4 + 8);
    if ( !v24 )
    {
      Status = -1073741670;
      v5->IoStatus.Information = 0LL;
      return Status;
    }
    v25 = 0LL;
    v26 = *(_QWORD *)(v3 + 1120);
    v27 = 0LL;
    *(_QWORD *)&Event.Header.Lock = 0LL;
    *(_QWORD *)&DestinationString.Length = 0LL;
    if ( *(_QWORD *)(v3 + 1128) )
    {
      GetFunctionMsOs20CompatibleIDs(a1, &Event, &DestinationString, v26);
      v25 = *(_QWORD *)&Event.Header.Lock;
      v27 = *(_QWORD *)&DestinationString.Length;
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
            goto LABEL_42;
        }
        v25 = v29 + 18;
        v27 = v29 + 26;
      }
    }
LABEL_42:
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
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_IPPoverUSB__private_reporting,
        0x11B1074u,
        0LL,
        0LL,
        (__int64)&Feature_IPPoverUSB_logged_traits,
        1u,
        InterfaceProtocola);
      if ( IHVPrinterDriversAllowed()
        || (wil_details_FeatureReporting_ReportUsageToService(
              (__int64)&Feature_WcosIPPoverUSB__private_reporting,
              0x14FE94Du,
              0LL,
              0LL,
              (__int64)&Feature_IPPoverUSB_logged_traits,
              1u,
              InterfaceProtocol),
            !IHVPrinterDriversAllowed()) )
      {
        if ( v24->bInterfaceClass == 7 && v24->bInterfaceSubClass == 1 && v24->bInterfaceProtocol == 4 )
        {
          if ( !IHVPrinterDriversAllowed() )
          {
LABEL_51:
            v25 = 0LL;
            v27 = 0LL;
            goto LABEL_55;
          }
          if ( CheckIppUsbAltIndex(
                 *(_WORD *)(*(_QWORD *)(a1 + 232) + 104LL),
                 *(_WORD *)(*(_QWORD *)(a1 + 232) + 106LL),
                 v24->bInterfaceNumber) )
          {
            *(_BYTE *)(a1 + 304) = 1;
            goto LABEL_51;
          }
          if ( PreferIppUsb() || !v25 )
            goto LABEL_51;
          v24 = USBD_ParseConfigurationDescriptorEx(
                  *(PUSB_CONFIGURATION_DESCRIPTOR *)(*(_QWORD *)(a1 + 232) + 48LL),
                  ***(PVOID ***)(v4 + 8),
                  v24->bInterfaceNumber,
                  0,
                  -1,
                  -1,
                  -1);
        }
      }
    }
LABEL_55:
    v30 = *(_BYTE **)(v4 + 16);
    bInterfaceClass = v24->bInterfaceClass;
    bInterfaceSubClass = v24->bInterfaceSubClass;
    bInterfaceProtocol = v24->bInterfaceProtocol;
    v147 = bInterfaceClass;
    v148 = bInterfaceProtocol;
    if ( v30 )
    {
      bInterfaceClass = v30[4];
      bInterfaceSubClass = v30[5];
      bInterfaceProtocol = v30[6];
      v147 = bInterfaceClass;
      v148 = bInterfaceProtocol;
    }
    LODWORD(v149) = 0;
    v34 = NibbleW[(unsigned __int64)bInterfaceClass >> 4];
    v35 = NibbleW[bInterfaceClass & 0xF];
    v151 = NibbleW[(unsigned __int64)bInterfaceSubClass >> 4];
    v152 = NibbleW[bInterfaceSubClass & 0xF];
    v153 = NibbleW[(unsigned __int64)bInterfaceProtocol >> 4];
    v154 = NibbleW[bInterfaceProtocol & 0xF];
    P = (PVOID)BuildMSOSCompatibleIDs(v25, v27, 144LL, &v149);
    v36 = (char *)P;
    if ( P )
    {
      v37 = v151;
      v38 = (unsigned __int64)(unsigned int)v149 >> 1;
      v39 = (unsigned __int64)(unsigned int)((_DWORD)v149 + 144) >> 1;
      *(_OWORD *)((char *)P + 2 * v38) = xmmword_1C001C100;
      *(_OWORD *)&v36[2 * v38 + 16] = xmmword_1C001C110;
      *(_OWORD *)&v36[2 * v38 + 32] = xmmword_1C001C120;
      *(_OWORD *)&v36[2 * v38 + 48] = xmmword_1C001C130;
      *(_OWORD *)&v36[2 * v38 + 64] = xmmword_1C001C140;
      *(_OWORD *)&v36[2 * v38 + 80] = xmmword_1C001C150;
      *(_OWORD *)&v36[2 * v38 + 96] = xmmword_1C001C160;
      *(_OWORD *)&v36[2 * v38 + 112] = xmmword_1C001C170;
      *(_OWORD *)&v36[2 * v38 + 128] = xmmword_1C001C180;
      *(_WORD *)&v36[2 * v38 + 110] = v37;
      *(_WORD *)&v36[2 * v38 + 44] = v37;
      v40 = v152;
      *(_WORD *)&v36[2 * v38 + 112] = v152;
      *(_WORD *)&v36[2 * v38 + 46] = v40;
      *(_WORD *)&v36[2 * v38 + 60] = v153;
      *(_WORD *)&v36[2 * v38 + 62] = v154;
      *(_WORD *)&v36[2 * v38 + 136] = v34;
      *(_WORD *)&v36[2 * v38 + 86] = v34;
      *(_WORD *)&v36[2 * v38 + 20] = v34;
      *(_WORD *)&v36[2 * v38 + 138] = v35;
      *(_WORD *)&v36[2 * v38 + 88] = v35;
      *(_WORD *)&v36[2 * v38 + 22] = v35;
      *(_WORD *)&v36[2 * v39] = 0;
    }
    v41 = v36;
    v42 = 256;
    v43 = 256LL;
    if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
      v43 = 64LL;
    *(_OWORD *)&Event.Header.Lock = 0LL;
    DestinationString = 0LL;
    Flink = (_LIST_ENTRY *)ExAllocatePool2(v43, 16LL, 1130525525LL);
    Event.Header.WaitListHead.Flink = Flink;
    HIWORD(Event.Header.LockNV) = 16;
    if ( !Flink )
      return Status;
    if ( v147 == 1 && (v148 & 0xDF) == 0 )
    {
      if ( GetControllerSuffix(&Event, a1) )
      {
        if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
          v42 = 64;
        DestinationString.Buffer = (wchar_t *)ExAllocatePool2(v42, 192LL, 1130525525LL);
        Flink = Event.Header.WaitListHead.Flink;
        DestinationString.MaximumLength = 192;
        if ( !Event.Header.WaitListHead.Flink )
          goto LABEL_71;
        if ( RtlUnicodeStringPrintf(
               &DestinationString,
               L"USB\\Class_%02X&Subclass_%02X&Prot_%02X&%wZ%cUSB\\Class_%02X&Subclass_%02X&%wZ%cUSB\\Class_%02X&%wZ",
               1LL) >= 0 )
        {
          v41 = AppendPdoIdsReverse(v41, (const void **)&DestinationString);
          ExFreePoolWithTag(P, 0x43627355u);
        }
      }
      Flink = Event.Header.WaitListHead.Flink;
    }
LABEL_71:
    if ( DestinationString.Buffer )
    {
      ExFreePoolWithTag(DestinationString.Buffer, 0x43627355u);
      Flink = Event.Header.WaitListHead.Flink;
    }
    if ( Flink )
      ExFreePoolWithTag(Flink, 0x43627355u);
    if ( *(_QWORD *)(v157 + 48) && v41 )
    {
      v45 = AppendPdoIds(v41);
      v46 = v41;
      v41 = (char *)v45;
      ExFreePoolWithTag(v46, 0x43627355u);
    }
    Status = 0;
    v150->IoStatus.Information = (unsigned __int64)v41;
    if ( !v41 )
      return (unsigned __int32)-1073741670;
    return Status;
  }
  v15 = IsMSOSCompatibleIDFlagSet(a1);
  if ( v15 )
  {
    v17 = PrependMSOSCompatibleIDs(a1);
  }
  else
  {
    v20 = 256LL;
    if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
      v20 = 64LL;
    v21 = (void *)ExAllocatePool2(v20, *(unsigned __int16 *)(v4 + 40) + 2LL, 1130525525LL);
    v17 = (__int64)v21;
    if ( v21 )
    {
      memmove(v21, *(const void **)(v4 + 48), *(unsigned __int16 *)(v4 + 40));
      goto LABEL_24;
    }
    v5 = v150;
  }
  if ( v17 )
  {
LABEL_24:
    Status = 0;
    v150->IoStatus.Information = v17;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v22 = "custom & MSOS comaptibleID";
      if ( !v15 )
        v22 = "custom compatibleID";
      WPP_RECORDER_SF_sq(*(_QWORD *)(a1 + 392), (__int64)v22, v18, v19, InterfaceClass, v22);
    }
    return Status;
  }
  Status = -1073741670;
  v5->IoStatus.Information = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v23 = "custom & MSOS compatibleID";
    if ( !v15 )
      v23 = "custom compatibleID";
    WPP_RECORDER_SF_sd(*(_QWORD *)(a1 + 392), v16, v18, v19, InterfaceClass, v23);
  }
  return Status;
}
