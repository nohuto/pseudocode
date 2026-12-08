/*
 * XREFs of LdrLoadAlternateResourceModuleEx
 * Callers:
 *     LdrLoadAlternateResourceModule
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpResSearchResourceMappedFile
 *     LdrResSearchResource
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     GetOverlayFilePathUsingChecksum
 *     LdrMapAndVerifyResourceFile
 *     LdrpCnvrtShortToLongFileName
 *     LdrpGetDataModulePath
 *     LdrpGetFileDriverStoreRoot
 *     LdrpGetFromMUIMemCache
 *     LdrpGetModuleInfoFromVirtualMemory
 *     LdrpGetRcConfig
 *     LdrpLogMapAndVerifyResourceFileFailure
 *     LdrpQuerySxSMUIFile
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrpTraceLoadMUIDll
 *     RtlActivateActivationContextUnsafeFast
 *     RtlAllocateHeap
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlFreeHeap
 *     RtlGetCurrentServiceSessionId
 *     RtlInitUnicodeStringEx
 *     RtlLcidToLocaleName
 *     wcsrchr
 */

NTSTATUS LdrLoadAlternateResourceModuleEx(
        PVOID DllHandle,
        LANGID LanguageId,
        PVOID *BaseAddress,
        SIZE_T *Size,
        ULONG Flags)
{
  const wchar_t *v7; // rdi
  wchar_t *v8; // r13
  __int64 v9; // rsi
  WCHAR *v10; // r14
  _DWORD *v11; // rax
  __int64 v12; // r8
  ULONG v14; // r15d
  ULONG v15; // r12d
  int DataModulePath; // eax
  unsigned __int64 v17; // rax
  int ModuleInfoFromVirtualMemory; // edi
  const WCHAR *v19; // rdx
  int v20; // r15d
  int v21; // edi
  WCHAR *v22; // rdx
  __int64 v23; // rdx
  char *RcConfig; // rax
  char *v25; // rdi
  ULONG v26; // esi
  int v27; // eax
  __int64 v28; // rdx
  PVOID v29; // rsi
  __int64 v30; // rax
  char v31; // al
  _BYTE *v32; // rcx
  wchar_t *Heap; // rax
  __int64 v34; // rax
  WCHAR *i; // rcx
  __int64 v36; // rax
  char *v37; // rax
  __int64 v38; // rax
  int v39; // r9d
  unsigned __int8 *v40; // rcx
  char v41; // [rsp+50h] [rbp-AA8h] BYREF
  NTSTATUS OverlayFilePathUsingChecksum; // [rsp+54h] [rbp-AA4h]
  char v43; // [rsp+58h] [rbp-AA0h]
  char v44; // [rsp+59h] [rbp-A9Fh]
  LANGID v45; // [rsp+5Ah] [rbp-A9Eh]
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A98h] BYREF
  PVOID v47; // [rsp+70h] [rbp-A88h]
  __int64 v48; // [rsp+78h] [rbp-A80h] BYREF
  void *v49; // [rsp+80h] [rbp-A78h] BYREF
  unsigned int v50; // [rsp+88h] [rbp-A70h] BYREF
  SIZE_T Sizea; // [rsp+8Ch] [rbp-A6Ch] BYREF
  SIZE_T v52; // [rsp+98h] [rbp-A60h] BYREF
  _UNICODE_STRING Destination; // [rsp+A0h] [rbp-A58h] BYREF
  _UNICODE_STRING LocaleName; // [rsp+B0h] [rbp-A48h] BYREF
  HANDLE v55; // [rsp+C0h] [rbp-A38h] BYREF
  PVOID BaseAddressa; // [rsp+C8h] [rbp-A30h] BYREF
  PVOID v57; // [rsp+D0h] [rbp-A28h] BYREF
  _UNICODE_STRING Str; // [rsp+D8h] [rbp-A20h] BYREF
  PVOID *v59; // [rsp+E8h] [rbp-A10h]
  PCUNICODE_STRING v60; // [rsp+F0h] [rbp-A08h] BYREF
  wchar_t *v61; // [rsp+F8h] [rbp-A00h]
  char *v62; // [rsp+100h] [rbp-9F8h]
  SIZE_T *v63; // [rsp+108h] [rbp-9F0h]
  UNICODE_STRING v64; // [rsp+110h] [rbp-9E8h] BYREF
  UNICODE_STRING v65; // [rsp+120h] [rbp-9D8h] BYREF
  __int64 v66; // [rsp+130h] [rbp-9C8h] BYREF
  int v67; // [rsp+138h] [rbp-9C0h]
  __int128 v68; // [rsp+140h] [rbp-9B8h]
  __int128 v69; // [rsp+150h] [rbp-9A8h]
  __int128 v70; // [rsp+160h] [rbp-998h]
  __int64 v71; // [rsp+170h] [rbp-988h]
  WCHAR v72[2]; // [rsp+17Ch] [rbp-97Ch] BYREF
  WCHAR Source[352]; // [rsp+180h] [rbp-978h] BYREF
  char v74; // [rsp+440h] [rbp-6B8h] BYREF
  _WORD v75[352]; // [rsp+480h] [rbp-678h] BYREF
  char v76; // [rsp+740h] [rbp-3B8h] BYREF
  char v77[704]; // [rsp+7F0h] [rbp-308h] BYREF

  v63 = Size;
  v59 = BaseAddress;
  v45 = LanguageId;
  v47 = DllHandle;
  v55 = 0LL;
  v50 = 0;
  v7 = 0LL;
  *(_QWORD *)&Str.Length = 0LL;
  LODWORD(v48) = 0;
  v8 = 0LL;
  v61 = 0LL;
  v52 = 0LL;
  v60 = 0LL;
  v43 = 0;
  v66 = 72LL;
  v67 = 1;
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v41 = 0;
  v57 = 0LL;
  BaseAddressa = 0LL;
  v44 = 1;
  v9 = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  v10 = (WCHAR *)v77;
  v62 = v77;
  Sizea = 0x1000002BELL;
  if ( !DllHandle || !LanguageId || !BaseAddress )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v11 = LdrpGetFromMUIMemCache((unsigned __int64)DllHandle, LanguageId, &v52, 4);
  if ( v11 == (_DWORD *)-1LL )
  {
    v14 = Flags;
    v15 = Flags & 0x400000;
    if ( (Flags & 0x400000) == 0 )
    {
      *v59 = 0LL;
      return STATUS_MUI_FILE_NOT_LOADED;
    }
  }
  else
  {
    if ( v11 )
    {
      *BaseAddress = v11;
      if ( Size )
      {
        *Size = v52;
      }
      OverlayFilePathUsingChecksum = 0;
      return 0;
    }
    v14 = Flags;
    v15 = Flags & 0x400000;
  }
  v49 = 0LL;
  if ( v15 )
  {
    DataModulePath = -1073741767;
  }
  else
  {
    DataModulePath = LdrpGetDataModulePath((__int64)v47, Source, v12, &v50, (wchar_t **)&Str, &v48, &DestinationString);
    v7 = *(const wchar_t **)&Str.Length;
    v9 = *(_QWORD *)&DestinationString.Length;
  }
  if ( DataModulePath < 0 )
  {
    ModuleInfoFromVirtualMemory = LdrpGetModuleInfoFromVirtualMemory(
                                    v47,
                                    Source,
                                    0x2BEu,
                                    &v50,
                                    &BaseAddressa,
                                    &v48,
                                    &v41);
    OverlayFilePathUsingChecksum = ModuleInfoFromVirtualMemory;
    if ( ModuleInfoFromVirtualMemory < 0 )
    {
      goto LABEL_43;
    }
    v7 = (const wchar_t *)BaseAddressa;
    *(_QWORD *)&Str.Length = BaseAddressa;
  }
  v17 = v50 & 0xFFFFFFFE;
  if ( v17 >= 0x2BE )
  {
    _report_rangecheckfailure();
  }
  *(WCHAR *)((char *)Source + v17) = 0;
  if ( wcsrchr(v7, 0x7Eu) && (int)LdrpCnvrtShortToLongFileName(Source, v7, &v57) >= 0 )
  {
    v7 = (const wchar_t *)v57;
    *(_QWORD *)&Str.Length = v57;
    v36 = -1LL;
    do
    {
      ++v36;
    }
    while ( *((_WORD *)v57 + v36) );
    LODWORD(v48) = 2 * v36;
  }
  *(_DWORD *)(&Destination.MaximumLength + 1) = 0;
  *(_QWORD *)&LocaleName.Length = 0LL;
  LocaleName.Buffer = 0LL;
  v65.Buffer = v75;
  *(_DWORD *)&v65.Length = 46006272;
  v64.Buffer = 0LL;
  *(_DWORD *)&v64.Length = 0;
  if ( (unsigned __int64)(unsigned int)v48 + 12 > 0x3C )
  {
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)v48 + 10);
    v8 = Heap;
    v61 = Heap;
    if ( !Heap )
    {
      ModuleInfoFromVirtualMemory = -1073741801;
LABEL_92:
      OverlayFilePathUsingChecksum = ModuleInfoFromVirtualMemory;
      goto LABEL_43;
    }
    Destination.Buffer = Heap;
    Destination.MaximumLength = 2 * (v48 + 5);
    v7 = *(const wchar_t **)&Str.Length;
    v9 = *(_QWORD *)&DestinationString.Length;
  }
  else
  {
    Destination.Buffer = (wchar_t *)&v74;
    Destination.MaximumLength = 60;
  }
  Destination.Length = 0;
  ModuleInfoFromVirtualMemory = RtlAppendUnicodeToString(&Destination, v7);
  OverlayFilePathUsingChecksum = ModuleInfoFromVirtualMemory;
  if ( ModuleInfoFromVirtualMemory < 0 )
  {
    goto LABEL_43;
  }
  v19 = L".mun";
  v20 = v14 & 0x1000000;
  if ( !v20 )
  {
    v19 = L".mui";
  }
  ModuleInfoFromVirtualMemory = RtlAppendUnicodeToString(&Destination, v19);
  OverlayFilePathUsingChecksum = ModuleInfoFromVirtualMemory;
  if ( ModuleInfoFromVirtualMemory < 0 )
  {
    goto LABEL_43;
  }
  if ( v9 )
  {
    RtlActivateActivationContextUnsafeFast((__int64)&v66, v9);
  }
  v21 = LdrpQuerySxSMUIFile(&Destination, v45, &v65, &v64, &v60);
  if ( v9 )
  {
    RtlDeactivateActivationContextUnsafeFast((__int64)&v66);
  }
  if ( v21 >= 0 )
  {
    v43 = 1;
    DestinationString.Buffer = v60->Buffer;
    DestinationString.Length = v60->Length;
    DestinationString.MaximumLength = v60->MaximumLength;
  }
  if ( v43 )
  {
    HIDWORD(Sizea) = 0;
    goto LABEL_39;
  }
  DestinationString.Buffer = v75;
  *(_DWORD *)&DestinationString.Length = 46006272;
  if ( v20 )
  {
    v34 = -1LL;
    do
    {
      ++v34;
    }
    while ( Source[v34] );
    for ( i = &v72[(unsigned int)v34]; i > Source && *i != 92; --i )
    {
      ;
    }
    if ( i <= Source )
    {
      ModuleInfoFromVirtualMemory = -1073741686;
      goto LABEL_92;
    }
    i[1] = 0;
    RtlAppendUnicodeToString(&DestinationString, Source);
    v22 = L"SystemResources\\";
  }
  else
  {
    v22 = Source;
  }
  RtlAppendUnicodeToString(&DestinationString, v22);
  if ( v20 )
  {
    goto LABEL_35;
  }
  LocaleName.Buffer = (wchar_t *)&v76;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(v45, &LocaleName, 2u, 0) < 0 )
  {
    ModuleInfoFromVirtualMemory = -1073741811;
    goto LABEL_92;
  }
  RtlAppendUnicodeStringToString(&DestinationString, &LocaleName);
  RtlAppendUnicodeToString(&DestinationString, L"\\");
