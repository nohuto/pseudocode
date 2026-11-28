/*
 * XREFs of Internal_EnumUILanguages @ 0x18005C080
 * Callers:
 *     EnumUILanguagesW @ 0x18005C060 (EnumUILanguagesW.c)
 *     EnumResourceLanguagesInternal @ 0x1800B18EC (EnumResourceLanguagesInternal.c)
 * Callees:
 *     NlsConvertIntegerToString @ 0x1800363A4 (NlsConvertIntegerToString.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     SetupSystemLocaleHashNode @ 0x18005C524 (SetupSystemLocaleHashNode.c)
 *     GetSystemDefaultUILanguage @ 0x180080EF0 (GetSystemDefaultUILanguage.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     RtlStringCbCopyW @ 0x1800CCB1E (RtlStringCbCopyW.c)
 *     NlsDispatchAnsiEnumProc @ 0x180107610 (NlsDispatchAnsiEnumProc.c)
 */

__int64 __fastcall Internal_EnumUILanguages(__int64 (__fastcall *a1)(PWCH, __int64), int a2, __int64 a3, int a4)
{
  __int64 v4; // rsi
  unsigned int v8; // r13d
  int v10; // edi
  int v11; // ecx
  unsigned int v12; // ebx
  NTSTATUS v13; // eax
  unsigned int v14; // edi
  LANGID SystemDefaultUILanguage; // cx
  PWCH v16; // rcx
  int v17; // eax
  PVOID Heap; // r14
  __int64 v19; // rbx
  unsigned int v20; // r13d
  _WORD *v21; // r13
  __int64 v22; // r8
  __int64 v23; // rax
  int v25; // eax
  ULONG v26; // ecx
  __int64 v27; // rdx
  LCID v28; // eax
  PWCH Buffer; // rcx
  PWCH v30; // r9
  __int64 v31; // rdx
  int v32; // eax
  int v33; // eax
  PWCH v34; // r9
  __int64 v35; // rcx
  ULONG v36; // eax
  PVOID v37; // rax
  __int64 v38; // rbx
  PCWSTR *v39; // rbx
  wchar_t *v40; // r9
  DWORD v41; // eax
  int v42; // eax
  PVOID *v43; // rbx
  LANGID LanguageId; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v46[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v47; // [rsp+64h] [rbp-9Ch]
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING String; // [rsp+70h] [rbp-90h] BYREF
  DWORD Lcid; // [rsp+80h] [rbp-80h] BYREF
  int v51; // [rsp+84h] [rbp-7Ch]
  int v52; // [rsp+88h] [rbp-78h]
  int v53; // [rsp+8Ch] [rbp-74h]
  int v54; // [rsp+90h] [rbp-70h]
  _WORD v55[4]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE *v56; // [rsp+A0h] [rbp-60h]
  wchar_t v57[264]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v58[176]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _BYTE v59[176]; // [rsp+370h] [rbp+270h] BYREF

  LODWORD(v4) = 0;
  v54 = a4;
  LanguageId = 0;
  v46[0] = 0;
  v45 = 0LL;
  v8 = 1;
  v51 = 1;
  if ( !a1 )
  {
    v26 = 87;
    goto LABEL_52;
  }
  if ( (a2 & 0xFFFFFF03) != 0
    || (v10 = a2 & 0xC, v10 == 12)
    || (a2 & 0x10) != 0 && ((a2 & 0x20) != 0 || (a2 & 0x40) != 0)
    || (a2 & 0x60) == 0x60 )
  {
    v26 = 1004;
LABEL_52:
    SetLastError_0(v26);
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
  if ( (v12 & 0x80u) != 0 )
    v13 = RtlpInitializeLangRegistryInfo(&v45);
  else
    v13 = RtlpCreateProcessRegistryInfo(&v45);
  if ( v13 < 0 )
  {
    v26 = RtlNtStatusToDosError(v13);
    goto LABEL_52;
  }
  v14 = v12;
  if ( (v12 & 0x40) == 0 )
    goto LABEL_16;
  P = 0LL;
  v25 = RtlpLoadMachineUIByPolicy(0LL, v45, &P);
  if ( P )
  {
    if ( !v25 )
      goto LABEL_61;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = 0LL;
  }
  if ( (unsigned int)RtlpLoadUserUIByPolicy(0LL, v45, &P) )
    goto LABEL_47;
  if ( P )
  {
LABEL_61:
    LOBYTE(v4) = 1;
    v27 = 28LL * *(__int16 *)(*((_QWORD *)P + 3) + 4LL);
    v28 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v45 + 24) + 16LL) + v27 + 4);
    LanguageId = v28;
    if ( !(_WORD)v28 )
      goto LABEL_47;
    if ( (v12 & 4) != 0 )
    {
      if ( (_WORD)v28 == 5120 )
      {
        LOWORD(v28) = 4096;
        LanguageId = 4096;
      }
      if ( NlsConvertIntegerToString((unsigned __int16)v28, 0x10u, 4u, v57, 0x104u) )
      {
LABEL_77:
        LOBYTE(v4) = 1;
LABEL_47:
        if ( P )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        goto LABEL_49;
      }
      if ( a4 )
      {
        Buffer = v57;
LABEL_73:
        v32 = a1(Buffer, a3);
        goto LABEL_76;
      }
      v30 = v57;
    }
    else
    {
      if ( (_WORD)v28 != 4096 )
      {
        LOBYTE(v4) = 1;
        String.Buffer = (PWCH)v58;
        String.MaximumLength = 170;
        if ( RtlLCIDToCultureName(v28, &String) )
        {
          v33 = a4
              ? a1(String.Buffer, a3)
              : NlsDispatchAnsiEnumProc(*(unsigned int *)gpSysLocHashN, a1, v12, String.Buffer, 0LL, 0, 0, a3, 4);
          if ( v33 != 1 )
            return v8;
        }
        goto LABEL_47;
      }
      v31 = *(__int16 *)(*(_QWORD *)(*(_QWORD *)(v45 + 24) + 16LL) + v27 + 6);
      if ( (__int16)v31 <= 0 )
        goto LABEL_77;
      RtlInitUnicodeString(
        &String,
        (PCWSTR)(*(_QWORD *)(*(_QWORD *)(v45 + 32) + 24LL)
               + 2LL * *(__int16 *)(*(_QWORD *)(*(_QWORD *)(v45 + 32) + 16LL) + 2 * v31)));
      if ( a4 )
      {
        Buffer = String.Buffer;
        goto LABEL_73;
      }
      v30 = String.Buffer;
    }
    v32 = NlsDispatchAnsiEnumProc(*(unsigned int *)gpSysLocHashN, a1, v12, v30, 0LL, 0, 0, a3, 4);
LABEL_76:
    if ( v32 != 1 )
      return v8;
    goto LABEL_77;
  }
