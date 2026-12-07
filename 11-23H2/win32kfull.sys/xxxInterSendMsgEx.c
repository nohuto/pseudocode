/*
 * XREFs of xxxInterSendMsgEx
 * Callers:
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JPEAH_N@Z
 *     ClearSendMessages
 *     NtUserReplyMessage
 *     xxxReceiveMessage
 *     xxxReceiverDied
 *     xxxSendMessageCallback
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     ??0CKernelStackSwapAuto@@QEAA@XZ
 *     ??1CKernelStackSwapAuto@@QEAA@XZ
 *     ?IsMessageAlwaysAllowedAcrossIL@@YAHI@Z
 *     ?IsThreadHungTimeCheck@@YA_NPEBUtagTHREADINFO@@K@Z
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     _FreeGestureInfo
 *     _FreeTouchInputInfo
 *     HMValidateHandle
 *     memmove
 *     MergeDeferredMessagesOfThreadOnQueue
 *     ProcessSuspendedSendMessage
 *     strncpycch
 *     TransformMessageBetweenCoordinateSpaces
 *     UserSetLastError
 *     wcsncpycch
 */

// write access to const memory has been detected, the output may be wrong!
__int64 xxxInterSendMsgEx(_QWORD *a1, unsigned int a2, ...)
{
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v5; // rdi
  unsigned __int64 v6; // r15
  __int64 v7; // rdx
  __int64 v8; // rbx
  int v9; // eax
  int v10; // r11d
  _QWORD *v11; // r15
  __int64 v12; // rcx
  __int64 v13; // r10
  int v14; // ebx
  __int64 v15; // r10
  unsigned int *v16; // r8
  int v17; // eax
  __int64 v18; // rax
  _QWORD *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r10
  __int64 v22; // r13
  unsigned __int16 *v23; // rsi
  unsigned int v24; // ebx
  unsigned __int8 v25; // dl
  struct tagTHREADINFO *v26; // rdi
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 CurrentProcess; // rax
  __int64 v30; // rax
  __int64 v31; // r8
  void **v32; // r10
  unsigned int v33; // edi
  _OWORD *v34; // r15
  _OWORD *v36; // r9
  _OWORD *v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  void **v40; // r15
  const void *v41; // rdx
  size_t v42; // r8
  unsigned __int16 *v43; // r15
  __int64 v44; // rbx
  char *v45; // rbx
  size_t v46; // r8
  int v47; // edx
  size_t v48; // r8
  int *v51; // r15
  __int64 v52; // rax
  struct tagTHREADINFO *v53; // r13
  __int64 v54; // rsi
  int v55; // ecx
  int v56; // ecx
  struct tagTHREADINFO **v57; // rcx
  _QWORD *v58; // rdx
  unsigned int v59; // eax
  int v60; // eax
  bool v61; // zf
  int v62; // eax
  int v63; // eax
  int v64; // eax
  __int64 v65; // rax
  struct tagTHREADINFO *v66; // r9
  int v67; // eax
  int v68; // edi
  unsigned int v69; // r13d
  struct tagTHREADINFO *v70; // rdx
  size_t v71; // rcx
  int v72; // eax
  __int64 v73; // rbx
  char v74; // si
  __int64 v75; // rdx
  __int64 v76; // r8
  __int64 v77; // rcx
  int v78; // eax
  int v79; // ecx
  int v80; // eax
  size_t v81; // r13
  _QWORD *v82; // rbx
  void *v83; // rdx
  int v84; // ebx
  _OWORD *v85; // rax
  __int128 v86; // xmm0
  __int64 v87; // rcx
  __int64 v88; // rdx
  _QWORD *v89; // rdx
  __int64 v90; // r8
  __int64 v91; // r13
  __int64 v92; // rsi
  int v93; // eax
  __int64 v94; // rcx
  _QWORD *v95; // rax
  int v96; // ecx
  unsigned int *v97; // r13
  __int64 *v98; // rdi
  _WORD *v99; // rcx
  int v100; // eax
  int v101; // eax
  int v102; // eax
  __int64 v103; // rbx
  __int64 v104; // rax
  __int64 v105; // rdx
  _QWORD *v106; // rax
  unsigned int Size; // [rsp+34h] [rbp-174h]
  size_t Size_4; // [rsp+38h] [rbp-170h]
  __int64 v109; // [rsp+40h] [rbp-168h]
  void **v110; // [rsp+48h] [rbp-160h]
  unsigned int v111; // [rsp+50h] [rbp-158h]
  int v112; // [rsp+58h] [rbp-150h]
  int v113; // [rsp+60h] [rbp-148h]
  void *Src[2]; // [rsp+68h] [rbp-140h] BYREF
  __int64 v115; // [rsp+78h] [rbp-130h] BYREF
  unsigned __int16 *v116; // [rsp+80h] [rbp-128h]
  void *v117; // [rsp+88h] [rbp-120h]
  _QWORD *v118; // [rsp+90h] [rbp-118h]
  __int64 *v119; // [rsp+98h] [rbp-110h]
  unsigned __int64 LowLimit; // [rsp+A0h] [rbp-108h] BYREF
  _OWORD *v121; // [rsp+A8h] [rbp-100h]
  _QWORD *v122; // [rsp+B0h] [rbp-F8h] BYREF
  __int64 v123; // [rsp+B8h] [rbp-F0h]
  _QWORD *v124; // [rsp+C0h] [rbp-E8h]
  unsigned __int64 HighLimit[3]; // [rsp+C8h] [rbp-E0h] BYREF
  _DWORD *v126; // [rsp+E0h] [rbp-C8h]
  _QWORD **v127; // [rsp+E8h] [rbp-C0h]
  unsigned int *v128; // [rsp+F0h] [rbp-B8h]
  _WORD *v129; // [rsp+F8h] [rbp-B0h]
  _QWORD **v130; // [rsp+100h] [rbp-A8h]
  __int64 v131; // [rsp+108h] [rbp-A0h]
  char *v132; // [rsp+110h] [rbp-98h]
  _QWORD v133[4]; // [rsp+120h] [rbp-88h] BYREF
  _BYTE v134[16]; // [rsp+140h] [rbp-68h] BYREF
  __int128 v135; // [rsp+150h] [rbp-58h] BYREF
  __int64 v136; // [rsp+160h] [rbp-48h]
  __int64 v139; // [rsp+1C0h] [rbp+18h] BYREF
  va_list va; // [rsp+1C0h] [rbp+18h]
  void *v141; // [rsp+1C8h] [rbp+20h] BYREF
  va_list va1; // [rsp+1C8h] [rbp+20h]
  __int64 v143; // [rsp+1D0h] [rbp+28h]
  struct tagTHREADINFO *v144; // [rsp+1D8h] [rbp+30h]
  __int64 v145; // [rsp+1E0h] [rbp+38h]
  __int64 v146; // [rsp+1E8h] [rbp+40h]
  __int64 v147; // [rsp+1F0h] [rbp+48h]
  va_list va2; // [rsp+1F8h] [rbp+50h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v139 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v141 = va_arg(va2, void *);
  v143 = va_arg(va2, _QWORD);
  v144 = va_arg(va2, struct tagTHREADINFO *);
  v145 = va_arg(va2, _QWORD);
  v146 = va_arg(va2, _QWORD);
  v147 = va_arg(va2, _QWORD);
  v123 = 0LL;
  v121 = 0LL;
  v116 = 0LL;
  *(_OWORD *)Src = 0LL;
  v117 = 0LL;
  v113 = 0;
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(a1);
  v5 = (__int64)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
  {
    v5 = 0LL;
  }
  v6 = gptiCurrent;
  if ( !(_DWORD)v143 )
  {
    v6 = 0LL;
  }
  Size_4 = v6;
  HighLimit[2] = v6;
  _InterlockedIncrement(&glInterSendMessage);
  if ( v6 && (*(_DWORD *)(v6 + 496) & 1) != 0 )
  {
    return 0LL;
  }
  HighLimit[0] = 0LL;
  LowLimit = 0LL;
  IoGetStackLimits(&LowLimit, HighLimit);
  if ( (unsigned __int64)HighLimit - LowLimit < 0x2000 )
  {
    return 0LL;
  }
  if ( !a1 )
  {
    v10 = 1;
    goto LABEL_34;
  }
  v8 = *(_QWORD *)(a1[2] + 432LL);
  if ( v8 == v5 )
  {
    v9 = 0;
    v10 = 1;
    goto LABEL_31;
  }
  if ( a2 > 0xD0 )
  {
    if ( a2 == 272 )
    {
      goto LABEL_30;
    }
    if ( a2 != 353 && a2 != 424 && a2 != 563 && a2 != 648 )
    {
LABEL_23:
      v9 = 0;
      v10 = 1;
      goto LABEL_31;
    }
  }
  else if ( a2 != 208 )
  {
    switch ( a2 )
    {
      case 0xCu:
      case 0xBCu:
        goto LABEL_24;
      case 0xDu:
      case 0xC4u:
      case 0xCCu:
        v7 = *(unsigned __int16 *)(*(_QWORD *)(a1[17] + 8LL) + 2LL);
        if ( *(_WORD *)(gpsi + 870LL) != (_WORD)v7 || (*(_BYTE *)(a1[5] + 28LL) & 0x20) == 0 )
        {
          goto LABEL_29;
        }
        UserSetLastError(5);
        break;
      case 0xEu:
      case 0xFu:
      case 0x10u:
      case 0x11u:
      case 0x12u:
      case 0x13u:
      case 0x14u:
      case 0x15u:
      case 0x16u:
      case 0x17u:
      case 0x18u:
      case 0x19u:
      case 0x1Au:
      case 0x1Bu:
      case 0x1Cu:
      case 0x1Du:
      case 0x1Eu:
      case 0x1Fu:
      case 0x20u:
      case 0x21u:
      case 0x22u:
      case 0x23u:
      case 0x24u:
      case 0x25u:
      case 0x26u:
      case 0x27u:
      case 0x28u:
      case 0x29u:
      case 0x2Au:
      case 0x2Bu:
      case 0x2Cu:
      case 0x2Du:
      case 0x2Eu:
      case 0x2Fu:
      case 0x30u:
      case 0x31u:
      case 0x32u:
      case 0x33u:
      case 0x34u:
      case 0x35u:
      case 0x36u:
      case 0x37u:
      case 0x38u:
      case 0x39u:
      case 0x3Au:
      case 0x3Bu:
      case 0x3Cu:
      case 0x3Du:
      case 0x3Eu:
      case 0x3Fu:
      case 0x40u:
      case 0x41u:
      case 0x42u:
      case 0x43u:
      case 0x44u:
      case 0x45u:
      case 0x46u:
      case 0x47u:
      case 0x48u:
      case 0x49u:
      case 0x4Au:
      case 0x4Bu:
      case 0x4Cu:
      case 0x4Du:
      case 0x4Fu:
      case 0x50u:
      case 0x51u:
      case 0x52u:
      case 0x53u:
      case 0x54u:
      case 0x55u:
      case 0x56u:
      case 0x57u:
      case 0x58u:
      case 0x59u:
      case 0x5Au:
      case 0x5Bu:
      case 0x5Cu:
      case 0x5Du:
      case 0x5Eu:
      case 0x5Fu:
      case 0x60u:
      case 0x61u:
      case 0x62u:
      case 0x63u:
      case 0x64u:
      case 0x65u:
      case 0x66u:
      case 0x67u:
      case 0x68u:
      case 0x69u:
      case 0x6Au:
      case 0x6Bu:
      case 0x6Cu:
      case 0x6Du:
      case 0x6Eu:
      case 0x6Fu:
      case 0x70u:
      case 0x71u:
      case 0x72u:
      case 0x73u:
      case 0x74u:
      case 0x75u:
      case 0x76u:
      case 0x77u:
      case 0x78u:
      case 0x79u:
      case 0x7Au:
      case 0x7Bu:
      case 0x7Cu:
      case 0x7Du:
      case 0x7Eu:
      case 0x7Fu:
      case 0x80u:
      case 0x81u:
      case 0x82u:
      case 0x83u:
      case 0x84u:
      case 0x85u:
      case 0x86u:
      case 0x87u:
      case 0x88u:
      case 0x89u:
      case 0x8Au:
      case 0x8Bu:
      case 0x8Cu:
      case 0x8Du:
      case 0x8Eu:
      case 0x8Fu:
      case 0x90u:
      case 0x91u:
      case 0x92u:
      case 0x93u:
      case 0x94u:
      case 0x95u:
      case 0x96u:
      case 0x97u:
      case 0x98u:
      case 0x99u:
      case 0x9Au:
      case 0x9Bu:
      case 0x9Cu:
      case 0x9Du:
      case 0x9Eu:
      case 0x9Fu:
      case 0xA0u:
      case 0xA1u:
      case 0xA2u:
      case 0xA3u:
      case 0xA4u:
      case 0xA5u:
      case 0xA6u:
      case 0xA7u:
      case 0xA8u:
      case 0xA9u:
      case 0xAAu:
      case 0xABu:
      case 0xACu:
      case 0xADu:
      case 0xAEu:
      case 0xAFu:
      case 0xB0u:
      case 0xB1u:
      case 0xB2u:
      case 0xB3u:
      case 0xB4u:
      case 0xB5u:
      case 0xB6u:
      case 0xB7u:
      case 0xB8u:
      case 0xB9u:
      case 0xBAu:
      case 0xBBu:
      case 0xBDu:
      case 0xBEu:
      case 0xBFu:
      case 0xC0u:
      case 0xC1u:
      case 0xC2u:
      case 0xC3u:
      case 0xC5u:
      case 0xC6u:
      case 0xC7u:
      case 0xC8u:
      case 0xC9u:
      case 0xCAu:
      case 0xCBu:
        goto LABEL_29;
      case 0x4Eu:
        goto LABEL_30;
      default:
        goto LABEL_23;
    }
    goto LABEL_30;
  }
LABEL_24:
  if ( (unsigned __int8)Enforced() && *(_QWORD *)v8 != gpepCSRSS )
  {
    v9 = 0;
    v10 = 1;
    goto LABEL_31;
  }
  if ( *(_DWORD *)(v8 + 780) == *(_DWORD *)(v5 + 780) && *(_DWORD *)(v8 + 784) == *(_DWORD *)(v5 + 784) )
  {
LABEL_29:
    v9 = 0;
    v10 = 1;
    goto LABEL_31;
  }
LABEL_30:
  v10 = 1;
  v9 = 1;
LABEL_31:
  if ( v9 )
  {
    UserSetLastError(5);
    return 0LL;
  }
LABEL_34:
  if ( (_DWORD)v146 )
  {
LABEL_85:
    v22 = v139;
    v23 = (unsigned __int16 *)v141;
    goto LABEL_86;
  }
  v11 = 0LL;
  if ( a1 )
  {
    v11 = *(_QWORD **)(a1[2] + 432LL);
  }
  else if ( v144 )
  {
    v11 = (_QWORD *)*((_QWORD *)v144 + 54);
  }
  if ( v11 == (_QWORD *)v5 )
  {
    v6 = Size_4;
    goto LABEL_85;
  }
  if ( a2 == 717 )
  {
    return 0LL;
  }
  v12 = v11[109];
  if ( !v12
    || (v7 = *(_QWORD *)(v12 + 8 * ((unsigned __int64)(unsigned __int16)a2 >> 13))) == 0
    || (v13 = *(_QWORD *)(v7 + 8LL * (((unsigned __int16)a2 >> 9) & 0xF))) == 0
    || (v7 = (unsigned int)(1 << (a2 & 7)),
        v14 = 1,
        ((unsigned __int8)v7 & *(_BYTE *)((((unsigned __int64)(unsigned __int16)a2 >> 3) & 0x3F) + v13)) == 0) )
  {
    v14 = 0;
  }
  if ( v14 )
  {
    goto LABEL_73;
  }
  if ( a1 )
  {
    v15 = 0LL;
    v16 = *(unsigned int **)(*(_QWORD *)(a1[2] + 432LL) + 880LL);
    if ( v16 )
    {
      v18 = 0LL;
      v7 = *v16;
      if ( (_DWORD)v7 )
      {
        v19 = v16 + 6;
        do
        {
          if ( a1 == (_QWORD *)*v19 )
          {
            break;
          }
          v18 = (unsigned int)(v18 + 1);
          v19 += 2;
        }
        while ( (unsigned int)v18 < (unsigned int)v7 );
      }
      if ( (unsigned int)v18 < (unsigned int)v7 )
      {
        _mm_lfence();
        v15 = *(_QWORD *)&v16[4 * v18 + 4];
        v17 = 1;
      }
      else
      {
        v17 = 0;
      }
    }
    else
    {
      v17 = 0;
    }
    v20 = 0LL;
    if ( v17 )
    {
      v20 = v15;
    }
    if ( !v20
      || (v7 = *(_QWORD *)(v20 + 8 * ((unsigned __int64)(unsigned __int16)a2 >> 13))) == 0
      || (v21 = *(_QWORD *)(v7 + 8 * (((unsigned __int64)(unsigned __int16)a2 >> 9) & 0xF))) == 0
      || (v7 = (unsigned int)(1 << (a2 & 7)),
          v14 = 1,
          ((unsigned __int8)v7 & *(_BYTE *)((((unsigned __int64)(unsigned __int16)a2 >> 3) & 0x3F) + v21)) == 0) )
    {
      v14 = 0;
    }
  }
  if ( v14 || (v14 = IsMessageAlwaysAllowedAcrossIL(a2)) != 0 )
  {
LABEL_73:
    v22 = v139;
  }
  else
  {
    v22 = v139;
    if ( a2 == 274 && ((v139 - 61472) & 0xFFFFFFFFFFFFFEBFuLL) == 0 && v139 != 61792 )
    {
      goto LABEL_80;
    }
    if ( *v11 == gpepCSRSS )
    {
      v115 = 0x2000LL;
    }
    else
    {
      v115 = v11[112];
    }
    v14 = (unsigned __int8)CheckAccess(v5 + 896, (__int64)&v115);
    v10 = 1;
  }
  if ( v14 )
  {
LABEL_81:
    v23 = (unsigned __int16 *)v141;
    goto LABEL_82;
  }
  if ( a1 )
  {
    if ( a2 == 793 )
    {
      v7 = a1[2];
      if ( *(_QWORD **)(v7 + 1440) == a1 && *(_QWORD *)(v7 + 440) == *(_QWORD *)(gptiCurrent + 440LL) )
      {
LABEL_80:
        v14 = v10;
        goto LABEL_81;
      }
    }
  }
  v23 = (unsigned __int16 *)v141;
  EtwTraceUIPIMsgError(v5, (__int64)v11, a2, v22, (__int64)v141);
  UserSetLastError(5);
LABEL_82:
  if ( !v14 )
  {
    return 0LL;
  }
  v6 = Size_4;
LABEL_86:
  v24 = a2;
  if ( a2 == 576 )
  {
    v25 = 20;
  }
  else
  {
    if ( a2 != 281 )
    {
      goto LABEL_91;
    }
    v25 = 21;
  }
  if ( !HMValidateHandle((__int64)v23, v25) )
  {
    return 0LL;
  }
LABEL_91:
  v26 = v144;
  if ( (*((_DWORD *)v144 + 320) & 0x20) == 0 )
  {
    goto LABEL_104;
  }
  v27 = v145;
  if ( v145 )
  {
    if ( (*(_DWORD *)(v145 + 32) & 0x40) != 0 )
    {
      goto LABEL_99;
    }
    if ( *(_DWORD *)v145 == 2 && *(_DWORD *)(v145 + 36) )
    {
      return 0LL;
    }
  }
  if ( v6 )
  {
    v28 = **((_QWORD **)v144 + 54);
    CurrentProcess = PsGetCurrentProcess(v145, v7);
    if ( !PsGetProcessCommonJob(CurrentProcess, v28) )
    {
      return 0LL;
    }
    v24 = a2;
    v27 = v145;
LABEL_99:
    if ( v6 )
    {
      goto LABEL_104;
    }
  }
  if ( !v27
    && (v24 == 537 || !(unsigned int)ProcessSuspendedSendMessage((__int64)v26, (__int64)a1, v24, v22, (__int64)v23))
    || *((_DWORD *)v26 + 136) > 0x2710u )
  {
    return 0LL;
  }
LABEL_104:
  v30 = Win32AllocateFromPagedLookasideList((__int64)SMSLookaside);
  v31 = v30;
  v109 = v30;
  if ( !v30 )
  {
    return 0LL;
  }
  v32 = (void **)(v30 + 120);
  v110 = (void **)(v30 + 120);
  *(_QWORD *)(v30 + 120) = 0LL;
  Size = 0;
  v33 = 0;
  v34 = v23;
  v132 = (char *)v23;
  *(_DWORD *)(v30 + 128) = *(_DWORD *)(gptiCurrent + 1460LL);
  if ( !v145 || *(_DWORD *)v145 != 33 )
  {
    if ( v24 > 0x143 )
    {
      if ( v24 > 0x283 )
      {
        switch ( v24 )
        {
          case 0x30Cu:
LABEL_153:
            *(_OWORD *)Src = *(_OWORD *)v23;
            v113 = (SHIDWORD(Src[0]) >= 0) + 1;
            v23 = (unsigned __int16 *)Src;
            v141 = Src;
            if ( _mm_srli_si128(*(__m128i *)Src, 8).m128i_u64[0] < (unsigned __int64)MmSystemRangeStart || !Size_4 )
            {
              v33 = HIDWORD(Src[0]) & 0x7FFFFFFF;
            }
            break;
          case 0x341u:
            v33 = 104;
            Size = 104;
            break;
          case 0x342u:
            v33 = 80;
            goto LABEL_157;
          case 0x344u:
            v33 = 1204;
            Size = 1204;
            break;
        }
      }
      else
      {
        if ( v24 != 643 )
        {
          switch ( v24 )
          {
            case 0x145u:
            case 0x18Du:
            case 0x196u:
              goto LABEL_128;
            case 0x148u:
            case 0x189u:
              goto LABEL_153;
            case 0x14Au:
            case 0x14Cu:
            case 0x14Du:
            case 0x158u:
            case 0x180u:
            case 0x181u:
            case 0x18Cu:
            case 0x18Fu:
            case 0x1A2u:
              goto LABEL_127;
            case 0x191u:
            case 0x192u:
LABEL_143:
              v33 = 4 * v22;
              goto LABEL_156;
            case 0x218u:
              if ( v23 && (v22 & 0x8000) != 0 && (v23 < MmSystemRangeStart || !Size_4) )
              {
                v33 = *((_DWORD *)v23 + 4) + 20;
                if ( *((_DWORD *)v23 + 4) >= 0xFFFFFFEC )
                {
                  goto LABEL_131;
                }
              }
              goto LABEL_156;
            case 0x219u:
              if ( v23 && (v22 & 0x8000) != 0 && (v23 < MmSystemRangeStart || !Size_4) )
              {
LABEL_136:
                v33 = *(_DWORD *)v23;
              }
              goto LABEL_156;
            case 0x220u:
              v116 = v23;
              v33 = (*((_DWORD *)v23 + 15) & 0x7FFFFFFF) + (*((_DWORD *)v23 + 19) & 0x7FFFFFFF);
              goto LABEL_156;
            default:
              goto LABEL_156;
          }
        }
        if ( v22 == 24 )
        {
          v33 = (*(_DWORD *)v23 << 9) + 4;
        }
      }
    }
    else if ( v24 == 323 )
    {
LABEL_127:
      if ( *(_DWORD *)(gptiCurrent + 1460LL) != 1 )
      {
LABEL_128:
        *(_OWORD *)Src = *(_OWORD *)v23;
        if ( _mm_srli_si128(*(__m128i *)Src, 8).m128i_u64[0] < (unsigned __int64)MmSystemRangeStart || !Size_4 )
        {
          v33 = LODWORD(Src[0]) + 18;
          if ( (unsigned int)(LODWORD(Src[0]) + 18) < LODWORD(Src[0]) )
          {
LABEL_131:
            Win32FreeToPagedLookasideList((__int64)SMSLookaside, v30);
            return 8LL;
          }
        }
      }
    }
    else
    {
      switch ( v24 )
      {
        case 1u:
        case 0x81u:
          UserSetLastError(5);
          Win32FreeToPagedLookasideList((__int64)SMSLookaside, v109);
          return 0LL;
        case 0xCu:
        case 0x1Au:
        case 0xC2u:
          if ( !v23 )
          {
            break;
          }
          goto LABEL_128;
        case 0xDu:
        case 0xC4u:
          goto LABEL_153;
        case 0x1Bu:
          goto LABEL_128;
        case 0x38u:
          v33 = *v23;
          break;
        case 0x46u:
        case 0x47u:
          v33 = 40;
          Size = 40;
          break;
        case 0x49u:
          v33 = v22;
          break;
        case 0x4Au:
          v121 = v23;
          if ( !*((_QWORD *)v23 + 2) )
          {
            v33 = 24;
            goto LABEL_157;
          }
          v33 = *((_DWORD *)v23 + 2) + 24;
          if ( v33 < 0x18 )
          {
            Win32FreeToPagedLookasideList((__int64)SMSLookaside, v30);
            return 0LL;
          }
          break;
        case 0x53u:
          goto LABEL_136;
        case 0x83u:
          v33 = 96;
          if ( !v22 )
          {
            v33 = 16;
          }
          Size = v33;
          break;
        case 0xCBu:
          goto LABEL_143;
        default:
          break;
      }
    }
LABEL_156:
    if ( !v33 )
    {
LABEL_179:
      if ( v33 && !*v32 )
      {
        Win32FreeToPagedLookasideList((__int64)SMSLookaside, v31);
        return 0LL;
      }
      if ( (_DWORD)v147
        && a1
        && (unsigned int)IsWindowDesktopComposed((__int64)a1)
        && v24 - 577 > 3
        && (v24 < 0x245 || v24 > 0x257 || v24 == 589) )
      {
        TransformMessageBetweenCoordinateSpaces(v24, 1LL, (__int64 *)va, (__int16 *)va1, (__int64)a1, 0LL);
        v23 = (unsigned __int16 *)v141;
      }
      goto LABEL_196;
    }
LABEL_157:
    v36 = (_OWORD *)Win32AllocPoolWithQuotaZInit(v33, 1668510549LL);
    v32 = v110;
    *v110 = v36;
    if ( v36 )
    {
      v117 = v23;
      if ( a2 > 0x143 )
      {
        if ( a2 > 0x30C )
        {
LABEL_176:
          memmove(v36, v34, v33);
          v32 = v110;
LABEL_177:
          v23 = (unsigned __int16 *)*v32;
          v141 = *v32;
        }
        else if ( a2 == 780 )
        {
LABEL_164:
          Size = v33;
          v117 = Src[1];
          Src[1] = *v110;
        }
        else
        {
          switch ( a2 )
          {
            case 0x145u:
            case 0x14Au:
            case 0x14Cu:
            case 0x14Du:
            case 0x158u:
            case 0x180u:
            case 0x181u:
            case 0x18Cu:
            case 0x18Du:
            case 0x18Fu:
            case 0x196u:
            case 0x1A2u:
              goto LABEL_174;
            case 0x148u:
            case 0x189u:
              goto LABEL_164;
            case 0x191u:
              Size = v33;
              goto LABEL_176;
            case 0x220u:
              v40 = (void **)v116;
              v41 = (const void *)*((_QWORD *)v116 + 10);
              if ( v41 )
              {
                v42 = *((unsigned int *)v116 + 19);
                LODWORD(v42) = v42 & 0x7FFFFFFF;
                memmove(v36, v41, v42);
                v32 = v110;
                *v40 = *v110;
              }
              v43 = v116;
              if ( *((_DWORD *)v116 + 14) )
              {
                v44 = *((unsigned int *)v116 + 19);
                LODWORD(v44) = v44 & 0x7FFFFFFF;
                v45 = (char *)*v32 + v44;
                v132 = v45;
                v46 = *((unsigned int *)v116 + 15);
                LODWORD(v46) = v46 & 0x7FFFFFFF;
                memmove(v45, *((const void **)v116 + 8), v46);
                *((_QWORD *)v43 + 1) = v45;
                v32 = v110;
              }
              break;
            default:
              goto LABEL_176;
          }
        }
      }
      else
      {
        if ( a2 != 323 )
        {
          switch ( a2 )
          {
            case 0xCu:
            case 0x1Au:
            case 0x1Bu:
            case 0xC2u:
              break;
            case 0xDu:
              goto LABEL_164;
            case 0x4Au:
              v23 = (unsigned __int16 *)v36;
              v141 = v36;
              v37 = v121;
              *v36 = *v121;
              *((_QWORD *)v36 + 2) = *((_QWORD *)v37 + 2);
              if ( *((_QWORD *)v37 + 2) )
              {
                *((_QWORD *)v36 + 2) = (char *)v36 + 24;
                memmove((char *)v36 + 24, *((const void **)v37 + 2), *((unsigned int *)v37 + 2));
                v32 = v110;
              }
              goto LABEL_178;
            case 0x83u:
              if ( !v22 )
              {
                goto LABEL_176;
              }
              *v36 = *v34;
              v36[1] = v34[1];
              v36[2] = v34[2];
              *((_QWORD *)v36 + 6) = *((_QWORD *)v34 + 6);
              v38 = (__int64)*v110 + 56;
              *((_QWORD *)v36 + 6) = v38;
              v39 = *((_QWORD *)v34 + 6);
              *(_OWORD *)v38 = *(_OWORD *)v39;
              *(_OWORD *)(v38 + 16) = *(_OWORD *)(v39 + 16);
              *(_QWORD *)(v38 + 32) = *(_QWORD *)(v39 + 32);
              goto LABEL_177;
            case 0xC4u:
              *(_WORD *)v36 = *(_WORD *)Src[1];
              goto LABEL_164;
            default:
              goto LABEL_176;
          }
        }
LABEL_174:
        v23 = (unsigned __int16 *)v36;
        v141 = v36;
        v47 = HIDWORD(Src[0]) ^ (*((_DWORD *)v36 + 1) ^ HIDWORD(Src[0])) & 0x7FFFFFFF;
        *((_DWORD *)v36 + 1) = v47;
        *(_DWORD *)v36 = Src[0];
        *((_QWORD *)v36 + 1) = v36 + 1;
        v48 = v47 ^ (v47 ^ (v33 - 16)) & 0x7FFFFFFF;
        *((_DWORD *)v36 + 1) = v48;
        LODWORD(v48) = v48 & 0x7FFFFFFF;
        memmove(v36 + 1, Src[1], v48);
        v32 = v110;
      }
    }
LABEL_178:
    v24 = a2;
    v31 = v109;
    goto LABEL_179;
  }
LABEL_196:
  v131 = v109 + 112;
  *(_QWORD *)(v109 + 112) = 0LL;
  v124 = (_QWORD *)(v109 + 16);
  *(_QWORD *)(v109 + 16) = 0LL;
  v133[0] = v109 + 112;
  v133[1] = a1;
  HMAssignmentLock((__int64)v133, 0LL);
  v128 = (unsigned int *)(v109 + 104);
  *(_DWORD *)(v109 + 104) = v24;
  v129 = (_WORD *)(v109 + 88);
  *(_QWORD *)(v109 + 88) = v22;
  v119 = (__int64 *)(v109 + 96);
  *(_QWORD *)(v109 + 96) = v23;
  v51 = (int *)(v109 + 84);
  HighLimit[1] = v109 + 84;
  *(_DWORD *)(v109 + 84) = 0;
  v118 = (_QWORD *)(v109 + 72);
  *(_QWORD *)(v109 + 72) = 0LL;
  if ( v24 == 576 || v24 == 281 )
  {
    v52 = _HMObjectFromHandle((__int64)v23);
    v53 = v144;
    if ( v52 )
    {
      HMChangeOwnerThread(v52, (__int64)v144);
    }
  }
  else
  {
    v53 = v144;
  }
  if ( *(_QWORD *)(gsmsList + 8LL) != gsmsList )
  {
    goto LABEL_347;
  }
  *(_QWORD *)v109 = gsmsList;
  v130 = (_QWORD **)(v109 + 8);
  *(_QWORD *)(v109 + 8) = gsmsList;
  *(_QWORD *)(gsmsList + 8LL) = v109;
  gsmsList = v109;
  *(_DWORD *)(v109 + 80) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  *(_QWORD *)(v109 + 40) = v53;
  *(_QWORD *)(v109 + 32) = Size_4;
  *(_DWORD *)(v109 + 132) = W32GetCurrentThreadDpiAwarenessContext();
  *(_QWORD *)(v109 + 64) = 0LL;
  v54 = v145;
  if ( v145 && (*(_DWORD *)v145 & 1) != 0 )
  {
    v55 = 1024;
    if ( (*(_DWORD *)v145 & 0x100) == 0 )
    {
      v55 = 2048;
    }
    v56 = *v51 | v55;
    *v51 = v56;
    *(_QWORD *)(v109 + 48) = *(_QWORD *)(v54 + 8);
    *(_QWORD *)(v109 + 56) = *(_QWORD *)(v54 + 16);
    if ( (*(_DWORD *)v54 & 0x20) != 0 )
    {
      *v51 = v56 | 0x200;
      *v118 = *(_QWORD *)(v54 + 24);
    }
    else
    {
      *v51 = v56 | 0x100;
      *(_QWORD *)(v109 + 64) = gptiCurrent;
    }
  }
  if ( (_DWORD)v147 )
  {
    *v51 |= 0x10000u;
  }
  v57 = (struct tagTHREADINFO **)*((_QWORD *)v53 + 67);
  if ( *v57 != (struct tagTHREADINFO *)((char *)v53 + 528) )
  {
    goto LABEL_347;
  }
  v58 = v124;
  *v124 = (char *)v53 + 528;
  v127 = (_QWORD **)(v58 + 1);
  v58[1] = v57;
  *v57 = (struct tagTHREADINFO *)v58;
  *((_QWORD *)v53 + 67) = v58;
  v126 = (_DWORD *)((char *)v53 + 544);
  v59 = *((_DWORD *)v53 + 136) + 1;
  *((_DWORD *)v53 + 136) = v59;
  if ( v59 > gcSmsHighWaterMark )
  {
    gcSmsHighWaterMark = v59;
  }
  if ( Size_4 )
  {
    v123 = *(_QWORD *)(Size_4 + 512);
    *(_QWORD *)(Size_4 + 512) = v109;
  }
  else
  {
    *v51 |= 8u;
  }
  if ( (*v51 & 0x200) == 0 )
  {
    if ( v24 - 577 <= 3 )
    {
      goto LABEL_224;
    }
    if ( v24 < 0x245 || v24 > 0x257 || (v60 = 1, v24 == 589) )
    {
      v60 = 0;
    }
    v61 = v60 == 0;
    v62 = 0;
    if ( !v61 )
    {
LABEL_224:
      v62 = 1;
    }
    if ( !v62 || (v63 = 1, v24 == 595) )
    {
      v63 = 0;
    }
    if ( v63 )
    {
      goto LABEL_233;
    }
    if ( v24 != 528 || (v64 = 1, (_WORD)v139 != 582) )
    {
      v64 = 0;
    }
    if ( v64 )
    {
LABEL_233:
      v65 = SGDGetUserSessionState(v24 - 577 <= 3, v58, v58 + 1);
      CTouchProcessor::ReferenceMsgDataExternal(*(_QWORD *)(v65 + 3432), (__int64)v141, 6LL, v109);
    }
  }
  EtwTraceBeginSendMessage(v109, Size_4, v54);
  v66 = v144;
  v67 = *((_DWORD *)v144 + 124) & 1;
  if ( Size_4 )
  {
    v68 = 0;
    LODWORD(v143) = 0;
    v111 = 0;
    v69 = 512;
    v112 = 0;
    if ( !v67 )
    {
      _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)v144 + 57) + 8LL), 0x40u);
      _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)v66 + 57) + 4LL), 0x40u);
      if ( (*(_DWORD *)(*((_QWORD *)v66 + 57) + 16LL) & 0x40) != 0 )
      {
        KeSetEvent(*((PRKEVENT *)v66 + 93), 2, 0);
      }
    }
    if ( v54 )
    {
      v111 = *(_DWORD *)(v54 + 36);
      v69 = ((*(_DWORD *)(v54 + 32) & 1) << 15) + 512;
    }
    CKernelStackSwapAuto::CKernelStackSwapAuto((CKernelStackSwapAuto *)v134);
    v70 = v144;
    v71 = Size_4;
    if ( *(_QWORD *)(Size_4 + 440) == *((_QWORD *)v144 + 55) )
    {
      v72 = *(_DWORD *)(Size_4 + 496);
      if ( (v72 & 0x10000) == 0 )
      {
        *(_DWORD *)(Size_4 + 496) = v72 | 0x10000;
        v112 = 1;
      }
    }
    if ( (*v51 & 1) == 0 )
    {
      do
      {
        if ( v68 )
        {
          break;
        }
        v73 = 0LL;
        v135 = 0LL;
        v136 = 0LL;
        v74 = 0;
        _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v71 + 456) + 4LL), 0xFFFFFDFF);
        if ( a2 == 788 )
        {
          if ( v141 )
          {
            if ( *((_DWORD *)v70 + 160) <= 0x501u )
            {
              if ( *((_DWORD *)v70 + 164) )
              {
                v73 = *(_QWORD *)v141;
                if ( *(_DWORD *)(*(_QWORD *)v141 + 48LL) == 13 || *(_DWORD *)(*(_QWORD *)v141 + 48LL) == 14 )
                {
                  ThreadLock(v73, (__int64)&v135);
                  v74 = 1;
                }
              }
            }
          }
        }
        v68 = xxxRealSleepThread(v69, v111, 0, 0, 0LL) == 0;
        LODWORD(v143) = v68;
        if ( v74 )
        {
          v77 = *(_DWORD *)(v73 + 88) & 0xFFFFFF7F | (v68 << 7);
          *(_DWORD *)(v73 + 88) = v77;
          if ( v68 )
          {
            v78 = v77 ^ ((unsigned __int8)v77 ^ (unsigned __int8)(v77 + 1)) & 0x7F;
            *(_DWORD *)(v73 + 88) = v78;
            if ( (v78 & 0x7Fu) > 0xA )
            {
              *(_DWORD *)(v73 + 64) |= 0x10u;
            }
          }
          ThreadUnlock1(v77, v75, v76);
        }
        if ( v68 && v145 )
        {
          v79 = *(_DWORD *)(v145 + 32);
          v80 = *v51;
          if ( ((v79 & 0x10) != 0 || (v80 & 0x20) != 0) && (v80 & 0x10) != 0 )
          {
            v111 = 0;
            v68 = 0;
            LODWORD(v143) = 0;
          }
          if ( (v79 & 8) != 0 )
          {
            if ( !IsThreadHungTimeCheck(v144, gdwHungAppTimeout) )
            {
              v68 = 0;
            }
            LODWORD(v143) = v68;
          }
          if ( !v68 )
          {
            EtwTraceConvertTimeOutToBlocking();
          }
        }
        v70 = v144;
        v71 = Size_4;
      }
      while ( (*v51 & 1) == 0 );
      v24 = a2;
    }
    CKernelStackSwapAuto::~CKernelStackSwapAuto((CKernelStackSwapAuto *)v134);
    v81 = Size_4;
    if ( v112 )
    {
      *(_DWORD *)(Size_4 + 496) &= ~0x10000u;
      MergeDeferredMessagesOfThreadOnQueue(Size_4);
    }
    if ( (*(_DWORD *)(Size_4 + 496) & 1) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(Size_4 + 456) + 8LL), 0x200u);
      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(Size_4 + 456) + 4LL), 0x200u);
      if ( (*(_DWORD *)(*(_QWORD *)(Size_4 + 456) + 16LL) & 0x200) != 0 )
      {
        KeSetEvent(*(PRKEVENT *)(Size_4 + 744), 2, 0);
      }
    }
    if ( !v68 )
    {
      if ( Size )
      {
        v82 = v117;
        v122 = v117;
        if ( a2 != 131 )
        {
          v83 = *v110;
          if ( v113 )
          {
            if ( v113 == 1 )
            {
              strncpycch(v117, (__int64)v83, Size);
            }
            else
            {
              wcsncpycch(v117, (__int64)v83, Size >> 1);
            }
          }
          else
          {
            memmove(v117, v83, Size);
          }
          v84 = 1;
LABEL_304:
          EtwTraceEndSendMessage(v109);
          *(_QWORD *)(v81 + 512) = v123;
          v91 = v145;
          if ( v145 )
          {
            **(_QWORD **)(v145 + 40) = *v118;
            if ( (*(_DWORD *)(v91 + 32) & 0x20) != 0 && (*v51 & 0x8000) != 0 )
            {
              v92 = 0LL;
              UserSetLastError(1400);
            }
            else
            {
              v92 = v68 == 0;
            }
          }
          else
          {
            v92 = *v118;
          }
          if ( (v91 || v68) && (*v51 & 1) == 0 )
          {
            v93 = *v51 | 1;
            *v51 = v93;
            if ( (v93 & 0x4000) != 0 )
            {
              *v51 = v93 | 8;
            }
            else
            {
              --*v126;
              v89 = v124;
              v94 = *v124;
              v95 = *v127;
              if ( *(_QWORD **)(*v124 + 8LL) != v124 || (_QWORD *)*v95 != v124 )
              {
                goto LABEL_347;
              }
              *v95 = v94;
              *(_QWORD *)(v94 + 8) = v95;
              *v89 = 0LL;
              *v51 |= 0x10u;
            }
          }
          v96 = *v51;
          if ( (*v51 & 0x4010) != 0x10 )
          {
            v96 |= 8u;
            *v51 = v96;
          }
          if ( (v96 & 0x8008) == 8 )
          {
            return v92;
          }
          v97 = v128;
          v98 = v119;
          if ( *v128 == 576 )
          {
            FreeTouchInputInfo(*v119, 0LL);
          }
          else if ( *v128 == 281 )
          {
            FreeGestureInfo(*v119, 0LL);
          }
          if ( (*v51 & 0x200) == 0 )
          {
            v99 = (_WORD *)*v97;
            if ( (unsigned int)((_DWORD)v99 - 577) <= 3 )
            {
              goto LABEL_331;
            }
            if ( (unsigned int)((_DWORD)v99 - 581) > 0x12 || (v100 = 1, (_DWORD)v99 == 589) )
            {
              v100 = 0;
            }
            v61 = v100 == 0;
            v101 = 0;
            if ( !v61 )
            {
LABEL_331:
              v101 = 1;
            }
            if ( !v101 || (v102 = 1, (_DWORD)v99 == 595) )
            {
              v102 = 0;
            }
            if ( v102 )
            {
              goto LABEL_340;
            }
            if ( (_DWORD)v99 != 528 || (v99 = v129, *v129 != 582) )
            {
              v84 = 0;
            }
            if ( v84 )
            {
LABEL_340:
              v103 = *v98;
              v104 = SGDGetUserSessionState(v99, v89, v90);
              CTouchProcessor::UnreferenceMsgDataExternal(*(_QWORD *)(v104 + 3432), v103, 6LL, v109);
            }
          }
          v105 = *(_QWORD *)v109;
          v106 = *v130;
          if ( *(_QWORD *)(*(_QWORD *)v109 + 8LL) == v109 && *v106 == v109 )
          {
            *v106 = v105;
            *(_QWORD *)(v105 + 8) = v106;
            HMAssignmentUnlock(v131);
            if ( *v110 )
            {
              Win32FreePool(*v110);
            }
            Win32FreeToPagedLookasideList((__int64)SMSLookaside, v109);
            return v92;
          }
LABEL_347:
          __fastfail(3u);
        }
        if ( (_DWORD)v147 )
        {
          if ( a1 && (unsigned int)IsWindowDesktopComposed((__int64)a1) )
          {
            TransformMessageBetweenCoordinateSpaces(131LL, 1LL, (__int64 *)va, (__int16 *)&v122, 0LL, (__int64)a1);
            v82 = v122;
          }
          v81 = Size_4;
        }
        v85 = *v110;
        v86 = *(_OWORD *)*v110;
        if ( v139 )
        {
          v87 = v82[6];
          *(_OWORD *)v82 = v86;
          *((_OWORD *)v82 + 1) = v85[1];
          *((_OWORD *)v82 + 2) = v85[2];
          v82[6] = v87;
          v88 = *((_QWORD *)v85 + 6);
          v84 = 1;
          if ( v88 )
          {
            *(_OWORD *)v87 = *(_OWORD *)v88;
            *(_OWORD *)(v87 + 16) = *(_OWORD *)(v88 + 16);
            *(_QWORD *)(v87 + 32) = *(_QWORD *)(v88 + 32);
          }
          goto LABEL_304;
        }
        *(_OWORD *)v82 = v86;
      }
      else if ( v24 == 831 && (_DWORD)v147 && a1 && (unsigned int)IsWindowDesktopComposed((__int64)a1) )
      {
        TransformMessageBetweenCoordinateSpaces(831LL, 1LL, (__int64 *)va, (__int16 *)va1, 0LL, (__int64)a1);
      }
    }
    v84 = 1;
    goto LABEL_304;
  }
  if ( !v67 )
  {
    _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)v144 + 57) + 8LL), 0x40u);
    _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)v66 + 57) + 4LL), 0x40u);
    if ( (*(_DWORD *)(*((_QWORD *)v66 + 57) + 16LL) & 0x40) != 0 )
    {
      KeSetEvent(*((PRKEVENT *)v66 + 93), 2, 0);
    }
  }
  EtwTraceEndSendMessage(v109);
  return 1LL;
}