LABEL_35:
  RtlAppendUnicodeToString(&DestinationString, Destination.Buffer);
  if ( !v20 )
  {
    RcConfig = (char *)LdrpGetRcConfig((__int64)v47, v23, 0, 1);
    if ( RcConfig )
    {
      v25 = RcConfig + 28;
      OverlayFilePathUsingChecksum = GetOverlayFilePathUsingChecksum(
                                       LocaleName.Buffer,
                                       DestinationString.Buffer,
                                       Destination.Buffer,
                                       RcConfig + 28,
                                       (unsigned int *)&Sizea,
                                       v77);
      if ( OverlayFilePathUsingChecksum == STATUS_BUFFER_TOO_SMALL )
      {
        v37 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)Sizea);
        v10 = (WCHAR *)v37;
        v62 = v37;
        if ( v37 )
        {
          OverlayFilePathUsingChecksum = GetOverlayFilePathUsingChecksum(
                                           LocaleName.Buffer,
                                           DestinationString.Buffer,
                                           Destination.Buffer,
                                           v25,
                                           (unsigned int *)&Sizea,
                                           v37);
        }
      }
      if ( OverlayFilePathUsingChecksum >= 0 && RtlInitUnicodeStringEx(&Str, v10) >= 0 )
      {
        v26 = Flags;
        ModuleInfoFromVirtualMemory = LdrMapAndVerifyResourceFile(
                                        v47,
                                        &Str.Length,
                                        v41,
                                        Flags,
                                        LocaleName.Buffer,
                                        2,
                                        &v55,
                                        &v52,
                                        (unsigned __int64 *)&v49);
        OverlayFilePathUsingChecksum = ModuleInfoFromVirtualMemory;
        if ( ModuleInfoFromVirtualMemory >= 0 )
        {
          RtlInitUnicodeStringEx(&DestinationString, v10);
          goto LABEL_43;
        }
        if ( ModuleInfoFromVirtualMemory != -1073741772 && ModuleInfoFromVirtualMemory != -1073741766 )
        {
          LdrpLogMapAndVerifyResourceFileFailure(
            ModuleInfoFromVirtualMemory,
            &Str.Length,
            v41,
            Flags,
            &LocaleName.Length);
        }
        goto LABEL_40;
      }
    }
  }