LABEL_49:
  LOBYTE(v14) = v12;
  if ( (_BYTE)v4 == 1 )
    goto LABEL_37;
  v14 = v12 | 0x20;
  LODWORD(v4) = 0;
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
    goto LABEL_88;
  if ( (v14 & 4) != 0 )
  {
    if ( !NlsConvertIntegerToString(SystemDefaultUILanguage, 0x10u, 4u, v57, 0x104u) )
    {
      if ( a4 )
      {
        v16 = v57;
LABEL_23:
        v17 = a1(v16, a3);
        goto LABEL_24;
      }
      v34 = v57;
      v35 = *(unsigned int *)gpSysLocHashN;
      goto LABEL_87;
    }
LABEL_88:
    v57[0] = 0;
    goto LABEL_25;
  }
  String.Buffer = (PWCH)v58;
  String.MaximumLength = 170;
  if ( !RtlLCIDToCultureName(SystemDefaultUILanguage, &String) )
    goto LABEL_88;
  if ( a4 )
  {
    v16 = String.Buffer;
    goto LABEL_23;
  }
  v34 = String.Buffer;
  v35 = *(unsigned int *)gpSysLocHashN;
LABEL_87:
  v17 = NlsDispatchAnsiEnumProc(v35, a1, v14, v34, 0LL, 0, 0, a3, 4);
LABEL_24:
  if ( v17 != 1 )
    return v8;
