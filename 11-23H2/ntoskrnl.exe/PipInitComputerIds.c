/*
 * XREFs of PipInitComputerIds
 * Callers:
 *     IopInitializeBootDrivers
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxRegCloseKey
 *     _PnpCtxRegDeleteTree
 *     _PnpSetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopCreateRegistryKeyEx
 *     McTemplateK0d_EtwWriteTransfer
 *     memmove
 *     memset
 *     MmMapIoSpaceEx
 *     MmUnmapIoSpace
 *     PipCreateComputerId
 *     PipHardwareConfigOpenKey
 *     PipSmBiosFindStruct
 *     PipSmBiosGetString
 *     PiSwStartCreate
 *     PnpUnicodeStringToWstr
 *     PnpUnicodeStringToWstrFree
 *     RtlFreeUnicodeString
 *     RtlInitUnicodeString
 *     RtlStringCchPrintfExW
 *     RtlStringCchPrintfW
 *     RtlStringFromGUIDEx
 *     RtlUpcaseUnicodeString
 *     ZwClose
 *     ZwDeleteValueKey
 *     ZwSetValueKey
 */

__int64 __fastcall PipInitComputerIds(__int64 a1)
{
  void *v2; // r14
  unsigned int v3; // r15d
  __int64 v4; // rcx
  int v5; // eax
  HANDLE v6; // r13
  int ComputerId; // ebx
  PHYSICAL_ADDRESS *v8; // rdx
  PHYSICAL_ADDRESS v9; // rcx
  unsigned int HighPart; // r12d
  _BYTE *v11; // rax
  _BYTE *v12; // r13
  unsigned __int8 *Struct; // rax
  unsigned __int8 *v14; // rdi
  unsigned __int8 *v15; // r15
  NTSTATUS String; // eax
  NTSTATUS v17; // eax
  NTSTATUS v18; // eax
  NTSTATUS v19; // eax
  NTSTATUS v20; // eax
  _BYTE *v21; // rax
  __int64 v22; // rdi
  unsigned __int8 *v23; // r14
  NTSTATUS v24; // eax
  NTSTATUS v25; // eax
  unsigned __int8 *v26; // rax
  unsigned __int8 *v27; // rdi
  unsigned __int8 *v28; // r14
  NTSTATUS v29; // eax
  NTSTATUS v30; // eax
  NTSTATUS v31; // eax
  unsigned __int64 v32; // rdx
  _BYTE *v33; // rax
  int v34; // eax
  UNICODE_STRING *v35; // rdi
  unsigned int v36; // r14d
  __int64 v37; // r13
  UNICODE_STRING *v38; // r14
  unsigned int v39; // edi
  PCWSTR *v40; // r15
  PVOID v41; // r12
  __int64 v42; // rax
  wchar_t *Buffer; // rax
  HANDLE v44; // r12
  unsigned int v45; // esi
  void *v46; // rdi
  UNICODE_STRING *v47; // rcx
  __int64 v48; // rdx
  __int128 *v49; // rax
  int v50; // eax
  __int64 v51; // rsi
  UNICODE_STRING *v52; // rcx
  __int64 v53; // rdx
  __int128 *v54; // rax
  __int128 *v55; // rax
  __int64 v56; // rdx
  UNICODE_STRING *v57; // rcx
  __int64 v58; // rdx
  UNICODE_STRING *v59; // rcx
  __int128 *v60; // rax
  int v61; // eax
  __int64 v62; // rdx
  UNICODE_STRING *v63; // rcx
  __int128 *v64; // rax
  int v65; // eax
  int v66; // eax
  __int64 v67; // rdx
  UNICODE_STRING *v68; // rcx
  __int128 *v69; // rax
  int v70; // eax
  int v71; // eax
  __int64 v72; // rdx
  UNICODE_STRING *v73; // rcx
  _QWORD *v74; // rax
  int v75; // eax
  wchar_t *Pool2; // rax
  wchar_t *v77; // r13
  wchar_t *v78; // rcx
  unsigned __int16 v79; // ax
  int v80; // r15d
  __int64 v81; // r8
  unsigned __int64 v82; // rdx
  __int64 v83; // rax
  const wchar_t *v84; // r9
  unsigned __int64 v85; // r11
  unsigned __int16 v86; // bx
  PVOID v87; // rax
  PVOID v88; // r15
  wchar_t *v89; // rcx
  unsigned int v90; // r14d
  unsigned __int16 *v91; // r15
  __int64 v92; // rax
  __int64 v93; // r8
  unsigned __int64 v94; // rdx
  __int64 v95; // r9
  const wchar_t *v96; // rax
  unsigned __int64 v97; // r10
  wchar_t *v98; // rax
  wchar_t *v99; // r14
  unsigned __int16 Length; // cx
  wchar_t v101; // dx
  wchar_t *v102; // r9
  char *v103; // rax
  char *v104; // rsi
  char *v105; // rdi
  unsigned __int16 v106; // cx
  int v107; // eax
  __int64 v108; // rcx
  __int64 v109; // r8
  UNICODE_STRING *v110; // rdi
  __int64 v111; // rcx
  HANDLE v112; // r12
  PVOID Data; // [rsp+28h] [rbp-E0h]
  unsigned int ValueName; // [rsp+78h] [rbp-90h]
  int ValueName_4; // [rsp+7Ch] [rbp-8Ch]
  UNICODE_STRING ValueName_8; // [rsp+80h] [rbp-88h] BYREF
  _BYTE *v118; // [rsp+90h] [rbp-78h]
  unsigned __int8 v119; // [rsp+98h] [rbp-70h]
  unsigned __int8 v120; // [rsp+99h] [rbp-6Fh]
  size_t pcchRemaining; // [rsp+A0h] [rbp-68h] BYREF
  char *v122; // [rsp+A8h] [rbp-60h]
  PVOID v123; // [rsp+B0h] [rbp-58h] BYREF
  int v124; // [rsp+B8h] [rbp-50h] BYREF
  HANDLE Handle; // [rsp+C0h] [rbp-48h] BYREF
  HANDLE KeyHandle[2]; // [rsp+C8h] [rbp-40h] BYREF
  PVOID P; // [rsp+D8h] [rbp-30h]
  void *v128; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v129; // [rsp+E8h] [rbp-20h]
  UNICODE_STRING DestinationString; // [rsp+F0h] [rbp-18h] BYREF
  UNICODE_STRING v131; // [rsp+100h] [rbp-8h] BYREF
  _GUID fmtid; // [rsp+110h] [rbp+8h] BYREF
  __int128 pid; // [rsp+120h] [rbp+18h]
  __int128 v134; // [rsp+130h] [rbp+28h]
  __int128 v135; // [rsp+140h] [rbp+38h] BYREF
  __int128 v136; // [rsp+150h] [rbp+48h] BYREF
  __int128 v137; // [rsp+160h] [rbp+58h] BYREF
  UNICODE_STRING *p_DestinationString; // [rsp+170h] [rbp+68h]
  UNICODE_STRING UnicodeString[10]; // [rsp+178h] [rbp+70h] BYREF
  GUID v140[15]; // [rsp+218h] [rbp+110h] BYREF
  _WORD v141[16]; // [rsp+308h] [rbp+200h] BYREF
  wchar_t SourceString; // [rsp+328h] [rbp+220h] BYREF
  wchar_t pszDest[8]; // [rsp+330h] [rbp+228h] BYREF

  v129 = 0LL;
  v2 = 0LL;
  KeyHandle[0] = 0LL;
  v3 = 0;
  Handle = 0LL;
  v128 = 0LL;
  v120 = 0;
  v119 = 0;
  v124 = 0;
  P = 0LL;
  v122 = 0LL;
  v123 = 0LL;
  DestinationString = 0LL;
  p_DestinationString = 0LL;
  v131 = 0LL;
  v135 = 0LL;
  v136 = 0LL;
  v137 = 0LL;
  fmtid = 0LL;
  pid = 0LL;
  v134 = 0LL;
  ValueName_8 = 0LL;
  memset(UnicodeString, 0, sizeof(UnicodeString));
  v5 = PipHardwareConfigOpenKey(v4, 0xF003Fu, KeyHandle);
  v6 = KeyHandle[0];
  ComputerId = v5;
  if ( v5 < 0 )
  {
    goto LABEL_211;
  }
  PnpCtxRegDeleteTree(*(__int64 *)&PiPnpRtlCtx, KeyHandle[0], L"ComputerIds");
  *(_DWORD *)&ValueName_8.Length = 1572886;
  ValueName_8.Buffer = L"ComputerIds";
  ComputerId = IopCreateRegistryKeyEx(&Handle, v6, &ValueName_8, 0xF003Fu, 0, 0LL);
  if ( ComputerId < 0 )
  {
    goto LABEL_211;
  }
  PnpCtxRegDeleteTree(*(__int64 *)&PiPnpRtlCtx, v6, L"ProductIds");
  *(_DWORD *)&ValueName_8.Length = 1441812;
  ValueName_8.Buffer = L"ProductIds";
  ValueName_4 = IopCreateRegistryKeyEx(&v128, v6, &ValueName_8, 0xF003Fu, 0, 0LL);
  ComputerId = ValueName_4;
  if ( ValueName_4 < 0 )
  {
    goto LABEL_211;
  }
  v8 = *(PHYSICAL_ADDRESS **)(*(_QWORD *)(a1 + 240) + 56LL);
  if ( !v8 || (v9 = v8[2], !v9.QuadPart) )
  {
    ComputerId = -1073741637;
    goto LABEL_211;
  }
  HighPart = v8[1].HighPart;
  ValueName = HighPart;
  v11 = MmMapIoSpaceEx(v9, HighPart, 2u);
  v118 = v11;
  v12 = v11;
  if ( !v11 )
  {
    ComputerId = -1073741670;
    v2 = 0LL;
    v3 = HighPart;
    goto LABEL_211;
  }
  Struct = PipSmBiosFindStruct(1, 0, v11, HighPart);
  v14 = Struct;
  if ( Struct )
  {
    v15 = Struct + 5;
    if ( Struct + 5 <= &Struct[Struct[1]] )
    {
      String = PipSmBiosGetString((__int64)Struct, Struct[4], (__int64)v12, HighPart, UnicodeString);
      ValueName_4 = String;
      ComputerId = String;
      if ( String == STATUS_NOT_FOUND )
      {
        ValueName_4 = 0;
      }
      else if ( String < 0 )
      {
        goto LABEL_233;
      }
    }
    if ( v14 + 27 <= &v14[v14[1]] )
    {
      v17 = PipSmBiosGetString((__int64)v14, v14[26], (__int64)v12, HighPart, &UnicodeString[1]);
      ValueName_4 = v17;
      ComputerId = v17;
      if ( v17 == STATUS_NOT_FOUND )
      {
        ValueName_4 = 0;
      }
      else if ( v17 < 0 )
      {
        goto LABEL_233;
      }
    }
    if ( v14 + 6 <= &v14[v14[1]] )
    {
      v18 = PipSmBiosGetString((__int64)v14, *v15, (__int64)v12, HighPart, &UnicodeString[2]);
      ValueName_4 = v18;
      ComputerId = v18;
      if ( v18 == STATUS_NOT_FOUND )
      {
        ValueName_4 = 0;
      }
      else if ( v18 < 0 )
      {
        goto LABEL_233;
      }
    }
    if ( v14 + 26 <= &v14[v14[1]] )
    {
      v19 = PipSmBiosGetString((__int64)v14, v14[25], (__int64)v12, HighPart, &UnicodeString[3]);
      ValueName_4 = v19;
      ComputerId = v19;
      if ( v19 == STATUS_NOT_FOUND )
      {
        ValueName_4 = 0;
      }
      else if ( v19 < 0 )
      {
        goto LABEL_233;
      }
    }
    if ( v14 + 7 <= &v14[v14[1]] )
    {
      v20 = PipSmBiosGetString((__int64)v14, v14[6], (__int64)v12, HighPart, &UnicodeString[9]);
      ValueName_4 = v20;
      ComputerId = v20;
      if ( v20 == STATUS_NOT_FOUND )
      {
        ValueName_4 = 0;
      }
      else if ( v20 < 0 )
      {
        goto LABEL_233;
      }
    }
  }
  v21 = PipSmBiosFindStruct(2, 10, v12, HighPart);
  v22 = (__int64)v21;
  if ( v21 )
  {
    v23 = v21 + 5;
    if ( v21 + 5 <= &v21[(unsigned __int8)v21[1]] )
    {
      v24 = PipSmBiosGetString((__int64)v21, v21[4], (__int64)v12, HighPart, &UnicodeString[6]);
      ValueName_4 = v24;
      ComputerId = v24;
      if ( v24 == STATUS_NOT_FOUND )
      {
        ValueName_4 = 0;
      }
      else if ( v24 < 0 )
      {
        goto LABEL_233;
      }
    }
    if ( v22 + 6 <= v22 + (unsigned __int64)*(unsigned __int8 *)(v22 + 1) )
    {
      v25 = PipSmBiosGetString(v22, *v23, (__int64)v12, HighPart, &UnicodeString[7]);
      ValueName_4 = v25;
      ComputerId = v25;
      if ( v25 == STATUS_NOT_FOUND )
      {
        ValueName_4 = 0;
      }
      else if ( v25 < 0 )
      {
        goto LABEL_233;
      }
    }
  }
  v26 = PipSmBiosFindStruct(0, 0, v12, HighPart);
  v27 = v26;
  if ( !v26 )
  {
    goto LABEL_44;
  }
  v28 = v26 + 5;
  if ( v26 + 5 <= &v26[v26[1]] )
  {
    v29 = PipSmBiosGetString((__int64)v26, v26[4], (__int64)v12, HighPart, &UnicodeString[4]);
    ValueName_4 = v29;
    ComputerId = v29;
    if ( v29 == STATUS_NOT_FOUND )
    {
      ValueName_4 = 0;
    }
    else if ( v29 < 0 )
    {
      goto LABEL_233;
    }
  }
  if ( v27 + 6 <= &v27[v27[1]] )
  {
    v30 = PipSmBiosGetString((__int64)v27, *v28, (__int64)v12, HighPart, &UnicodeString[5]);
    ValueName_4 = v30;
    ComputerId = v30;
    if ( v30 == STATUS_NOT_FOUND )
    {
      ValueName_4 = 0;
    }
    else if ( v30 < 0 )
    {
      goto LABEL_233;
    }
  }
  if ( v27 + 9 <= &v27[v27[1]] )
  {
    v31 = PipSmBiosGetString((__int64)v27, v27[8], (__int64)v12, HighPart, &UnicodeString[8]);
    ValueName_4 = v31;
    ComputerId = v31;
    if ( v31 == STATUS_NOT_FOUND )
    {
      ValueName_4 = 0;
      goto LABEL_40;
    }
    if ( v31 < 0 )
    {
LABEL_233:
      v3 = HighPart;
      v2 = v12;
      goto LABEL_211;
    }
  }
LABEL_40:
  v32 = (unsigned __int64)&v27[v27[1]];
  if ( (unsigned __int64)(v27 + 21) <= v32 )
  {
    v120 = v27[20];
  }
  if ( (unsigned __int64)(v27 + 22) <= v32 )
  {
    v119 = v27[21];
  }
LABEL_44:
  v33 = PipSmBiosFindStruct(3, 0, v12, HighPart);
  if ( v33 && v33 + 6 <= &v33[(unsigned __int8)v33[1]] )
  {
    v34 = v33[5] & 0x7F;
    v124 = v34;
  }
  else
  {
    v34 = v124;
  }
  if ( v34 )
  {
    ValueName_8.Buffer = L"EnclosureType";
    *(_DWORD *)&ValueName_8.Length = 1835034;
    ZwSetValueKey(KeyHandle[0], &ValueName_8, 0, 4u, &v124, 4u);
  }
  v35 = UnicodeString;
  v36 = 0;
  v37 = 10LL;
  do
  {
    if ( v35->Buffer && !v35->Length )
    {
      RtlFreeUnicodeString(&UnicodeString[v36]);
    }
    ++v36;
    ++v35;
  }
  while ( v36 < 0xA );
  v38 = UnicodeString;
  v39 = 0;
  v40 = (PCWSTR *)off_140008960;
  do
  {
    RtlInitUnicodeString(&ValueName_8, *v40);
    if ( v38->Length )
    {
      if ( (int)PnpUnicodeStringToWstr(&v123, 0LL, &UnicodeString[v39].Length) >= 0 )
      {
        v41 = v123;
        v42 = -1LL;
        do
        {
          ++v42;
        }
        while ( *((_WORD *)v123 + v42) );
        ZwSetValueKey(KeyHandle[0], &ValueName_8, 0, 1u, v123, 2 * v42 + 2);
        PnpUnicodeStringToWstrFree(v41, (__int64)&UnicodeString[v39]);
      }
      v37 = 10LL;
    }
    else
    {
      ZwDeleteValueKey(KeyHandle[0], &ValueName_8);
    }
    ++v39;
    ++v40;
    ++v38;
  }
  while ( v39 < 0xA );
  Buffer = UnicodeString[0].Buffer;
  v44 = Handle;
  v45 = 0;
  ComputerId = ValueName_4;
  if ( UnicodeString[0].Buffer )
  {
    v46 = v128;
    if ( UnicodeString[2].Buffer && UnicodeString[4].Buffer && UnicodeString[5].Buffer )
    {
      LODWORD(Data) = v119;
      ComputerId = RtlStringCchPrintfW(pszDest, 8uLL, L"%02x&%02x", v120, Data);
      if ( ComputerId < 0 )
      {
        goto LABEL_272;
      }
      RtlInitUnicodeString(&DestinationString, pszDest);
      if ( UnicodeString[3].Buffer )
      {
        *(_QWORD *)&v135 = UnicodeString;
        v47 = &UnicodeString[2];
        *((_QWORD *)&v135 + 1) = &UnicodeString[1];
        v48 = 4LL;
        v49 = &v136;
        do
        {
          *(_QWORD *)v49 = v47++;
          v49 = (__int128 *)((char *)v49 + 8);
          --v48;
        }
        while ( v48 );
        v141[0] = 0;
        p_DestinationString = &DestinationString;
        ComputerId = PipCreateComputerId(v44, v46, (unsigned __int16 **)&v135, 7u, v140);
        v45 = 1;
        if ( ComputerId < 0 )
        {
          goto LABEL_272;
        }
      }
      *(_QWORD *)&v135 = UnicodeString;
      *((_QWORD *)&v135 + 1) = &UnicodeString[1];
      *(_QWORD *)&v136 = &UnicodeString[2];
      *((_QWORD *)&v136 + 1) = &UnicodeString[4];
      *(_QWORD *)&v137 = &UnicodeString[5];
      *((_QWORD *)&v137 + 1) = &DestinationString;
      v141[v45] = 1;
      v50 = PipCreateComputerId(v44, v46, (unsigned __int16 **)&v135, 6u, &v140[v45]);
      v51 = v45 + 1;
      ComputerId = v50;
      if ( v50 < 0 )
      {
        goto LABEL_272;
      }
      *(_QWORD *)&v135 = UnicodeString;
      v141[v51] = 2;
      *((_QWORD *)&v135 + 1) = &UnicodeString[2];
      *(_QWORD *)&v136 = &UnicodeString[4];
      *((_QWORD *)&v136 + 1) = &UnicodeString[5];
      *(_QWORD *)&v137 = &DestinationString;
      ComputerId = PipCreateComputerId(v44, v46, (unsigned __int16 **)&v135, 5u, &v140[(unsigned int)v51]);
      v45 = v51 + 1;
      if ( ComputerId < 0 )
      {
        goto LABEL_272;
      }
      Buffer = UnicodeString[0].Buffer;
    }
    if ( !Buffer )
    {
      goto LABEL_126;
    }
    if ( UnicodeString[2].Buffer )
    {
      if ( UnicodeString[3].Buffer )
      {
        if ( UnicodeString[6].Buffer )
        {
          if ( UnicodeString[7].Buffer )
          {
            *(_QWORD *)&v135 = UnicodeString;
            v52 = &UnicodeString[2];
            v53 = 2LL;
            *((_QWORD *)&v135 + 1) = &UnicodeString[1];
            v54 = &v136;
            do
            {
              *(_QWORD *)v54 = v52++;
              v54 = (__int128 *)((char *)v54 + 8);
              --v53;
            }
            while ( v53 );
            v55 = &v137;
            v56 = 2LL;
            v57 = &UnicodeString[6];
            do
            {
              *(_QWORD *)v55 = v57++;
              v55 = (__int128 *)((char *)v55 + 8);
              --v56;
            }
            while ( v56 );
            v141[v45] = 3;
            ComputerId = PipCreateComputerId(v44, v46, (unsigned __int16 **)&v135, 6u, &v140[v45++]);
            if ( ComputerId < 0 )
            {
              goto LABEL_272;
            }
          }
        }
        v58 = 2LL;
        *(_QWORD *)&v135 = UnicodeString;
        v59 = &UnicodeString[2];
        *((_QWORD *)&v135 + 1) = &UnicodeString[1];
        v60 = &v136;
        do
        {
          *(_QWORD *)v60 = v59++;
          v60 = (__int128 *)((char *)v60 + 8);
          --v58;
        }
        while ( v58 );
        v141[v45] = 4;
        v61 = PipCreateComputerId(v44, v46, (unsigned __int16 **)&v135, 4u, &v140[v45++]);
        ComputerId = v61;
        if ( v61 < 0 )
        {
          goto LABEL_272;
        }
      }
      *(_QWORD *)&v135 = UnicodeString;
      *((_QWORD *)&v135 + 1) = &UnicodeString[1];
      *(_QWORD *)&v136 = &UnicodeString[2];
      v141[v45] = 5;
      ComputerId = PipCreateComputerId(v44, v46, (unsigned __int16 **)&v135, 3u, &v140[v45++]);
      if ( ComputerId < 0 )
      {
        goto LABEL_272;
      }
      Buffer = UnicodeString[0].Buffer;
    }
    if ( !Buffer )
    {
      goto LABEL_126;
    }
    if ( UnicodeString[3].Buffer )
    {
      if ( UnicodeString[6].Buffer )
      {
        if ( UnicodeString[7].Buffer )
        {
          v62 = 2LL;
          *(_QWORD *)&v135 = UnicodeString;
          v63 = &UnicodeString[6];
          *((_QWORD *)&v135 + 1) = &UnicodeString[3];
          v64 = &v136;
          do
          {
            *(_QWORD *)v64 = v63++;
            v64 = (__int128 *)((char *)v64 + 8);
            --v62;
          }
          while ( v62 );
          v141[v45] = 6;
          v65 = PipCreateComputerId(v44, v46, (unsigned __int16 **)&v135, 4u, &v140[v45++]);
          ComputerId = v65;
          if ( v65 < 0 )
          {
            goto LABEL_272;
          }
        }
      }
      *(_QWORD *)&v135 = UnicodeString;
      *((_QWORD *)&v135 + 1) = &UnicodeString[3];
      v141[v45] = 7;
      ComputerId = PipCreateComputerId(v44, v46, (unsigned __int16 **)&v135, 2u, &v140[v45++]);
      if ( ComputerId < 0 )
      {
        goto LABEL_272;
      }
      Buffer = UnicodeString[0].Buffer;
    }
    if ( !Buffer )
    {
      goto LABEL_126;
    }
    if ( UnicodeString[2].Buffer )
    {
      if ( UnicodeString[6].Buffer )
      {
        if ( UnicodeString[7].Buffer )
        {
          *(_QWORD *)&v135 = UnicodeString;
          *((_QWORD *)&v135 + 1) = &UnicodeString[2];
          *(_QWORD *)&v136 = &UnicodeString[6];
          *((_QWORD *)&v136 + 1) = &UnicodeString[7];
          v141[v45] = 8;
          v66 = PipCreateComputerId(v44, v46, (unsigned __int16 **)&v135, 4u, &v140[v45++]);
          ComputerId = v66;
          if ( v66 < 0 )
          {
            goto LABEL_272;
          }
        }
      }
      *(_QWORD *)&v135 = UnicodeString;
      *((_QWORD *)&v135 + 1) = &UnicodeString[2];
      v141[v45] = 9;
      ComputerId = PipCreateComputerId(v44, v46, (unsigned __int16 **)&v135, 2u, &v140[v45++]);
      if ( ComputerId < 0 )
      {
        goto LABEL_272;
      }
      Buffer = UnicodeString[0].Buffer;
    }
    if ( !Buffer )
    {
      goto LABEL_126;
    }
    if ( UnicodeString[1].Buffer )
    {
      if ( UnicodeString[7].Buffer )
      {
        if ( UnicodeString[6].Buffer )
        {
          v67 = 2LL;
          *(_QWORD *)&v135 = UnicodeString;
          v68 = &UnicodeString[6];
          *((_QWORD *)&v135 + 1) = &UnicodeString[1];
          v69 = &v136;
          do
          {
            *(_QWORD *)v69 = v68++;
            v69 = (__int128 *)((char *)v69 + 8);
            --v67;
          }
          while ( v67 );
          v141[v45] = 10;
          v70 = PipCreateComputerId(v44, v46, (unsigned __int16 **)&v135, 4u, &v140[v45++]);
          ComputerId = v70;
          if ( v70 < 0 )
          {
            goto LABEL_272;
          }
        }
      }
      *(_QWORD *)&v135 = UnicodeString;
      *((_QWORD *)&v135 + 1) = &UnicodeString[1];
      v141[v45] = 11;
      v71 = PipCreateComputerId(v44, v46, (unsigned __int16 **)&v135, 2u, &v140[v45++]);
      ComputerId = v71;
      if ( v71 < 0 )
      {
        goto LABEL_272;
      }
      Buffer = UnicodeString[0].Buffer;
    }
    if ( !Buffer )
    {
      goto LABEL_126;
    }
    if ( v124 )
    {
      ComputerId = RtlStringCchPrintfW(&SourceString, 4uLL, L"%x");
      if ( ComputerId < 0 )
      {
        goto LABEL_272;
      }
      RtlInitUnicodeString(&v131, &SourceString);
      *(_QWORD *)&v135 = UnicodeString;
      *((_QWORD *)&v135 + 1) = &v131;
      v141[v45] = 12;
      ComputerId = PipCreateComputerId(v44, 0LL, (unsigned __int16 **)&v135, 2u, &v140[v45++]);
      if ( ComputerId < 0 )
      {
        goto LABEL_272;
      }
      Buffer = UnicodeString[0].Buffer;
    }
    if ( !Buffer )
    {
      goto LABEL_126;
    }
    if ( !UnicodeString[7].Buffer )
    {
      goto LABEL_275;
    }
    if ( !UnicodeString[6].Buffer )
    {
      goto LABEL_275;
    }
    v72 = 2LL;
    *(_QWORD *)&v135 = UnicodeString;
    v73 = &UnicodeString[6];
    v74 = (_QWORD *)&v135 + 1;
    do
    {
      *v74++ = v73++;
      --v72;
    }
    while ( v72 );
    v141[v45] = 13;
    ComputerId = PipCreateComputerId(v44, 0LL, (unsigned __int16 **)&v135, 3u, &v140[v45++]);
    if ( ComputerId >= 0 )
    {
LABEL_275:
      *(_QWORD *)&v135 = UnicodeString;
      v141[v45] = 14;
      v75 = PipCreateComputerId(v44, 0LL, (unsigned __int16 **)&v135, 1u, &v140[v45++]);
      ComputerId = v75;
      if ( v75 >= 0 )
      {
        goto LABEL_126;
      }
    }
LABEL_272:
    v2 = v118;
    v3 = ValueName;
    goto LABEL_212;
  }
LABEL_126:
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 112 * v45 + 2, 'nipP');
  v77 = Pool2;
  if ( Pool2 )
  {
    ValueName_8.Buffer = Pool2;
    v78 = Pool2;
    v79 = 112 * v45 + 2;
    v80 = 0;
    ValueName_8.MaximumLength = v79;
    if ( v45 )
    {
      while ( 1 )
      {
        ValueName_8.Length = 0;
        if ( (ValueName_8.MaximumLength & 1) != 0 || v79 == 0xFFFF || !v78 && v79 )
        {
          break;
        }
        v81 = 0LL;
        v82 = (unsigned __int64)v79 >> 1;
        if ( v82 )
        {
          ComputerId = 0;
          v83 = 0x7FFFLL;
          v84 = L"ComputerMetadata\\";
          v85 = v82;
          while ( v83 )
          {
            if ( *v84 != (_WORD)v129 )
            {
              *(const wchar_t *)((char *)v84 + (char *)v78 - (char *)L"ComputerMetadata\\") = *v84;
              --v85;
              --v83;
              ++v81;
              ++v84;
              if ( v85 )
              {
                continue;
              }
            }
            if ( !v85 && v83 && *v84 )
            {
              ComputerId = -2147483643;
            }
            break;
          }
          v78 += v81;
          LOWORD(v82) = v82 - v81;
        }
        else
        {
          ComputerId = v78 != 0LL ? -2147483643 : -1073741811;
        }
        ValueName_8.Length = 2 * v81;
        if ( ((ComputerId + 0x80000000) & 0x80000000) != 0 || ComputerId == -2147483643 )
        {
          ValueName_8.Length = 0;
          ValueName_8.MaximumLength = 2 * v82;
          ValueName_8.Buffer = v78;
        }
        if ( ComputerId < 0 )
        {
          goto LABEL_248;
        }
        ComputerId = RtlStringFromGUIDEx(&v140[v80], &ValueName_8, 0);
        if ( ComputerId < 0 )
        {
          goto LABEL_248;
        }
        ComputerId = RtlUpcaseUnicodeString(&ValueName_8, &ValueName_8, 0);
        if ( ComputerId < 0 )
        {
          goto LABEL_248;
        }
        v79 = ValueName_8.MaximumLength - 78;
        v78 = ValueName_8.Buffer + 39;
        ValueName_8.MaximumLength -= 78;
        ValueName_8.Buffer += 39;
        if ( ++v80 >= v45 )
        {
          goto LABEL_147;
        }
      }
LABEL_247:
      ComputerId = -1073741811;
      goto LABEL_248;
    }
LABEL_147:
    if ( ComputerId >= 0 )
    {
      *v78 = 0;
      ++ValueName_8.Buffer;
      ComputerId = PnpSetObjectProperty(
                     *(__int64 *)&PiPnpRtlCtx,
                     (__int64)L"{00000000-0000-0000-FFFF-FFFFFFFFFFFF}",
                     5u,
                     0LL,
                     0LL,
                     (__int64)&DEVPKEY_Device_HardwareIds,
                     8210,
                     (__int64)v77,
                     112 * v45 + 2,
                     0);
      if ( ComputerId >= 0 )
      {
        v86 = 96 * v45 + 2;
        v87 = ExAllocatePool2(POOL_FLAG_PAGED, 96 * v45 + 2, 'nipP');
        P = v87;
        v88 = v87;
        if ( v87 )
        {
          ValueName_8.Buffer = (wchar_t *)v87;
          v89 = (wchar_t *)v87;
          ValueName_8.MaximumLength = 96 * v45 + 2;
          v90 = 0;
          if ( v45 )
          {
            v91 = v141;
            do
            {
              v92 = *v91;
              ValueName_8.Length = 0;
              if ( *((_BYTE *)qword_1400203D0 + v92) )
              {
                if ( (ValueName_8.MaximumLength & 1) != 0 || v86 == 0xFFFF || !v89 && v86 )
                {
                  goto LABEL_247;
                }
                v93 = 0LL;
                v94 = (unsigned __int64)v86 >> 1;
                if ( v94 )
                {
                  ComputerId = 0;
                  v95 = 0x7FFFLL;
                  v96 = L"COMPUTER\\";
                  v97 = v94;
                  while ( v95 )
                  {
                    if ( *v96 != (_WORD)v129 )
                    {
                      *(const wchar_t *)((char *)v96 + (char *)v89 - (char *)L"COMPUTER\\") = *v96;
                      --v97;
                      --v95;
                      ++v93;
                      ++v96;
                      if ( v97 )
                      {
                        continue;
                      }
                    }
                    if ( !v97 && v95 && *v96 )
                    {
                      ComputerId = -2147483643;
                    }
                    break;
                  }
                  v89 += v93;
                  LOWORD(v94) = v94 - v93;
                }
                else
                {
                  ComputerId = v89 != 0LL ? -2147483643 : -1073741811;
                }
                ValueName_8.Length = 2 * v93;
                if ( (int)(ComputerId + 0x80000000) < 0 || ComputerId == -2147483643 )
                {
                  ValueName_8.Length = 0;
                  ValueName_8.MaximumLength = 2 * v94;
                  ValueName_8.Buffer = v89;
                }
                if ( ComputerId < 0 )
                {
                  goto LABEL_248;
                }
                ComputerId = RtlStringFromGUIDEx(&v140[v90], &ValueName_8, 0);
                if ( ComputerId < 0 )
                {
                  goto LABEL_248;
                }
                ComputerId = RtlUpcaseUnicodeString(&ValueName_8, &ValueName_8, 0);
                if ( ComputerId < 0 )
                {
                  goto LABEL_248;
                }
                v89 = ValueName_8.Buffer + 39;
                ValueName_8.Buffer += 39;
                v86 = ValueName_8.MaximumLength - 78;
                ValueName_8.MaximumLength -= 78;
              }
              ++v90;
              ++v91;
            }
            while ( v90 < v45 );
            v88 = P;
          }
          *v89 = 0;
          ++ValueName_8.Buffer;
          v98 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, 'nipP');
          v99 = v98;
          if ( v98 )
          {
            v123 = v98;
            pcchRemaining = 200LL;
            if ( UnicodeString[0].Length <= 2u )
            {
              RtlInitUnicodeString(&ValueName_8, L"Unknown");
            }
            else
            {
              ValueName_8.Buffer = UnicodeString[0].Buffer;
              ValueName_8.MaximumLength = UnicodeString[0].MaximumLength;
              if ( UnicodeString[0].Length > 0x46u )
              {
                ValueName_8.Length = 70;
              }
              else
              {
                ValueName_8.Length = UnicodeString[0].Length;
              }
            }
            ComputerId = RtlStringCchPrintfExW(
                           v99,
                           0xC8uLL,
                           (NTSTRSAFE_PWSTR *)&v123,
                           &pcchRemaining,
                           0x800u,
                           L"MFG_%wZ",
                           &ValueName_8);
            if ( ComputerId < 0 )
            {
              goto LABEL_266;
            }
            if ( UnicodeString[1].Length > 2u )
            {
              ValueName_8.Buffer = UnicodeString[1].Buffer;
              ValueName_8.MaximumLength = UnicodeString[1].MaximumLength;
              ValueName_8.Length = 70;
              if ( UnicodeString[1].Length <= 0x46u )
              {
                ValueName_8.Length = UnicodeString[1].Length;
              }
              ComputerId = RtlStringCchPrintfExW(
                             (NTSTRSAFE_PWSTR)v123,
                             pcchRemaining,
                             (NTSTRSAFE_PWSTR *)&v123,
                             &pcchRemaining,
                             0x800u,
                             L"&FAM_%wZ",
                             &ValueName_8);
              if ( ComputerId < 0 )
              {
                goto LABEL_266;
              }
            }
            Length = UnicodeString[2].Length;
            if ( UnicodeString[2].Length > 2u )
            {
              ValueName_8.Buffer = UnicodeString[2].Buffer;
              ValueName_8.MaximumLength = UnicodeString[2].MaximumLength;
              ValueName_8.Length = 70;
              if ( UnicodeString[2].Length <= 0x46u )
              {
                ValueName_8.Length = UnicodeString[2].Length;
              }
              ComputerId = RtlStringCchPrintfExW(
                             (NTSTRSAFE_PWSTR)v123,
                             pcchRemaining,
                             (NTSTRSAFE_PWSTR *)&v123,
                             &pcchRemaining,
                             0x800u,
                             L"&PROD_%wZ",
                             &ValueName_8);
              if ( ComputerId < 0 )
              {
                goto LABEL_266;
              }
              Length = UnicodeString[2].Length;
            }
            if ( UnicodeString[3].Length <= 2u )
            {
LABEL_190:
              v101 = *v99;
              v102 = v99;
              if ( *v99 )
              {
                do
                {
                  if ( (unsigned __int16)(v101 - 33) > 0x5Eu || v101 == 44 || v101 == 92 )
                  {
                    *v102 = 95;
                  }
                  v101 = *++v102;
                }
                while ( *v102 );
                Length = UnicodeString[2].Length;
              }
              v103 = (char *)ExAllocatePool2(
                               POOL_FLAG_PAGED,
                               UnicodeString[0].Length + 4 + (unsigned int)Length,
                               'nipP');
              v104 = v103;
              if ( v103 )
              {
                v105 = v103;
                if ( UnicodeString[0].Length >= 2u )
                {
                  memmove(v103, UnicodeString[0].Buffer, UnicodeString[0].Length);
                  v103 = &v105[2 * ((unsigned __int64)UnicodeString[0].Length >> 1)];
                  v105 = v103;
                }
                v106 = UnicodeString[2].Length;
                if ( UnicodeString[2].Length >= 2u )
                {
                  if ( v105 != v104 )
                  {
                    v105 += 2;
                    *(_WORD *)v103 = 32;
                    v106 = UnicodeString[2].Length;
                  }
                  memmove(v105, UnicodeString[2].Buffer, v106);
                  v103 = &v105[2 * ((unsigned __int64)UnicodeString[2].Length >> 1)];
                  v105 = v103;
                }
                *(_WORD *)v103 = 0;
                pid = DEVPKEY_Device_FriendlyName.pid;
                fmtid = DEVPKEY_Device_FriendlyName.fmtid;
                LODWORD(v134) = 18;
                *((_QWORD *)&v134 + 1) = v104;
                DWORD1(v134) = 2 * ((v105 - v104) >> 1) + 2;
                v107 = PiSwStartCreate(
                         L"COMPUTER",
                         *((const wchar_t **)IopRootDeviceNode + 6),
                         v99,
                         (__int64)v88,
                         (__int64)L"COMPUTER\\Generic",
                         0LL,
                         0,
                         (__int64)v104,
                         0LL,
                         0LL,
                         0,
                         (__int64)&fmtid,
                         1);
                if ( v107 < 0 && (byte_140C0E20C & 4) != 0 )
                {
                  McTemplateK0d_EtwWriteTransfer(
                    v108,
                    (const EVENT_DESCRIPTOR *)KMPnPEvt_CreateOemDevice_Failure,
                    v109,
                    v107);
                }
              }
              else
              {
                ComputerId = -1073741670;
              }
              goto LABEL_204;
            }
            ValueName_8.Buffer = UnicodeString[3].Buffer;
            ValueName_8.MaximumLength = UnicodeString[3].MaximumLength;
            ValueName_8.Length = 70;
            if ( UnicodeString[3].Length <= 0x46u )
            {
              ValueName_8.Length = UnicodeString[3].Length;
            }
            ComputerId = RtlStringCchPrintfExW(
                           (NTSTRSAFE_PWSTR)v123,
                           pcchRemaining,
                           (NTSTRSAFE_PWSTR *)&v123,
                           &pcchRemaining,
                           0x800u,
                           L"&SKU_%wZ",
                           &ValueName_8);
            if ( ComputerId >= 0 )
            {
              Length = UnicodeString[2].Length;
              goto LABEL_190;
            }
          }
          else
          {
            ComputerId = -1073741670;
          }
LABEL_266:
          v104 = v122;
          goto LABEL_204;
        }
        ComputerId = -1073741670;
      }
    }
LABEL_248:
    v104 = v122;
    v99 = (wchar_t *)v122;
LABEL_204:
    ExFreePoolWithTag(v77, 0);
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    if ( v99 )
    {
      ExFreePoolWithTag(v99, 0);
    }
    if ( v104 )
    {
      ExFreePoolWithTag(v104, 0);
    }
    goto LABEL_210;
  }
  ComputerId = -1073741670;
LABEL_210:
  v3 = ValueName;
  v2 = v118;
LABEL_211:
  v37 = 10LL;
LABEL_212:
  v110 = UnicodeString;
  do
  {
    RtlFreeUnicodeString(v110++);
    --v37;
  }
  while ( v37 );
  v112 = Handle;
  if ( v2 )
  {
    MmUnmapIoSpace(v2, v3);
  }
  if ( v112 )
  {
    ZwClose(v112);
  }
  if ( KeyHandle[0] )
  {
    PnpCtxRegCloseKey(v111, KeyHandle[0]);
  }
  return (unsigned int)ComputerId;
}