LABEL_39:
  v26 = Flags;
LABEL_40:
  v27 = LdrMapAndVerifyResourceFile(
          v47,
          &DestinationString.Length,
          v41,
          v26,
          LocaleName.Buffer,
          SHIDWORD(Sizea),
          &v55,
          &v52,
          (unsigned __int64 *)&v49);
  ModuleInfoFromVirtualMemory = v27;
  OverlayFilePathUsingChecksum = v27;
  if ( !v20
    && (v27 == -1073741766 || v27 == -1073741772)
    && LdrpGetFileDriverStoreRoot((unsigned __int64)Source, v28, v75) )
  {
    DestinationString.Buffer = v75;
    v38 = -1LL;
    do
    {
      ++v38;
    }
    while ( v75[v38] );
    DestinationString.Length = 2 * v38;
    DestinationString.MaximumLength = 702;
    RtlAppendUnicodeToString(&DestinationString, L"\\");
    RtlAppendUnicodeStringToString(&DestinationString, &LocaleName);
    RtlAppendUnicodeToString(&DestinationString, L"\\");
    RtlAppendUnicodeToString(&DestinationString, Destination.Buffer);
    v39 = v26;
    v29 = v47;
    ModuleInfoFromVirtualMemory = LdrMapAndVerifyResourceFile(
                                    v47,
                                    &DestinationString.Length,
                                    v41,
                                    v39,
                                    LocaleName.Buffer,
                                    SHIDWORD(Sizea),
                                    &v55,
                                    &v52,
                                    (unsigned __int64 *)&v49);
    OverlayFilePathUsingChecksum = ModuleInfoFromVirtualMemory;
    goto LABEL_44;
  }