LABEL_25:
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8LL * *(unsigned __int16 *)(*(_QWORD *)(v45 + 24) + 6LL));
  if ( !Heap )
  {
    v36 = RtlNtStatusToDosError(-1073741801);
    SetLastError_0(v36);
    v8 = 0;
    goto LABEL_37;
  }
  v19 = v45;
  v20 = 0;
  v47 = 0;
  if ( !*(_WORD *)(*(_QWORD *)(v45 + 24) + 6LL) )
  {
LABEL_35:
    qsort(Heap, (unsigned int)v4, 8uLL, QsortStringcompareFunc);
    v47 = 0;
    if ( !(_DWORD)v4 )
      goto LABEL_36;
    v39 = (PCWSTR *)Heap;
    while ( 1 )
    {
      v40 = (wchar_t *)*v39;
      if ( (v14 & 4) != 0 )
      {
        RtlInitUnicodeString(&String, *v39);
        if ( !RtlCultureNameToLCID(&String, &Lcid) )
          goto LABEL_105;
        v41 = Lcid;
        if ( Lcid == 5120 )
          v41 = 4096;
        Lcid = v41;
        if ( NlsConvertIntegerToString((unsigned __int16)v41, 0x10u, 4u, v57, 0x104u) )
          goto LABEL_105;
        v40 = v57;
      }
      if ( v54 )
        v42 = a1(v40, a3);
      else
        v42 = NlsDispatchAnsiEnumProc(*(unsigned int *)gpSysLocHashN, a1, v14, v40, 0LL, 0, 0, a3, 4);
      if ( v42 != 1 )
        goto LABEL_107;
LABEL_105:
      ++v39;
      if ( ++v47 >= (unsigned int)v4 )
        goto LABEL_106;
    }
  }
  v53 = v14 & 0x10;
  v52 = v53 != 0 ? 34848 : 2080;
  while ( 1 )
  {
    LODWORD(P) = v4;
    memset_0(v59, 0, 0xAAuLL);
    v21 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 24) + 16LL) + 28LL * v20);
    v56 = v59;
    v55[1] = 170;
    if ( (unsigned __int16)(*v21 & v52) != 0 && (*v21 & 0x1000) == 0 )
      break;
LABEL_34:
    v23 = *(_QWORD *)(v19 + 24);
    v20 = v47 + 1;
    v47 = v20;
    if ( v20 >= *(unsigned __int16 *)(v23 + 6) )
      goto LABEL_35;
  }
  if ( (RtlpGetNameFromLangInfoNode(v19, v21, v55) & 0xC0000000) == 0xC0000000
    || (RtlpGetLCIDFromLangInfoNode(v45, v21, v46) & 0xC0000000) == 0xC0000000
    || (LOBYTE(v22) = v53 == 0, (RtlpIsQualifiedLanguage(v45, v21, v22) & 0xC0000000) == 0xC0000000)
    || LanguageId == v46[0] )
  {
LABEL_33:
    v19 = v45;
    goto LABEL_34;
  }
  v37 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v55[0] + 2LL);
  v38 = (unsigned int)v4;
  *((_QWORD *)Heap + (unsigned int)v4) = v37;
  if ( v37 )
  {
    LODWORD(v4) = v4 + 1;
    if ( (int)RtlStringCbCopyW(v37, v55[0] + 2LL, v56) < 0 )
    {
      LODWORD(v4) = (_DWORD)P;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)Heap + v38));
      *((_QWORD *)Heap + v38) = 0LL;
    }
    goto LABEL_33;
  }
  SetLastError_0(8u);
  v51 = 0;
LABEL_106:
  if ( (_DWORD)v4 )
  {
LABEL_107:
    v43 = (PVOID *)Heap;
    v4 = (unsigned int)v4;
    do
    {
      if ( *v43 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v43);
        *v43 = 0LL;
      }
      ++v43;
      --v4;
    }
    while ( v4 );
  }
LABEL_36:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  v8 = v51;
LABEL_37:
  if ( (v14 & 0x80u) != 0 )
  {
    if ( v45 )
      RtlpMuiFreeLangRegistryInfo();
  }
  return v8;
}
