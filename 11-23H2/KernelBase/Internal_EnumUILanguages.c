/*
 * XREFs of Internal_EnumUILanguages @ 0x18004AC90
 * Callers:
 *     EnumUILanguagesW @ 0x18004AC70 (EnumUILanguagesW.c)
 *     EnumResourceLanguagesInternal @ 0x1800AE6DC (EnumResourceLanguagesInternal.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     NlsConvertIntegerToString @ 0x18003ED08 (NlsConvertIntegerToString.c)
 *     SetupSystemLocaleHashNode @ 0x18004B134 (SetupSystemLocaleHashNode.c)
 *     GetSystemDefaultUILanguage @ 0x180083100 (GetSystemDefaultUILanguage.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     RtlStringCbCopyW @ 0x1800F49C2 (RtlStringCbCopyW.c)
 *     NlsDispatchAnsiEnumProc @ 0x18013A430 (NlsDispatchAnsiEnumProc.c)
 */

__int64 __fastcall Internal_EnumUILanguages(__int64 (__fastcall *a1)(PWCH, __int64), int a2, __int64 a3, int a4)
{
  char v4; // r14
  unsigned int v8; // r13d
  int v10; // edi
  int v11; // ecx
  unsigned int v12; // ebx
  NTSTATUS v13; // eax
  unsigned int v14; // edi
  LANGID SystemDefaultUILanguage; // cx
  PWCH v16; // rcx
  int v17; // eax
  unsigned int v18; // r12d
  PVOID Heap; // r14
  __int64 v20; // rbx
  __int64 v21; // rsi
  int v22; // r13d
  _WORD *v23; // r12
  __int64 v24; // r8
  __int64 v25; // rax
  unsigned int v26; // r13d
  int v28; // eax
  ULONG v29; // ecx
  __int64 v30; // rdx
  LCID v31; // eax
  PWCH Buffer; // rcx
  int v33; // eax
  PWCH v34; // r9
  __int64 v35; // rdx
  PWCH v36; // r9
  __int64 v37; // rcx
  ULONG v38; // eax
  PVOID v39; // rax
  __int64 v40; // rbx
  PCWSTR *v41; // rbx
  PCWSTR v42; // r9
  DWORD v43; // eax
  int v44; // eax
  PVOID *v45; // rbx
  LANGID LanguageId; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v47; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v48; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING String; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v51; // [rsp+80h] [rbp-80h]
  DWORD Lcid; // [rsp+84h] [rbp-7Ch] BYREF
  int v53; // [rsp+88h] [rbp-78h]
  int v54; // [rsp+8Ch] [rbp-74h]
  int v55; // [rsp+90h] [rbp-70h]
  __int64 v56; // [rsp+98h] [rbp-68h]
  _WORD v57[4]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE *v58; // [rsp+A8h] [rbp-58h]
  char v59[528]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v60[176]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _BYTE v61[176]; // [rsp+370h] [rbp+270h] BYREF

  v4 = 0;
  v55 = a4;
  v56 = a3;
  LanguageId = 0;
  v48 = 0;
  v47 = 0LL;
  v8 = 1;
  v53 = 1;
  if ( !a1 )
  {
    v29 = 87;
    goto LABEL_52;
  }
  if ( (a2 & 0xFFFFFF03) != 0
    || (v10 = a2 & 0xC, v10 == 12)
    || (a2 & 0x10) != 0 && ((a2 & 0x20) != 0 || (a2 & 0x40) != 0)
    || (a2 & 0x60) == 0x60 )
  {
    v29 = 1004;
LABEL_52:
    SetLastError_0(v29);
    return 0LL;
  }
  if ( !gpSysLocHashN )
    SetupSystemLocaleHashNode(0LL);
  v11 = a2 | 4;
  if ( v10 )
    v11 = a2;
  v12 = v11 | 0x20;
  if ( (v11 & 0x70) != 0 )
    v12 = v11;
  if ( (v12 & 0x80u) == 0 )
    v13 = RtlpCreateProcessRegistryInfo(&v47);
  else
    v13 = RtlpInitializeLangRegistryInfo(&v47);
  if ( v13 < 0 )
  {
    v29 = RtlNtStatusToDosError(v13);
    goto LABEL_52;
  }
  v14 = v12;
  if ( (v12 & 0x40) == 0 )
    goto LABEL_16;
  P = 0LL;
  v28 = RtlpLoadMachineUIByPolicy(0LL, v47, &P);
  if ( P )
  {
    if ( !v28 )
      goto LABEL_61;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = 0LL;
  }
  if ( (unsigned int)RtlpLoadUserUIByPolicy(0LL, v47, &P) )
    goto LABEL_47;
  if ( P )
  {
LABEL_61:
    v4 = 1;
    v30 = 28LL * *(__int16 *)(*((_QWORD *)P + 3) + 4LL);
    v31 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v47 + 24) + 16LL) + v30 + 4);
    LanguageId = v31;
    if ( (_WORD)v31 )
    {
      if ( (v12 & 4) != 0 )
      {
        if ( (_WORD)v31 == 5120 )
        {
          LOWORD(v31) = 4096;
          LanguageId = 4096;
        }
        if ( NlsConvertIntegerToString((unsigned __int16)v31, 0x10u, 4u, v59, 0x104u) )
          goto LABEL_47;
        if ( a4 )
        {
          Buffer = (PWCH)v59;
LABEL_69:
          v33 = a1(Buffer, a3);
          goto LABEL_72;
        }
        v34 = (PWCH)v59;
        goto LABEL_71;
      }
      if ( (_WORD)v31 == 4096 )
      {
        v35 = *(__int16 *)(*(_QWORD *)(*(_QWORD *)(v47 + 24) + 16LL) + v30 + 6);
        if ( (__int16)v35 > 0 )
        {
          RtlInitUnicodeString(
            &String,
            (PCWSTR)(*(_QWORD *)(*(_QWORD *)(v47 + 32) + 24LL)
                   + 2LL * *(__int16 *)(*(_QWORD *)(*(_QWORD *)(v47 + 32) + 16LL) + 2 * v35)));
LABEL_77:
          if ( a4 )
          {
            Buffer = String.Buffer;
            goto LABEL_69;
          }
          v34 = String.Buffer;
LABEL_71:
          v33 = NlsDispatchAnsiEnumProc(*(unsigned int *)gpSysLocHashN, a1, v12, v34, 0LL, 0, 0, a3, 4);
LABEL_72:
          if ( v33 != 1 )
            return v8;
        }
      }
      else
      {
        String.Buffer = (PWCH)v60;
        String.MaximumLength = 170;
        if ( RtlLCIDToCultureName(v31, &String) )
          goto LABEL_77;
      }
    }
