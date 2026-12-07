/*
 * XREFs of PiDevCfgLogDeviceConfigured
 * Callers:
 *     PiDevCfgLogDeviceConfigured
 *     PiDevCfgProcessDevice
 * Callees:
 *     __security_check_cookie
 *     ExpAllocateStringRoutine
 *     McTemplateK0zzjzzztzdzztdz_EtwWriteTransfer
 *     memset
 *     PiDevCfgLogDeviceConfigured
 *     PiDevCfgQueryObjectProperties
 *     PnpDuplicateUnicodeString
 *     PnpGetLogString
 *     PnpTraceDeviceConfig
 *     RtlCreateUnicodeString
 *     RtlEqualUnicodeString
 *     RtlFreeUnicodeString
 *     RtlInitUnicodeString
 *     RtlStringCchPrintfW
 *     RtlStringFromGUIDEx
 *     RtlTimeToTimeFields
 *     RtlUnicodeStringExHandleOtherFlags
 *     RtlUnicodeStringPrintfEx
 */

void __fastcall PiDevCfgLogDeviceConfigured(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __int64 a6, int *a7)
{
  __int64 v7; // rdi
  void *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  wchar_t *Buffer; // r8
  int v12; // r12d
  __int64 **v13; // r15
  __int64 **v14; // rdx
  char v15; // si
  __int64 v16; // rdx
  const wchar_t *v17; // rbx
  __int64 v18; // r14
  __int64 v19; // r15
  int *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rdx
  int *v24; // rax
  __int64 v25; // rdx
  int *v26; // rax
  int *v27; // rax
  const wchar_t *v28; // rdx
  const wchar_t *v29; // r8
  const wchar_t *v30; // r9
  const wchar_t *v31; // r10
  __int64 v32; // r11
  __int64 v33; // r13
  __int64 **v34; // r14
  __int64 **v35; // rax
  wchar_t *v36; // r15
  __int64 v37; // rsi
  __int64 v38; // r14
  wchar_t *v39; // rbx
  wchar_t *v40; // r9
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // r14
  unsigned __int16 Length; // cx
  unsigned int v45; // r9d
  __int64 v46; // rdx
  int v47; // r8d
  __int64 *v48; // rcx
  __int64 v49; // rax
  unsigned __int16 v50; // ax
  wchar_t *StringRoutine; // rax
  UNICODE_STRING v52; // xmm0
  __int64 *v53; // rsi
  wchar_t *v54; // rcx
  unsigned __int64 v55; // rax
  int v56; // ebx
  __int64 v57; // r9
  size_t v58; // r8
  __int64 v59; // r10
  const WCHAR *v60; // rdx
  wchar_t *v61; // r11
  size_t v62; // r14
  char v63; // si
  __int64 v64; // rdx
  const wchar_t *v65; // rbx
  __int64 v66; // r14
  __int64 v67; // r15
  int *v68; // rax
  __int64 v69; // rdx
  __int64 v70; // r8
  __int64 v71; // rdx
  int *v72; // rax
  __int64 v73; // rdx
  int *v74; // rax
  int *v75; // rax
  const wchar_t *v76; // rdx
  const wchar_t *v77; // r8
  const wchar_t *v78; // r9
  const wchar_t *v79; // r10
  __int64 v80; // r11
  char v81; // si
  __int64 v82; // rdx
  const wchar_t *v83; // rbx
  __int64 v84; // r14
  __int64 v85; // r15
  int *LogString; // rax
  __int64 v87; // rdx
  __int64 v88; // r8
  __int64 v89; // rdx
  int *v90; // rax
  __int64 v91; // rdx
  int *v92; // rax
  int *v93; // rax
  const wchar_t *v94; // rdx
  const wchar_t *v95; // r8
  const wchar_t *v96; // r9
  const wchar_t *v97; // r10
  __int64 v98; // r11
  char v99; // si
  __int64 v100; // rdx
  const wchar_t *v101; // rbx
  __int64 v102; // r14
  __int64 v103; // r15
  int *v104; // rax
  __int64 v105; // rdx
  __int64 v106; // r8
  __int64 v107; // rdx
  int *v108; // rax
  __int64 v109; // rdx
  int *v110; // rax
  int *v111; // rax
  const wchar_t *v112; // rdx
  const wchar_t *v113; // r8
  const wchar_t *v114; // r9
  const wchar_t *v115; // r10
  __int64 v116; // r11
  int v117; // ecx
  unsigned __int16 v118; // si
  wchar_t *v119; // rax
  __int64 *v120; // rsi
  unsigned int v121; // r15d
  __int64 v122; // r9
  void *v123; // r9
  __int64 v124; // rdx
  unsigned __int16 v125; // cx
  unsigned int v126; // r8d
  __int64 v127; // rdx
  UNICODE_STRING *v128; // r8
  UNICODE_STRING *v129; // rdx
  const wchar_t *v130; // rcx
  NTSTATUS v131; // ebx
  unsigned __int16 v132; // dx
  unsigned int v133; // r8d
  unsigned __int64 v134; // rax
  __int64 v135; // rcx
  wchar_t **ppszDestEnd; // [rsp+20h] [rbp-F0h]
  wchar_t **ppszDestEnda; // [rsp+20h] [rbp-F0h]
  size_t *pcchRemaining; // [rsp+28h] [rbp-E8h]
  size_t *pcchRemaininga; // [rsp+28h] [rbp-E8h]
  ULONG dwFlags[2]; // [rsp+30h] [rbp-E0h]
  BOOL v141; // [rsp+90h] [rbp-80h]
  TIME_FIELDS TimeFields; // [rsp+A0h] [rbp-70h] BYREF
  int v143; // [rsp+B0h] [rbp-60h]
  UNICODE_STRING UnicodeString; // [rsp+B8h] [rbp-58h] BYREF
  __int64 v145; // [rsp+C8h] [rbp-48h]
  UNICODE_STRING v146; // [rsp+D0h] [rbp-40h] BYREF
  UNICODE_STRING v147; // [rsp+E0h] [rbp-30h] BYREF
  UNICODE_STRING v148; // [rsp+F0h] [rbp-20h] BYREF
  UNICODE_STRING v149; // [rsp+100h] [rbp-10h] BYREF
  UNICODE_STRING DestinationString; // [rsp+110h] [rbp+0h] BYREF
  int v151; // [rsp+120h] [rbp+10h]
  int v152; // [rsp+124h] [rbp+14h]
  __int64 v153; // [rsp+128h] [rbp+18h]
  UNICODE_STRING GuidString; // [rsp+130h] [rbp+20h] BYREF
  UNICODE_STRING v155; // [rsp+140h] [rbp+30h] BYREF
  wchar_t *v156; // [rsp+150h] [rbp+40h] BYREF
  size_t v157; // [rsp+158h] [rbp+48h] BYREF
  __int64 v158; // [rsp+160h] [rbp+50h]
  __int64 v159; // [rsp+168h] [rbp+58h]
  int *v160; // [rsp+170h] [rbp+60h]
  UNICODE_STRING v161; // [rsp+178h] [rbp+68h] BYREF
  UNICODE_STRING v162; // [rsp+188h] [rbp+78h] BYREF
  size_t pcchNewDestLength; // [rsp+198h] [rbp+88h] BYREF
  GUID Guid; // [rsp+1A0h] [rbp+90h] BYREF
  _QWORD v165[20]; // [rsp+1B0h] [rbp+A0h] BYREF
  size_t pszDest[3]; // [rsp+250h] [rbp+140h] BYREF
  size_t v167[6]; // [rsp+268h] [rbp+158h] BYREF

  v160 = a7;
  v143 = a4;
  v158 = a3;
  v145 = a2;
  v7 = a3;
  v153 = a1;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  *(_QWORD *)&v155.Length = 0LL;
  v155.Buffer = 0LL;
  *(_QWORD *)&v149.Length = 0LL;
  v149.Buffer = 0LL;
  v141 = 1;
  v159 = 0LL;
  *(_QWORD *)&v148.Length = 0LL;
  v148.Buffer = 0LL;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  v152 = 0;
  *(_QWORD *)&v146.Length = 0LL;
  v146.Buffer = 0LL;
  TimeFields = 0LL;
  v161 = 0LL;
  Guid = 0LL;
  v147 = 0LL;
  v162 = 0LL;
  if ( (byte_140C0E20A & 0x18) != 0x18 )
  {
    goto LABEL_42;
  }
  if ( a3 )
  {
    memset(v165, 0, sizeof(v165));
    v8 = *(void **)(v7 + 16);
    v9 = *(_QWORD *)(v7 + 64);
    v165[0] = &DEVPKEY_DriverPackage_OriginalInfName;
    v165[2] = &DestinationString;
    v165[5] = DEVPKEY_DriverPackage_DriverFlightIds;
    v165[7] = &UnicodeString;
    v165[10] = DEVPKEY_DriverPackage_SubmissionId;
    v165[12] = &v155;
    LODWORD(v165[1]) = 18;
    HIDWORD(v165[3]) = 6;
    LODWORD(v165[6]) = 8210;
    HIDWORD(v165[8]) = 6;
    LODWORD(v165[11]) = 18;
    HIDWORD(v165[13]) = 6;
    if ( (int)PiDevCfgQueryObjectProperties(v10, v9, 8u, v8, (__int64)v165, 3u) < 0 )
    {
      goto LABEL_42;
    }
    if ( SLODWORD(v165[4]) < 0 )
    {
      RtlInitUnicodeString(&DestinationString, 0LL);
    }
    if ( SLODWORD(v165[9]) < 0 )
    {
      RtlInitUnicodeString(&UnicodeString, 0LL);
    }
    Buffer = UnicodeString.Buffer;
    if ( UnicodeString.Buffer && (Length = UnicodeString.Length, UnicodeString.Length > 4u) )
    {
      v45 = 0;
      if ( (unsigned __int64)UnicodeString.Length >> 1 != 2 )
      {
        v46 = 0LL;
        do
        {
          if ( !Buffer[v46] )
          {
            Buffer[v46] = 59;
            Buffer = UnicodeString.Buffer;
            Length = UnicodeString.Length;
          }
          v46 = ++v45;
        }
        while ( v45 < ((unsigned __int64)Length >> 1) - 2 );
      }
      UnicodeString.Length = Length - 2;
    }
    else
    {
      RtlFreeUnicodeString(&UnicodeString);
      RtlInitUnicodeString(&UnicodeString, 0LL);
    }
    if ( SLODWORD(v165[14]) < 0 )
    {
      RtlInitUnicodeString(&v155, 0LL);
    }
    if ( DestinationString.Buffer )
    {
      v141 = RtlEqualUnicodeString((PCUNICODE_STRING)(v7 + 40), &DestinationString, 1u) != 0;
    }
    RtlTimeToTimeFields((PLARGE_INTEGER)(v7 + 112), &TimeFields);
    LODWORD(pcchRemaining) = TimeFields.Year;
    LODWORD(ppszDestEnd) = TimeFields.Day;
    if ( RtlStringCchPrintfW(
           (NTSTRSAFE_PWSTR)pszDest,
           0xBuLL,
           L"%02d/%02d/%04d",
           (unsigned int)TimeFields.Month,
           ppszDestEnd,
           pcchRemaining) < 0 )
    {
      LOWORD(pszDest[0]) = 0;
    }
    LODWORD(pcchRemaininga) = *(unsigned __int16 *)(v7 + 122);
    LODWORD(ppszDestEnda) = *(unsigned __int16 *)(v7 + 124);
    if ( RtlStringCchPrintfW(
           (NTSTRSAFE_PWSTR)v167,
           0x18uLL,
           L"%u.%u.%u.%u",
           (unsigned __int16)HIWORD(*(_DWORD *)(v7 + 124)),
           ppszDestEnda,
           pcchRemaininga,
           *(unsigned __int16 *)(v7 + 120)) < 0 )
    {
      LOWORD(v167[0]) = 0;
    }
    v12 = *(_DWORD *)(v7 + 108);
    v13 = (__int64 **)(v7 + 224);
    v14 = *(__int64 ***)(v7 + 224);
    if ( v12 == -1 )
    {
      v12 = 0;
    }
    v151 = v12;
    if ( v14 != v13 )
    {
      v47 = 0;
      do
      {
        v48 = v14[22];
        v47 += *((unsigned __int16 *)v14 + 20) + *((unsigned __int16 *)v14 + 36) + 22;
        if ( v48 )
        {
          v49 = -1LL;
          do
          {
            ++v49;
          }
          while ( *((_WORD *)v48 + v49) );
          v47 += 2 * v49 + 2;
        }
        v14 = (__int64 **)*v14;
      }
      while ( v14 != v13 );
      v50 = v47 + 2;
      if ( (unsigned int)(v47 + 2) > 0xFFFE )
      {
        v50 = -2;
      }
      v148.MaximumLength = v50;
      StringRoutine = (wchar_t *)ExpAllocateStringRoutine(v50);
      v148.Buffer = StringRoutine;
      if ( !StringRoutine )
      {
        goto LABEL_42;
      }
      v52 = v148;
      *StringRoutine = 0;
      v53 = *v13;
      TimeFields = (TIME_FIELDS)v52;
      if ( v53 != (__int64 *)v13 )
      {
        do
        {
          if ( v53 != *v13 )
          {
            if ( (TimeFields.Year & 1) != 0 )
            {
              break;
            }
            if ( (TimeFields.Month & 1) != 0 )
            {
              break;
            }
            if ( TimeFields.Year > (unsigned int)TimeFields.Month )
            {
              break;
            }
            if ( TimeFields.Month == -1 )
            {
              break;
            }
            v54 = *(wchar_t **)&TimeFields.Minute;
            if ( !*(_QWORD *)&TimeFields.Minute && (TimeFields.Year || TimeFields.Month) )
            {
              break;
            }
            v55 = (unsigned __int64)(unsigned __int16)TimeFields.Month >> 1;
            if ( v55 )
            {
              v56 = 0;
              v57 = 0LL;
              v58 = 0x7FFFLL;
              v59 = *(_QWORD *)&TimeFields.Minute - (_QWORD)L" ";
              v60 = L" ";
              v61 = *(wchar_t **)&TimeFields.Minute;
              v62 = (unsigned __int64)(unsigned __int16)TimeFields.Month >> 1;
              while ( v58 )
              {
                if ( *v60 )
                {
                  *(const WCHAR *)((char *)v60 + v59) = *v60;
                  --v58;
                  ++v60;
                  ++v57;
                  if ( --v55 )
                  {
                    continue;
                  }
                }
                if ( !v55 && v58 && *v60 )
                {
                  v56 = -2147483643;
                }
                break;
              }
              v54 = &v61[v57];
              LOWORD(v55) = v62 - v57;
              v156 = v54;
              v157 = v62 - v57;
              if ( v56 < 0 )
              {
                RtlUnicodeStringExHandleOtherFlags(v61, v62, v58, &pcchNewDestLength, &v156, &v157, 0x800u);
                v54 = v156;
                LOWORD(v55) = v157;
              }
            }
            else
            {
              if ( !*(_QWORD *)&TimeFields.Minute )
              {
                break;
              }
              v56 = -2147483643;
            }
            TimeFields.Year = 0;
            TimeFields.Month = 2 * v55;
            *(_QWORD *)&TimeFields.Minute = v54;
            if ( v56 < 0 )
            {
              break;
            }
          }
          dwFlags[0] = *((_DWORD *)v53 + 27);
          if ( RtlUnicodeStringPrintfEx(
                 (PUNICODE_STRING)&TimeFields,
                 (PUNICODE_STRING)&TimeFields,
                 0x800u,
                 L"%wZ:%wZ:%08X",
                 v53 + 5,
                 v53 + 9,
                 *(_QWORD *)dwFlags) < 0
            || v53[22]
            && RtlUnicodeStringPrintfEx(
                 (PUNICODE_STRING)&TimeFields,
                 (PUNICODE_STRING)&TimeFields,
                 0x800u,
                 L":%ws",
                 v53[22]) < 0 )
          {
            break;
          }
          v53 = (__int64 *)*v53;
        }
        while ( v53 != (__int64 *)v13 );
        v7 = v158;
        LOBYTE(v12) = v151;
      }
    }
    LOBYTE(a4) = v143;
    a1 = v153;
  }
  else
  {
    LOWORD(pszDest[0]) = 0;
    LOBYTE(v12) = 0;
    LOWORD(v167[0]) = 0;
    v141 = 0;
  }
  if ( a5 < 0 )
  {
    if ( a5 == -1073740959 )
    {
      if ( (byte_140C0E20A & 0x20) == 0 )
      {
        goto LABEL_30;
      }
      v81 = a4 & 1;
      if ( !v7 || *(_DWORD *)(v7 + 108) == -1 )
      {
        v82 = 0LL;
        if ( !v7 )
        {
          v84 = 0LL;
          v83 = L"null";
          v85 = 0LL;
          goto LABEL_113;
        }
      }
      else
      {
        v82 = v7 + 72;
      }
      v83 = *(const wchar_t **)(v7 + 48);
      v84 = v7 + 272;
      v85 = v7 + 88;
LABEL_113:
      LogString = PnpGetLogString(*(_QWORD *)(a1 + 16) + 40LL, v82);
      PnpGetLogString((__int64)&v148, v87, v88, LogString);
      v90 = PnpGetLogString(v89);
      v92 = PnpGetLogString(v85, v91, v90);
      v93 = PnpGetLogString(v84, v92);
      McTemplateK0zzjzzztzdzztdz_EtwWriteTransfer(
        v141,
        (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceConfig_Blocked,
        (__int64)v95,
        *(const wchar_t **)(v145 + 8),
        v83,
        v98,
        (const wchar_t *)pszDest,
        (const wchar_t *)v167,
        (const wchar_t *)v93,
        v141,
        v94,
        v12,
        v95,
        v97,
        v81,
        97,
        v96);
      goto LABEL_30;
    }
    if ( (byte_140C0E20A & 0x10) == 0 )
    {
      goto LABEL_30;
    }
    v99 = a4 & 1;
    if ( !v7 || *(_DWORD *)(v7 + 108) == -1 )
    {
      v100 = 0LL;
      if ( !v7 )
      {
        v102 = 0LL;
        v101 = L"null";
        v103 = 0LL;
        goto LABEL_121;
      }
    }
    else
    {
      v100 = v7 + 72;
    }
    v101 = *(const wchar_t **)(v7 + 48);
    v102 = v7 + 272;
    v103 = v7 + 88;
LABEL_121:
    v104 = PnpGetLogString(*(_QWORD *)(a1 + 16) + 40LL, v100);
    PnpGetLogString((__int64)&v148, v105, v106, v104);
    v108 = PnpGetLogString(v107);
    v110 = PnpGetLogString(v103, v109, v108);
    v111 = PnpGetLogString(v102, v110);
    McTemplateK0zzjzzztzdzztdz_EtwWriteTransfer(
      v141,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceConfig_Failure,
      (__int64)v113,
      *(const wchar_t **)(v145 + 8),
      v101,
      v116,
      (const wchar_t *)pszDest,
      (const wchar_t *)v167,
      (const wchar_t *)v111,
      v141,
      v112,
      v12,
      v113,
      v115,
      v99,
      a5,
      v114);
    goto LABEL_30;
  }
  if ( (a4 & 0x70) == 0 )
  {
    if ( (byte_140C0E20A & 8) == 0 )
    {
      goto LABEL_30;
    }
    v15 = a4 & 1;
    if ( !v7 || *(_DWORD *)(v7 + 108) == -1 )
    {
      v16 = 0LL;
      if ( !v7 )
      {
        v18 = 0LL;
        v17 = L"null";
        v19 = 0LL;
        goto LABEL_29;
      }
    }
    else
    {
      v16 = v7 + 72;
    }
    v17 = *(const wchar_t **)(v7 + 48);
    v18 = v7 + 272;
    v19 = v7 + 88;
LABEL_29:
    v20 = PnpGetLogString(*(_QWORD *)(a1 + 16) + 40LL, v16);
    PnpGetLogString((__int64)&v148, v21, v22, v20);
    v24 = PnpGetLogString(v23);
    v26 = PnpGetLogString(v19, v25, v24);
    v27 = PnpGetLogString(v18, v26);
    McTemplateK0zzjzzztzdzztdz_EtwWriteTransfer(
      v141,
      (const EVENT_DESCRIPTOR *)&KMPnPEvt_DeviceConfig_Success,
      (__int64)v29,
      *(const wchar_t **)(v145 + 8),
      v17,
      v32,
      (const wchar_t *)pszDest,
      (const wchar_t *)v167,
      (const wchar_t *)v27,
      v141,
      v28,
      v12,
      v29,
      v31,
      v15,
      a5,
      v30);
    goto LABEL_30;
  }
  if ( (byte_140C0E20A & 0x20) != 0 )
  {
    v63 = a4 & 1;
    if ( !v7 || *(_DWORD *)(v7 + 108) == -1 )
    {
      v64 = 0LL;
      if ( !v7 )
      {
        v66 = 0LL;
        v65 = L"null";
        v67 = 0LL;
        goto LABEL_104;
      }
    }
    else
    {
      v64 = v7 + 72;
    }
    v65 = *(const wchar_t **)(v7 + 48);
    v66 = v7 + 272;
    v67 = v7 + 88;
LABEL_104:
    v68 = PnpGetLogString(*(_QWORD *)(a1 + 16) + 40LL, v64);
    PnpGetLogString((__int64)&v148, v69, v70, v68);
    v72 = PnpGetLogString(v71);
    v74 = PnpGetLogString(v67, v73, v72);
    v75 = PnpGetLogString(v66, v74);
    McTemplateK0zzjzzztzdzztdz_EtwWriteTransfer(
      v141,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceConfig_RebootRequired,
      (__int64)v77,
      *(const wchar_t **)(v145 + 8),
      v65,
      v80,
      (const wchar_t *)pszDest,
      (const wchar_t *)v167,
      (const wchar_t *)v75,
      v141,
      v76,
      v12,
      v77,
      v79,
      v63,
      a5,
      v78);
  }
LABEL_30:
  if ( !v7 )
  {
    goto LABEL_42;
  }
  v33 = a6;
  v34 = (__int64 **)(v7 + 208);
  v35 = *(__int64 ***)(v7 + 208);
  if ( v35 != (__int64 **)(v7 + 208) )
  {
    v117 = v152;
    do
    {
      v35 = (__int64 **)*v35;
      ++v117;
    }
    while ( v35 != v34 );
    if ( !v117 )
    {
      v36 = v146.Buffer;
      goto LABEL_33;
    }
    v118 = 0x7FFF;
    if ( (unsigned int)(1646 * v117 + 2) <= 0x7FFF )
    {
      v118 = 1646 * v117 + 2;
      v146.MaximumLength = v118;
    }
    else
    {
      v146.MaximumLength = 0x7FFF;
    }
    v146.Length = 0;
    v119 = (wchar_t *)ExpAllocateStringRoutine(v118);
    v146.Buffer = v119;
    v36 = v119;
    if ( !v119 )
    {
      goto LABEL_42;
    }
    memset(v119, 0, v118);
    v146.MaximumLength = v118 - 2;
    v120 = *v34;
    TimeFields = (TIME_FIELDS)v146;
    if ( v120 == (__int64 *)v34 )
    {
      goto LABEL_33;
    }
    v121 = v143 & 1;
    do
    {
      v122 = v121 | 0x10;
      if ( !*((_DWORD *)v120 + 101) )
      {
        v122 = v121;
      }
      PiDevCfgLogDeviceConfigured(v153, v145, v120, v122, a5, v33, v160);
      memset(v165, 0, sizeof(v165));
      v123 = (void *)v120[2];
      v165[0] = &DEVPKEY_DriverPackage_OriginalInfName;
      LODWORD(v165[1]) = 18;
      v165[2] = &v161;
      v165[5] = DEVPKEY_DriverPackage_ExtensionId;
      v165[7] = &Guid;
      LODWORD(v165[16]) = 18;
      v165[10] = DEVPKEY_DriverPackage_DriverFlightIds;
      HIDWORD(v165[3]) = 6;
      v165[12] = &v147;
      v165[15] = DEVPKEY_DriverPackage_SubmissionId;
      v165[17] = &v162;
      v124 = v120[8];
      LODWORD(v165[6]) = 13;
      LODWORD(v165[8]) = 16;
      LODWORD(v165[11]) = 8210;
      HIDWORD(v165[13]) = 6;
      HIDWORD(v165[18]) = 6;
      if ( (int)PiDevCfgQueryObjectProperties(6LL, v124, 8u, v123, (__int64)v165, 4u) >= 0 )
      {
        if ( SLODWORD(v165[4]) < 0 && !RtlCreateUnicodeString(&v161, (PCWSTR)v120[6]) )
        {
          RtlInitUnicodeString(&v161, 0LL);
        }
        if ( SLODWORD(v165[9]) < 0 || RtlStringFromGUIDEx(&Guid, &GuidString, 1u) < 0 )
        {
          RtlInitUnicodeString(&GuidString, 0LL);
        }
        if ( SLODWORD(v165[14]) < 0 )
        {
          RtlInitUnicodeString(&v147, 0LL);
        }
        if ( v147.Buffer && (v125 = v147.Length, v147.Length > 4u) )
        {
          v126 = 0;
          if ( (unsigned __int64)v147.Length >> 1 != 2 )
          {
            v127 = 0LL;
            do
            {
              if ( !v147.Buffer[v127] )
              {
                v147.Buffer[v127] = 59;
                v125 = v147.Length;
              }
              v127 = ++v126;
            }
            while ( v126 < ((unsigned __int64)v125 >> 1) - 2 );
            v33 = a6;
          }
          v147.Length = v125 - 2;
        }
        else
        {
          RtlFreeUnicodeString(&v147);
          RtlInitUnicodeString(&v147, 0LL);
        }
        if ( SLODWORD(v165[19]) < 0 )
        {
          RtlInitUnicodeString(&v162, 0LL);
        }
        v128 = &v162;
        if ( !v162.Buffer )
        {
          v128 = (UNICODE_STRING *)&PiDevCfgEmptyString;
        }
        v129 = &v147;
        v130 = L",";
        if ( !v147.Buffer )
        {
          v129 = (UNICODE_STRING *)&PiDevCfgEmptyString;
        }
        if ( v120 == *v34 )
        {
          v130 = &word_14088DF10;
        }
        v131 = RtlUnicodeStringPrintfEx(
                 (PUNICODE_STRING)&TimeFields,
                 (PUNICODE_STRING)&TimeFields,
                 0x800u,
                 L"%ws%wZ:%wZ:%wZ:%wZ",
                 v130,
                 &v161,
                 &GuidString,
                 v129,
                 v128);
        RtlFreeUnicodeString(&GuidString);
        RtlFreeUnicodeString(&v147);
        RtlFreeUnicodeString(&v161);
        RtlFreeUnicodeString(&v162);
        if ( v131 < 0 )
        {
          break;
        }
      }
      v120 = (__int64 *)*v120;
    }
    while ( v120 != (__int64 *)v34 );
    v7 = v158;
  }
  v36 = v146.Buffer;
LABEL_33:
  v37 = 0LL;
  if ( *(_QWORD *)(v145 + 32) )
  {
    v37 = *(_QWORD *)(v145 + 32);
  }
  if ( *(_QWORD *)(v145 + 48) && *(_WORD *)(v145 + 40) > 2u )
  {
    v38 = *(_QWORD *)(v145 + 48);
    v41 = -1LL;
    do
    {
      ++v41;
    }
    while ( *(_WORD *)(v38 + 2 * v41) );
    while ( *(_WORD *)(v38 + 2 * v41 + 2) )
    {
      v42 = -1LL;
      do
      {
        ++v42;
      }
      while ( *(_WORD *)(v38 + 2 * v42) );
      v43 = v38 + 2 * v42;
      v41 = -1LL;
      v38 = v43 + 2;
      do
      {
        ++v41;
      }
      while ( *(_WORD *)(v38 + 2 * v41) );
    }
  }
  else
  {
    v38 = v159;
  }
  v39 = DestinationString.Buffer;
  if ( !DestinationString.Buffer )
  {
    v39 = *(wchar_t **)(v7 + 48);
  }
  if ( *(_QWORD *)(v7 + 392) && *(_WORD *)(v7 + 384) > 4u )
  {
    if ( !PnpDuplicateUnicodeString((__int64)&v149, v7 + 384) )
    {
      goto LABEL_42;
    }
    v132 = v149.Length;
    v133 = 0;
    v40 = v149.Buffer;
    v134 = ((unsigned __int64)v149.Length >> 1) - 2;
    if ( (unsigned __int64)v149.Length >> 1 != 2 )
    {
      v135 = 0LL;
      do
      {
        if ( !v40[v135] )
        {
          v40[v135] = 59;
        }
        v135 = ++v133;
      }
      while ( v133 < v134 );
    }
    v149.Length = v132 - 2;
  }
  else
  {
    v40 = v149.Buffer;
  }
  PnpTraceDeviceConfig(
    v153 + 40,
    v37,
    v38,
    *(const size_t **)(v7 + 264),
    (const size_t *)v39,
    *(const size_t **)(v7 + 280),
    pszDest,
    v167,
    (const size_t *)v155.Buffer,
    (const size_t *)v36,
    (const size_t *)v40,
    v141,
    &UnicodeString.Length,
    PnpSetupInProgress != 0,
    (v143 & 0x70) != 0,
    v33,
    a5,
    v160);
LABEL_42:
  RtlFreeUnicodeString(&DestinationString);
  RtlFreeUnicodeString(&v148);
  RtlFreeUnicodeString(&UnicodeString);
  RtlFreeUnicodeString(&v146);
  RtlFreeUnicodeString(&v155);
  RtlFreeUnicodeString(&v149);
}
