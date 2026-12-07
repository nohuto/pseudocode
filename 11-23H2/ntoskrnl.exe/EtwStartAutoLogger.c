/*
 * XREFs of EtwStartAutoLogger
 * Callers:
 *     EtwpEnumerateAutologgerPath
 *     EtwpInitializeAutoLoggers
 *     PerfDiagpStartPerfDiagLogger
 * Callees:
 *     __security_check_cookie
 *     EtwpCreateKeyTreeForPath
 *     EtwpEnableKeyProviders
 *     EtwpParsePoolTagFilter
 *     EtwpStartLogger
 *     EtwpUpdateDisallowList
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset
 *     PsGetCurrentServerSiloGlobals
 *     RtlCreateUnicodeString
 *     RtlFreeUnicodeString
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     RtlNtStatusToDosError
 *     RtlpQueryRegistryValues
 *     RtlWriteRegistryValue
 *     wcscmp
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 */

__int64 __fastcall EtwStartAutoLogger(wchar_t *SourceString, const WCHAR *a2, WCHAR *a3)
{
  GUID *v5; // rsi
  __int64 v6; // rbx
  PCWSTR v7; // rdx
  NTSTATUS RegistryValues; // edi
  PVOID v9; // rax
  _WORD *v10; // rsi
  _WORD *v11; // r13
  int v12; // r12d
  _WORD *v13; // r15
  int v14; // eax
  unsigned int *v15; // r14
  int v16; // eax
  unsigned int v17; // edi
  unsigned int v18; // edx
  unsigned __int16 v19; // si
  _DWORD *v20; // rcx
  int v21; // eax
  GUID v22; // xmm0
  __int64 v23; // rsi
  ULONGLONG v24; // rcx
  int started; // eax
  unsigned int v26; // r15d
  _QWORD *v27; // rax
  const WCHAR *v28; // rdx
  unsigned int v30; // eax
  const WCHAR *v31; // rdx
  __int64 v32; // rax
  _WORD *v33; // rcx
  unsigned int v34; // eax
  bool v35; // zf
  unsigned __int16 v36; // cx
  _WORD *v37; // r13
  unsigned __int16 v38; // ax
  __int64 v39; // r9
  void *v40; // r9
  unsigned int v41; // esi
  GUID *v42; // r12
  int v43; // r14d
  _QWORD *CurrentServerSiloGlobals; // rax
  ULONG v45; // eax
  _WORD v46[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v47; // [rsp+44h] [rbp-BCh] BYREF
  GUID *Pool2; // [rsp+48h] [rbp-B8h]
  unsigned int v49; // [rsp+50h] [rbp-B0h] BYREF
  int v50; // [rsp+54h] [rbp-ACh] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  ULONG Disposition; // [rsp+64h] [rbp-9Ch] BYREF
  int v53; // [rsp+68h] [rbp-98h] BYREF
  int v54; // [rsp+6Ch] [rbp-94h] BYREF
  ULONG ValueData; // [rsp+70h] [rbp-90h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING v57; // [rsp+80h] [rbp-80h] BYREF
  __int64 v58; // [rsp+90h] [rbp-70h] BYREF
  __int64 v59; // [rsp+98h] [rbp-68h]
  __int64 v60; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v61; // [rsp+A8h] [rbp-58h]
  int v62; // [rsp+B0h] [rbp-50h] BYREF
  int v63; // [rsp+B4h] [rbp-4Ch] BYREF
  int v64; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v65; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v66; // [rsp+C8h] [rbp-38h]
  UNICODE_STRING v67; // [rsp+D0h] [rbp-30h] BYREF
  UNICODE_STRING GuidString; // [rsp+E0h] [rbp-20h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+F0h] [rbp-10h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+100h] [rbp+0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+130h] [rbp+30h] BYREF
  wchar_t *Str1; // [rsp+140h] [rbp+40h]
  WCHAR *v73; // [rsp+148h] [rbp+48h]
  const WCHAR *v74; // [rsp+150h] [rbp+50h]
  GUID Guid; // [rsp+158h] [rbp+58h] BYREF
  int v76; // [rsp+170h] [rbp+70h] BYREF
  int *v77; // [rsp+178h] [rbp+78h]
  int v78; // [rsp+180h] [rbp+80h] BYREF
  int *v79; // [rsp+188h] [rbp+88h]
  int v80; // [rsp+190h] [rbp+90h] BYREF
  __int64 v81; // [rsp+198h] [rbp+98h]
  int v82; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v83; // [rsp+1A8h] [rbp+A8h]
  int v84; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v85; // [rsp+1B8h] [rbp+B8h]
  int v86; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v87; // [rsp+1C8h] [rbp+C8h]
  int v88; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 *v89; // [rsp+1D8h] [rbp+D8h]
  int v90; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 *v91; // [rsp+1E8h] [rbp+E8h]
  int v92; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v93; // [rsp+1F8h] [rbp+F8h]
  int v94; // [rsp+200h] [rbp+100h] BYREF
  __int64 v95; // [rsp+208h] [rbp+108h]
  int v96; // [rsp+210h] [rbp+110h] BYREF
  __int64 v97; // [rsp+218h] [rbp+118h]
  int v98; // [rsp+220h] [rbp+120h] BYREF
  int *v99; // [rsp+228h] [rbp+128h]
  int v100; // [rsp+230h] [rbp+130h] BYREF
  UNICODE_STRING *p_GuidString; // [rsp+238h] [rbp+138h]
  int v102; // [rsp+240h] [rbp+140h] BYREF
  __int64 v103; // [rsp+248h] [rbp+148h]
  int v104; // [rsp+250h] [rbp+150h] BYREF
  unsigned int *v105; // [rsp+258h] [rbp+158h]
  int v106; // [rsp+260h] [rbp+160h] BYREF
  UNICODE_STRING *p_UnicodeString; // [rsp+268h] [rbp+168h]
  int v108; // [rsp+270h] [rbp+170h] BYREF
  __int64 *v109; // [rsp+278h] [rbp+178h]
  int v110; // [rsp+280h] [rbp+180h] BYREF
  int *v111; // [rsp+288h] [rbp+188h]
  int v112; // [rsp+290h] [rbp+190h] BYREF
  UNICODE_STRING *v113; // [rsp+298h] [rbp+198h]
  int v114; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 v115; // [rsp+2A8h] [rbp+1A8h]
  _QWORD v116[148]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v73 = a3;
  v74 = a2;
  Str1 = SourceString;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  KeyHandle = 0LL;
  v62 = 1;
  DestinationString = 0LL;
  Handle = 0LL;
  v5 = 0LL;
  ValueData = 0;
  v6 = 0LL;
  v53 = 0;
  GuidString = 0LL;
  v65 = 0LL;
  UnicodeString = 0LL;
  LODWORD(v66) = 0;
  v67 = 0LL;
  v60 = 0LL;
  LODWORD(v61) = 0;
  v58 = 0LL;
  LODWORD(v59) = 0;
  v49 = 0;
  v54 = 0;
  v50 = 0;
  v47 = 0;
  v46[0] = 0;
  v64 = 0;
  v63 = 100;
  Guid = 0LL;
  *(_QWORD *)&v57.Length = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 108);
  RtlInitUnicodeString(&DestinationString, v7);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  RegistryValues = ZwOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
  if ( RegistryValues >= 0 )
  {
    Pool2 = (GUID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x2000uLL, 'PwtE');
    v5 = Pool2;
    if ( Pool2 )
    {
      v9 = ExAllocatePool2(POOL_FLAG_PAGED, 0x504uLL, 'PwtE');
      v6 = (__int64)v9;
      if ( v9 )
      {
        *((_DWORD *)v9 + 11) = 0x20000;
        *((_DWORD *)v9 + 12) = 4;
        RtlInitUnicodeString((PUNICODE_STRING)v9 + 9, SourceString);
        *(_DWORD *)(v6 + 72) = 0x80000000;
        *(_WORD *)(v6 + 72) = 176;
        v10 = (_WORD *)(v6 + 180);
        *(_BYTE *)(v6 + 74) = -1;
        v11 = (_WORD *)(v6 + 224);
        *(_DWORD *)(v6 + 176) = 1;
        v12 = 180;
        v13 = (_WORD *)(v6 + 1252);
        memset(v116, 0, 0x498uLL);
        v116[0] = &EtwpQueryRegistryCallback;
        v116[3] = &v76;
        v116[7] = &EtwpQueryRegistryCallback;
        v116[2] = L"Start";
        v77 = &v53;
        LODWORD(v116[4]) = 4;
        v116[10] = &v78;
        v76 = 4;
        v116[9] = L"Immutable";
        v79 = &v47;
        LODWORD(v116[11]) = 4;
        v78 = 4;
        RegistryValues = RtlpQueryRegistryValues(0x40000000, (const WCHAR *)KeyHandle, v116, 0LL);
        if ( RegistryValues < 0 )
        {
          goto LABEL_40;
        }
        if ( !a3 )
        {
          v14 = v47;
LABEL_7:
          if ( !v14 )
          {
            if ( Handle )
            {
              v116[5] = &v53;
              memset(&v116[7], 0, 56);
              RegistryValues = RtlpQueryRegistryValues(0x40000000, (const WCHAR *)Handle, v116, 0LL);
              if ( RegistryValues < 0 )
              {
                RegistryValues = 0;
              }
            }
          }
          if ( !v53 )
          {
            goto LABEL_40;
          }
          LODWORD(v65) = 40;
          LODWORD(v116[4]) = 4;
          v116[0] = &EtwpQueryRegistryCallback;
          v116[3] = &v76;
          v116[2] = L"FlushThreshold";
          v76 = 4;
          v77 = (int *)(v6 + 76);
          v116[7] = &EtwpQueryRegistryCallback;
          v116[10] = &v78;
          v116[9] = L"BufferSize";
          v79 = (int *)(v6 + 48);
          v116[17] = &v80;
          v116[16] = L"MinimumBuffers";
          v81 = v6 + 52;
          v116[24] = &v82;
          v116[23] = L"FlushTimer";
          v83 = v6 + 68;
          v116[31] = &v84;
          v116[30] = L"MaximumBuffers";
          v85 = v6 + 56;
          v116[38] = &v86;
          v116[37] = L"FileName";
          v116[40] = v46;
          v87 = v6 + 128;
          v66 = v6 + 184;
          v116[45] = &v88;
          v116[44] = L"EnableKernelFlags";
          v89 = &v65;
          v59 = v6 + 228;
          v116[52] = &v90;
          v116[51] = L"StackWalkingFilter";
          LODWORD(v116[11]) = 4;
          v78 = 4;
          v116[14] = &EtwpQueryRegistryCallback;
          LODWORD(v116[18]) = 4;
          v80 = 4;
          v116[21] = &EtwpQueryRegistryCallback;
          LODWORD(v116[25]) = 4;
          v82 = 4;
          v116[28] = &EtwpQueryRegistryCallback;
          LODWORD(v116[32]) = 4;
          v84 = 4;
          v116[35] = &EtwpQueryRegistryCallback;
          LODWORD(v116[39]) = 1;
          v86 = 1;
          v116[42] = &EtwpQueryRegistryCallback;
          LODWORD(v116[46]) = 3;
          v88 = 3;
          LODWORD(v58) = 1024;
          v116[49] = &EtwpQueryRegistryCallback;
          LODWORD(v116[53]) = 3;
          v90 = 3;
          v91 = &v58;
          v15 = (unsigned int *)(v6 + 96);
          v116[56] = &EtwpQueryRegistryCallback;
          v116[59] = &v92;
          v116[58] = L"ClockType";
          v116[61] = &v62;
          v93 = v6 + 40;
          v116[66] = &v94;
          v116[65] = L"MaxFileSize";
          v116[68] = &v63;
          v95 = v6 + 60;
          v116[73] = &v96;
          v116[72] = L"LogFileMode";
          v116[75] = &v64;
          v97 = v6 + 64;
          v116[80] = &v98;
          v116[79] = L"DisableRealtimePersistence";
          v99 = &v54;
          v116[87] = &v100;
          v116[86] = L"Guid";
          v116[89] = v46;
          p_GuidString = &GuidString;
          v116[94] = &v102;
          v116[93] = L"FileCounter";
          v116[101] = &v104;
          v116[100] = L"FileMax";
          v105 = &v49;
          v116[108] = &v106;
          LODWORD(v116[60]) = 4;
          LODWORD(v116[62]) = 4;
          v92 = 4;
          v116[63] = &EtwpQueryRegistryCallback;
          LODWORD(v116[67]) = 4;
          LODWORD(v116[69]) = 4;
          v94 = 4;
          v116[70] = &EtwpQueryRegistryCallback;
          LODWORD(v116[74]) = 4;
          LODWORD(v116[76]) = 4;
          v96 = 4;
          v116[77] = &EtwpQueryRegistryCallback;
          LODWORD(v116[81]) = 4;
          v98 = 4;
          v116[84] = &EtwpQueryRegistryCallback;
          LODWORD(v116[88]) = 1;
          v100 = 1;
          v116[91] = &EtwpQueryRegistryCallback;
          LODWORD(v116[95]) = 4;
          v102 = 4;
          v103 = v6 + 96;
          v116[98] = &EtwpQueryRegistryCallback;
          LODWORD(v116[102]) = 4;
          v104 = 4;
          v116[105] = &EtwpQueryRegistryCallback;
          v116[107] = L"PoolTagFilter";
          LODWORD(v116[109]) = 1;
          v116[110] = v46;
          p_UnicodeString = &UnicodeString;
          v61 = v6 + 1276;
          v116[115] = &v108;
          v116[114] = L"StackCaching";
          v109 = &v60;
          v116[122] = &v110;
          v116[121] = L"EnableSecurityProvider";
          v111 = &v50;
          v116[129] = &v112;
          v116[128] = L"DisallowList";
          v116[131] = v46;
          v113 = &v67;
          v116[136] = &v114;
          v116[135] = L"V2Options";
          LODWORD(v116[137]) = 11;
          v114 = 11;
          v106 = 1;
          v116[112] = &EtwpQueryRegistryCallback;
          LODWORD(v116[116]) = 3;
          v108 = 3;
          v116[119] = &EtwpQueryRegistryCallback;
          LODWORD(v116[123]) = 4;
          v110 = 4;
          v116[126] = &EtwpQueryRegistryCallback;
          LODWORD(v116[130]) = 1;
          v112 = 1;
          v116[133] = &EtwpQueryRegistryCallback;
          v115 = v6 + 80;
          LODWORD(v60) = 8;
          LODWORD(v116[139]) = 8;
          RegistryValues = RtlpQueryRegistryValues(0x40000000, (const WCHAR *)KeyHandle, v116, 0LL);
          if ( RegistryValues < 0 )
          {
            goto LABEL_40;
          }
          if ( Handle )
          {
            if ( v47 )
            {
              v116[5] = v6 + 96;
              v116[3] = &v102;
              v116[0] = &EtwpQueryRegistryCallback;
              v116[2] = L"FileCounter";
              LODWORD(v116[4]) = 4;
              v76 = 4;
              v77 = (int *)(v6 + 96);
              v116[7] = 0LL;
            }
            else
            {
              v116[96] = v6 + 96;
              v116[5] = v6 + 76;
              v116[12] = v6 + 48;
              v116[19] = v6 + 52;
              v116[26] = v6 + 68;
              v116[33] = v6 + 56;
              v116[40] = *(_QWORD *)(v6 + 136);
              LODWORD(v116[41]) = *(unsigned __int16 *)(v6 + 128);
              v116[47] = v66;
              LODWORD(v116[48]) = v65;
              v116[54] = v59;
              LODWORD(v116[55]) = v58;
              v116[61] = v6 + 40;
              v116[68] = v6 + 60;
              v116[75] = v6 + 64;
              v116[82] = &v54;
              v116[89] = GuidString.Buffer;
              LODWORD(v116[90]) = GuidString.Length;
              v116[103] = &v49;
              v116[110] = UnicodeString.Buffer;
              LODWORD(v116[111]) = UnicodeString.Length;
              v116[117] = v61;
              LODWORD(v116[118]) = v60;
              v116[124] = &v50;
              v116[131] = v67.Buffer;
              LODWORD(v116[132]) = v67.Length;
            }
            RtlpQueryRegistryValues(0x40000000, (const WCHAR *)Handle, v116, 0LL);
          }
          v16 = *(_DWORD *)(v6 + 112) | 2;
          *(_DWORD *)(v6 + 112) = v16;
          if ( !v54 )
          {
            *(_DWORD *)(v6 + 112) = v16 | 1;
          }
          v17 = (unsigned int)v65 >> 2;
          if ( (unsigned __int16)((unsigned int)v65 >> 2) )
          {
            *(_WORD *)(v6 + 182) = 1;
            *v10 = v17 + 1;
            ++*(_WORD *)(v6 + 178);
            *(_WORD *)(v6 + 176) += v17 + 1;
            v12 = 4 * (unsigned __int16)*v10 + 180;
          }
          v18 = v58;
          if ( (_DWORD)v58 )
          {
            v34 = (unsigned int)v58 >> 2;
            v35 = (v58 & 3) == 0;
            *(_WORD *)(v6 + 226) = 3;
            v36 = (v18 >> 2) + 1;
            if ( v35 )
            {
              v36 = v34;
            }
            *v11 = v36 + 1;
            ++*(_WORD *)(v6 + 178);
            *(_WORD *)(v6 + 176) += *v11;
            v12 += 4 * (unsigned __int16)*v11;
            if ( (_WORD)v17 )
            {
              v10 += 2 * (unsigned __int16)*v10;
            }
            if ( v10 != v11 )
            {
              memmove(v10, (const void *)(v6 + 224), 4LL * v36 + 4);
            }
          }
          if ( UnicodeString.Buffer )
          {
            v37 = (_WORD *)(v6 + 4 * (*(unsigned __int16 *)(v6 + 176) + 44LL));
            v38 = EtwpParsePoolTagFilter((__int64)&UnicodeString, v6 + 1256);
            v19 = v38;
            if ( v38 )
            {
              *v13 = v38 + 1;
              *(_WORD *)(v6 + 1254) = 4;
              ++*(_WORD *)(v6 + 178);
              *(_WORD *)(v6 + 176) += *v13;
              v12 += 4 * (unsigned __int16)*v13;
              if ( v37 != v13 )
              {
                memmove(v37, (const void *)(v6 + 1252), 4LL * v38 + 4);
              }
            }
          }
          else
          {
            v19 = 0;
          }
          if ( (_DWORD)v60 == 8 )
          {
            v39 = *(unsigned __int16 *)(v6 + 176);
            *(_DWORD *)(v6 + 1272) = 327683;
            ++*(_WORD *)(v6 + 178);
            *(_WORD *)(v6 + 176) += *(_WORD *)(v6 + 1272);
            v40 = (void *)(v6 + 4 * (v39 + 44));
            v12 += 4 * *(unsigned __int16 *)(v6 + 1272);
            if ( v40 != (void *)(v6 + 1272) )
            {
              memmove(v40, (const void *)(v6 + 1272), 0xCuLL);
            }
          }
          if ( !(_WORD)v17 && !(_DWORD)v58 && !(_DWORD)v60 && !v19 )
          {
            *(_DWORD *)(v6 + 72) = 0;
          }
          v20 = (_DWORD *)(v6 + 64);
          v21 = *(_DWORD *)(v6 + 64);
          if ( ((v21 & 0x500) == 0 || (v21 & 0x200) != 0) && !*(_QWORD *)(v6 + 136) )
          {
            if ( !RtlCreateUnicodeString((PUNICODE_STRING)(v6 + 128), L"%SystemRoot%") )
            {
              RegistryValues = STATUS_NO_MEMORY;
              goto LABEL_40;
            }
            v20 = (_DWORD *)(v6 + 64);
          }
          if ( v50 )
          {
            if ( (*v20 & 0x80u) == 0 || (*v20 & 0x100) == 0 || *(_QWORD *)(v6 + 136) )
            {
              RegistryValues = STATUS_ACCESS_DENIED;
              goto LABEL_40;
            }
            *(_DWORD *)(v6 + 112) |= 0x8004000u;
          }
          if ( v49 )
          {
            v30 = *v15 + 1;
            *v15 = v30;
            if ( v30 > v49 || v30 > 0x10 )
            {
              *v15 = 1;
            }
            v31 = (const WCHAR *)Handle;
            if ( !Handle )
            {
              v31 = (const WCHAR *)KeyHandle;
            }
            RtlWriteRegistryValue(0x40000000u, v31, L"FileCounter", 4u, (PVOID)(v6 + 96), 4u);
          }
          if ( !wcscmp(Str1, L"GlobalLogger") )
          {
            v22 = GlobalLoggerGuid;
            Guid = GlobalLoggerGuid;
LABEL_35:
            v23 = *(_QWORD *)&v57.Length;
            v24 = *(_QWORD *)&v57.Length;
            *(_DWORD *)v6 = v12;
            *(GUID *)(v6 + 24) = v22;
            started = EtwpStartLogger(v24, v6);
            v26 = *(unsigned __int16 *)(v6 + 8);
            RegistryValues = started;
            if ( started >= 0 )
            {
              if ( *(_WORD *)(v6 + 8) && v50 )
              {
                v32 = 0LL;
                v33 = (_WORD *)(v23 + 4048);
                while ( *v33 )
                {
                  v32 = (unsigned int)(v32 + 1);
                  ++v33;
                  if ( (unsigned int)v32 >= 8 )
                  {
                    goto LABEL_38;
                  }
                }
                *(_WORD *)(v23 + 2 * v32 + 4048) = v26;
              }
LABEL_38:
              if ( v67.Length )
              {
                if ( v67.Length == 76 * (v67.Length / 0x4Cu) )
                {
                  v57.Buffer = v67.Buffer;
                  v57.Length = 76;
                  *(&v57.MaximumLength + 2) = 0;
                  *(_DWORD *)&v57.MaximumLength = (unsigned __int16)(v67.MaximumLength - v67.Length + 76);
                  v41 = v67.Length / 0x4Cu;
                  if ( v41 <= 0x200 )
                  {
                    v42 = Pool2;
                    v43 = 0;
                    if ( v41 )
                    {
                      while ( 1 )
                      {
                        RegistryValues = RtlGUIDFromString(&v57, &v42[v43]);
                        if ( RegistryValues )
                        {
                          break;
                        }
                        v57.Buffer += 38;
                        if ( ++v43 >= v41 )
                        {
                          goto LABEL_109;
                        }
                      }
                    }
                    else
                    {
LABEL_109:
                      if ( !RegistryValues )
                      {
                        CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
                        EtwpUpdateDisallowList(CurrentServerSiloGlobals[108], v26, v41, v42);
                      }
                    }
                  }
                }
              }
              v27 = PsGetCurrentServerSiloGlobals();
              EtwpEnableKeyProviders(v27[108], v26, v74, v73, v47);
            }
            goto LABEL_40;
          }
          if ( GuidString.Buffer )
          {
            RegistryValues = RtlGUIDFromString(&GuidString, &Guid);
          }
          else
          {
            RegistryValues = STATUS_INVALID_PARAMETER;
          }
          if ( RegistryValues >= 0 )
          {
            v22 = Guid;
            goto LABEL_35;
          }
LABEL_40:
          v5 = Pool2;
          goto LABEL_41;
        }
        Disposition = 0;
        RtlInitUnicodeString(&DestinationString, a3);
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        RegistryValues = ZwCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
        if ( RegistryValues == STATUS_OBJECT_NAME_NOT_FOUND )
        {
          if ( (unsigned int)EtwpCreateKeyTreeForPath(a3) )
          {
            goto LABEL_76;
          }
          RegistryValues = ZwCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
        }
        if ( !RegistryValues )
        {
LABEL_77:
          v14 = v47;
          if ( Disposition == 1 )
          {
            v14 = 1;
          }
          v47 = v14;
          goto LABEL_7;
        }
LABEL_76:
        RegistryValues = 0;
        Handle = 0LL;
        goto LABEL_77;
      }
    }
    RegistryValues = STATUS_NO_MEMORY;
  }
LABEL_41:
  v28 = (const WCHAR *)KeyHandle;
  if ( KeyHandle )
  {
    if ( RegistryValues < 0 )
    {
      v45 = RtlNtStatusToDosError(RegistryValues);
      v28 = (const WCHAR *)KeyHandle;
      ValueData = v45;
    }
    if ( Handle )
    {
      RtlWriteRegistryValue(0x40000000u, (PCWSTR)Handle, L"Status", 4u, &ValueData, 4u);
    }
    else
    {
      RtlWriteRegistryValue(0x40000000u, v28, L"Status", 4u, &ValueData, 4u);
    }
    ZwClose(KeyHandle);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v6 )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(v6 + 128));
    ExFreePoolWithTag((PVOID)v6, 0);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  RtlFreeUnicodeString(&GuidString);
  RtlFreeUnicodeString(&UnicodeString);
  RtlFreeUnicodeString(&v67);
  return (unsigned int)RegistryValues;
}