LABEL_47:
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  LOBYTE(v14) = v12;
  if ( v4 == 1 )
    goto LABEL_37;
  v14 = v12 | 0x20;
LABEL_16:
  if ( (NtQueryInstallUILanguage(&LanguageId) & 0xC0000000) == 0xC0000000 )
  {
    SystemDefaultUILanguage = GetSystemDefaultUILanguage();
    LanguageId = SystemDefaultUILanguage;
  }
  else
  {
    SystemDefaultUILanguage = LanguageId;
  }
  if ( ((SystemDefaultUILanguage - 4096) & 0xFBFF) == 0 )
    goto LABEL_85;
  if ( (v14 & 4) != 0 )
  {
    if ( !NlsConvertIntegerToString(SystemDefaultUILanguage, 0x10u, 4u, v59, 0x104u) )
    {
      if ( a4 )
      {
        v16 = (PWCH)v59;
LABEL_23:
        v17 = a1(v16, a3);
        goto LABEL_24;
      }
      v36 = (PWCH)v59;
      v37 = *(unsigned int *)gpSysLocHashN;
      goto LABEL_84;
    }
LABEL_85:
    *(_WORD *)v59 = 0;
    goto LABEL_25;
  }
  String.Buffer = (PWCH)v60;
  String.MaximumLength = 170;
  if ( !RtlLCIDToCultureName(SystemDefaultUILanguage, &String) )
    goto LABEL_85;
  if ( a4 )
  {
    v16 = String.Buffer;
    goto LABEL_23;
  }
  v36 = String.Buffer;
  v37 = *(unsigned int *)gpSysLocHashN;
LABEL_84:
  v17 = NlsDispatchAnsiEnumProc(v37, a1, v14, v36, 0LL, 0, 0, a3, 4);