LABEL_43:
  v29 = v47;
LABEL_44:
  v30 = (__int64)v49;
  if ( !v49 )
  {
    v30 = -1LL;
  }
  v49 = (void *)v30;
  if ( ModuleInfoFromVirtualMemory == -1073741659
    || ModuleInfoFromVirtualMemory == -1073741801
    || ModuleInfoFromVirtualMemory == -1073741523 )
  {
    v31 = 0;
  }
  else
  {
    v31 = v44;
  }
  if ( v31 )
  {
    LdrpSetAlternateResourceModuleHandle(
      (__int64)v29,
      &v49,
      &v55,
      0LL,
      v45,
      v15 != 0 ? 33 : 1,
      ModuleInfoFromVirtualMemory,
      v52);
  }
  if ( v49 == (void *)-1LL )
  {
    *v59 = 0LL;
  }
  else
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v32 = (char *)NtCurrentPeb()->SharedData + 555;
    }
    else
    {
      v32 = (_BYTE *)(&SharedUserData + 901);
    }
    if ( (*v32 & 1) != 0 )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v40 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
      }
      else
      {
        v40 = (_BYTE *)(&SharedUserData + 900);
      }
      LdrpTraceLoadMUIDll(&DestinationString.Length, *v40);
    }
    *v59 = v49;
    if ( v63 )
    {
      *v63 = v52;
    }
    ModuleInfoFromVirtualMemory = 0;
    OverlayFilePathUsingChecksum = 0;
  }
  if ( BaseAddressa )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddressa);
    ModuleInfoFromVirtualMemory = OverlayFilePathUsingChecksum;
  }
  if ( v57 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v57);
    ModuleInfoFromVirtualMemory = OverlayFilePathUsingChecksum;
  }
  if ( v8 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    ModuleInfoFromVirtualMemory = OverlayFilePathUsingChecksum;
  }
  if ( v10 && v77 != (char *)v10 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    return OverlayFilePathUsingChecksum;
  }
  return ModuleInfoFromVirtualMemory;
}