LABEL_24:
  if ( v17 != 1 )
    return v8;
LABEL_25:
  v18 = 0;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8LL * *(unsigned __int16 *)(*(_QWORD *)(v47 + 24) + 6LL));
  if ( !Heap )
  {
    v38 = RtlNtStatusToDosError(-1073741801);
    SetLastError_0(v38);
    v8 = 0;
    goto LABEL_37;
  }
  v20 = v47;
  v21 = 0LL;
  v51 = 0;
  if ( !*(_WORD *)(*(_QWORD *)(v47 + 24) + 6LL) )
  {
LABEL_35:
    qsort(Heap, (unsigned int)v21, 8uLL, QsortStringcompareFunc);
    v26 = 0;
    if ( !(_DWORD)v21 )
      goto LABEL_36;
    v41 = (PCWSTR *)Heap;
    while ( 1 )
    {
      v42 = *v41;
      if ( (v14 & 4) != 0 )
      {
        RtlInitUnicodeString(&String, *v41);
        if ( !RtlCultureNameToLCID(&String, &Lcid) )
          goto LABEL_102;
        v43 = Lcid;
        if ( Lcid == 5120 )
          v43 = 4096;
        Lcid = v43;
        if ( NlsConvertIntegerToString((unsigned __int16)v43, 0x10u, 4u, v59, 0x104u) )
          goto LABEL_102;
        v42 = (PCWSTR)v59;
      }
      if ( v55 )
        v44 = a1((PWCH)v42, v56);
      else
        v44 = NlsDispatchAnsiEnumProc(*(unsigned int *)gpSysLocHashN, a1, v14, v42, 0LL, 0, 0, v56, 4);
      if ( v44 != 1 )
        goto LABEL_104;
LABEL_102:
      ++v26;
      ++v41;
      if ( v26 >= (unsigned int)v21 )
        goto LABEL_103;
    }
  }
  v54 = v14 & 0x10;
  v22 = v54 != 0 ? 34848 : 2080;
  while ( 1 )
  {
    LODWORD(P) = v21;
    memset_0(v61, 0, 0xAAuLL);
    v23 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 24) + 16LL) + 28LL * v18);
    v58 = v61;
    v57[1] = 170;
    if ( (unsigned __int16)(*v23 & v22) != 0 && (*v23 & 0x1000) == 0 )
      break;
LABEL_34:
    v25 = *(_QWORD *)(v20 + 24);
    v18 = v51 + 1;
    v51 = v18;
    if ( v18 >= *(unsigned __int16 *)(v25 + 6) )
      goto LABEL_35;
  }
  if ( (RtlpGetNameFromLangInfoNode(v20, v23, v57) & 0xC0000000) == 0xC0000000
    || (RtlpGetLCIDFromLangInfoNode(v47, v23, &v48) & 0xC0000000) == 0xC0000000
    || (LOBYTE(v24) = v54 == 0, (RtlpIsQualifiedLanguage(v47, v23, v24) & 0xC0000000) == 0xC0000000)
    || LanguageId == v48 )
  {
LABEL_33:
    v20 = v47;
    goto LABEL_34;
  }
  v39 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v57[0] + 2LL);
  v40 = (unsigned int)v21;
  *((_QWORD *)Heap + v21) = v39;
  if ( v39 )
  {
    v21 = (unsigned int)(v21 + 1);
    if ( (int)RtlStringCbCopyW(v39, v57[0] + 2LL, v58) < 0 )
    {
      v21 = (unsigned int)P;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)Heap + v40));
      *((_QWORD *)Heap + v40) = 0LL;
    }
    goto LABEL_33;
  }
  SetLastError_0(8u);
  v53 = 0;
LABEL_103:
  if ( (_DWORD)v21 )
  {
LABEL_104:
    v45 = (PVOID *)Heap;
    do
    {
      if ( *v45 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v45);
        *v45 = 0LL;
      }
      ++v45;
      --v21;
    }
    while ( v21 );
  }
LABEL_36:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  v8 = v53;
LABEL_37:
  if ( (v14 & 0x80u) != 0 )
  {
    if ( v47 )
      RtlpMuiFreeLangRegistryInfo();
  }
  return v8;
}
