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
  __int64 RcConfig; // rax
  char *v24; // rdi
  ULONG v25; // esi
  int v26; // eax
  __int64 v27; // rdx
  PVOID v28; // rsi
  __int64 v29; // rax
  char v30; // al
  _BYTE *v31; // rcx
  wchar_t *Heap; // rax
  __int64 v33; // rax
  WCHAR *i; // rcx
  __int64 v35; // rax
  char *v36; // rax
  __int64 v37; // rax
  int v38; // r9d
  unsigned __int8 *v39; // rcx
  char v40; // [rsp+50h] [rbp-AA8h] BYREF
  NTSTATUS OverlayFilePathUsingChecksum; // [rsp+54h] [rbp-AA4h]
  char v42; // [rsp+58h] [rbp-AA0h]
  char v43; // [rsp+59h] [rbp-A9Fh]
  LANGID v44; // [rsp+5Ah] [rbp-A9Eh]
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A98h] BYREF
  PVOID v46; // [rsp+70h] [rbp-A88h]
  __int64 v47; // [rsp+78h] [rbp-A80h] BYREF
  void *v48; // [rsp+80h] [rbp-A78h] BYREF
  unsigned int v49; // [rsp+88h] [rbp-A70h] BYREF
  SIZE_T Sizea; // [rsp+8Ch] [rbp-A6Ch] BYREF
  SIZE_T v51; // [rsp+98h] [rbp-A60h] BYREF
  _UNICODE_STRING Destination; // [rsp+A0h] [rbp-A58h] BYREF
  _UNICODE_STRING LocaleName; // [rsp+B0h] [rbp-A48h] BYREF
  HANDLE v54; // [rsp+C0h] [rbp-A38h] BYREF
  PVOID BaseAddressa; // [rsp+C8h] [rbp-A30h] BYREF
  PVOID v56; // [rsp+D0h] [rbp-A28h] BYREF
  _UNICODE_STRING Str; // [rsp+D8h] [rbp-A20h] BYREF
  PVOID *v58; // [rsp+E8h] [rbp-A10h]
  PCUNICODE_STRING v59; // [rsp+F0h] [rbp-A08h] BYREF
  wchar_t *v60; // [rsp+F8h] [rbp-A00h]
  char *v61; // [rsp+100h] [rbp-9F8h]
  SIZE_T *v62; // [rsp+108h] [rbp-9F0h]
  UNICODE_STRING v63; // [rsp+110h] [rbp-9E8h] BYREF
  UNICODE_STRING v64; // [rsp+120h] [rbp-9D8h] BYREF
  __int64 v65; // [rsp+130h] [rbp-9C8h] BYREF
  int v66; // [rsp+138h] [rbp-9C0h]
  __int128 v67; // [rsp+140h] [rbp-9B8h]
  __int128 v68; // [rsp+150h] [rbp-9A8h]
  __int128 v69; // [rsp+160h] [rbp-998h]
  __int64 v70; // [rsp+170h] [rbp-988h]
  WCHAR v71[2]; // [rsp+17Ch] [rbp-97Ch] BYREF
  WCHAR Source[352]; // [rsp+180h] [rbp-978h] BYREF
  char v73; // [rsp+440h] [rbp-6B8h] BYREF
  _WORD v74[352]; // [rsp+480h] [rbp-678h] BYREF
  char v75; // [rsp+740h] [rbp-3B8h] BYREF
  char v76[704]; // [rsp+7F0h] [rbp-308h] BYREF

  v62 = Size;
  v58 = BaseAddress;
  v44 = LanguageId;
  v46 = DllHandle;
  v54 = 0LL;
  v49 = 0;
  v7 = 0LL;
  *(_QWORD *)&Str.Length = 0LL;
  LODWORD(v47) = 0;
  v8 = 0LL;
  v60 = 0LL;
  v51 = 0LL;
  v59 = 0LL;
  v42 = 0;
  v65 = 72LL;
  v66 = 1;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v40 = 0;
  v56 = 0LL;
  BaseAddressa = 0LL;
  v43 = 1;
  v9 = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  v10 = (WCHAR *)v76;
  v61 = v76;
  Sizea = 0x1000002BELL;
  if ( !DllHandle || !LanguageId || !BaseAddress )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v11 = LdrpGetFromMUIMemCache((unsigned __int64)DllHandle, LanguageId, &v51, 4);
  if ( v11 == (_DWORD *)-1LL )
  {
    v14 = Flags;
    v15 = Flags & 0x400000;
    if ( (Flags & 0x400000) == 0 )
    {
      *v58 = 0LL;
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
        *Size = v51;
      }
      OverlayFilePathUsingChecksum = 0;
      return 0;
    }
    v14 = Flags;
    v15 = Flags & 0x400000;
  }
  v48 = 0LL;
  if ( v15 )
  {
    DataModulePath = -1073741767;
  }
  else
  {
    DataModulePath = LdrpGetDataModulePath((__int64)v46, Source, v12, &v49, (wchar_t **)&Str, &v47, &DestinationString);
    v7 = *(const wchar_t **)&Str.Length;
    v9 = *(_QWORD *)&DestinationString.Length;
  }
  if ( DataModulePath < 0 )
  {
    ModuleInfoFromVirtualMemory = LdrpGetModuleInfoFromVirtualMemory(
                                    v46,
                                    Source,
                                    0x2BEu,
                                    &v49,
                                    &BaseAddressa,
                                    &v47,
                                    &v40);
    OverlayFilePathUsingChecksum = ModuleInfoFromVirtualMemory;
    if ( ModuleInfoFromVirtualMemory < 0 )
    {
      goto LABEL_43;
    }
    v7 = (const wchar_t *)BaseAddressa;
    *(_QWORD *)&Str.Length = BaseAddressa;
  }
  v17 = v49 & 0xFFFFFFFE;
  if ( v17 >= 0x2BE )
  {
    _report_rangecheckfailure();
  }
  *(WCHAR *)((char *)Source + v17) = 0;
  if ( wcsrchr(v7, 0x7Eu) && (int)LdrpCnvrtShortToLongFileName(Source, v7, &v56) >= 0 )
  {
    v7 = (const wchar_t *)v56;
    *(_QWORD *)&Str.Length = v56;
    v35 = -1LL;
    do
    {
      ++v35;
    }
    while ( *((_WORD *)v56 + v35) );
    LODWORD(v47) = 2 * v35;
  }
  *(_DWORD *)(&Destination.MaximumLength + 1) = 0;
  *(_QWORD *)&LocaleName.Length = 0LL;
  LocaleName.Buffer = 0LL;
  v64.Buffer = v74;
  *(_DWORD *)&v64.Length = 46006272;
  v63.Buffer = 0LL;
  *(_DWORD *)&v63.Length = 0;
  if ( (unsigned __int64)(unsigned int)v47 + 12 > 0x3C )
  {
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)v47 + 10);
    v8 = Heap;
    v60 = Heap;
    if ( !Heap )
    {
      ModuleInfoFromVirtualMemory = -1073741801;
LABEL_92:
      OverlayFilePathUsingChecksum = ModuleInfoFromVirtualMemory;
      goto LABEL_43;
    }
    Destination.Buffer = Heap;
    Destination.MaximumLength = 2 * (v47 + 5);
    v7 = *(const wchar_t **)&Str.Length;
    v9 = *(_QWORD *)&DestinationString.Length;
  }
  else
  {
    Destination.Buffer = (wchar_t *)&v73;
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
    RtlActivateActivationContextUnsafeFast((__int64)&v65, v9);
  }
  v21 = LdrpQuerySxSMUIFile(&Destination, v44, &v64, &v63, &v59);
  if ( v9 )
  {
    RtlDeactivateActivationContextUnsafeFast((__int64)&v65);
  }
  if ( v21 >= 0 )
  {
    v42 = 1;
    DestinationString.Buffer = v59->Buffer;
    DestinationString.Length = v59->Length;
    DestinationString.MaximumLength = v59->MaximumLength;
  }
  if ( v42 )
  {
    HIDWORD(Sizea) = 0;
    goto LABEL_39;
  }
  DestinationString.Buffer = v74;
  *(_DWORD *)&DestinationString.Length = 46006272;
  if ( v20 )
  {
    v33 = -1LL;
    do
    {
      ++v33;
    }
    while ( Source[v33] );
    for ( i = &v71[(unsigned int)v33]; i > Source && *i != 92; --i )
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
  LocaleName.Buffer = (wchar_t *)&v75;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(v44, &LocaleName, 2u, 0) < 0 )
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
    RcConfig = LdrpGetRcConfig(v46);
    if ( RcConfig )
    {
      v24 = (char *)(RcConfig + 28);
      OverlayFilePathUsingChecksum = GetOverlayFilePathUsingChecksum(
                                       LocaleName.Buffer,
                                       DestinationString.Buffer,
                                       Destination.Buffer,
                                       (char *)(RcConfig + 28),
                                       (unsigned int *)&Sizea,
                                       v76);
      if ( OverlayFilePathUsingChecksum == STATUS_BUFFER_TOO_SMALL )
      {
        v36 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)Sizea);
        v10 = (WCHAR *)v36;
        v61 = v36;
        if ( v36 )
        {
          OverlayFilePathUsingChecksum = GetOverlayFilePathUsingChecksum(
                                           LocaleName.Buffer,
                                           DestinationString.Buffer,
                                           Destination.Buffer,
                                           v24,
                                           (unsigned int *)&Sizea,
                                           v36);
        }
      }
      if ( OverlayFilePathUsingChecksum >= 0 && RtlInitUnicodeStringEx(&Str, v10) >= 0 )
      {
        v25 = Flags;
        ModuleInfoFromVirtualMemory = LdrMapAndVerifyResourceFile(
                                        v46,
                                        &Str.Length,
                                        v40,
                                        Flags,
                                        LocaleName.Buffer,
                                        2,
                                        &v54,
                                        &v51,
                                        (unsigned __int64 *)&v48);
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
            v40,
            Flags,
            &LocaleName.Length);
        }
        goto LABEL_40;
      }
    }
  }
LABEL_39:
  v25 = Flags;
LABEL_40:
  v26 = LdrMapAndVerifyResourceFile(
          v46,
          &DestinationString.Length,
          v40,
          v25,
          LocaleName.Buffer,
          SHIDWORD(Sizea),
          &v54,
          &v51,
          (unsigned __int64 *)&v48);
  ModuleInfoFromVirtualMemory = v26;
  OverlayFilePathUsingChecksum = v26;
  if ( !v20
    && (v26 == -1073741766 || v26 == -1073741772)
    && LdrpGetFileDriverStoreRoot((unsigned __int64)Source, v27, v74) )
  {
    DestinationString.Buffer = v74;
    v37 = -1LL;
    do
    {
      ++v37;
    }
    while ( v74[v37] );
    DestinationString.Length = 2 * v37;
    DestinationString.MaximumLength = 702;
    RtlAppendUnicodeToString(&DestinationString, L"\\");
    RtlAppendUnicodeStringToString(&DestinationString, &LocaleName);
    RtlAppendUnicodeToString(&DestinationString, L"\\");
    RtlAppendUnicodeToString(&DestinationString, Destination.Buffer);
    v38 = v25;
    v28 = v46;
    ModuleInfoFromVirtualMemory = LdrMapAndVerifyResourceFile(
                                    v46,
                                    &DestinationString.Length,
                                    v40,
                                    v38,
                                    LocaleName.Buffer,
                                    SHIDWORD(Sizea),
                                    &v54,
                                    &v51,
                                    (unsigned __int64 *)&v48);
    OverlayFilePathUsingChecksum = ModuleInfoFromVirtualMemory;
    goto LABEL_44;
  }
LABEL_43:
  v28 = v46;
LABEL_44:
  v29 = (__int64)v48;
  if ( !v48 )
  {
    v29 = -1LL;
  }
  v48 = (void *)v29;
  if ( ModuleInfoFromVirtualMemory == -1073741659
    || ModuleInfoFromVirtualMemory == -1073741801
    || ModuleInfoFromVirtualMemory == -1073741523 )
  {
    v30 = 0;
  }
  else
  {
    v30 = v43;
  }
  if ( v30 )
  {
    LdrpSetAlternateResourceModuleHandle(
      (__int64)v28,
      &v48,
      &v54,
      0LL,
      v44,
      v15 != 0 ? 33 : 1,
      ModuleInfoFromVirtualMemory,
      v51);
  }
  if ( v48 == (void *)-1LL )
  {
    *v58 = 0LL;
  }
  else
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v31 = (char *)NtCurrentPeb()->SharedData + 555;
    }
    else
    {
      v31 = (_BYTE *)(&SharedUserData + 901);
    }
    if ( (*v31 & 1) != 0 )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v39 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
      }
      else
      {
        v39 = (_BYTE *)(&SharedUserData + 900);
      }
      LdrpTraceLoadMUIDll(&DestinationString.Length, *v39);
    }
    *v58 = v48;
    if ( v62 )
    {
      *v62 = v51;
    }
    ModuleInfoFromVirtualMemory = 0;
    OverlayFilePathUsingChecksum = 0;
  }
  if ( BaseAddressa )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddressa);
    ModuleInfoFromVirtualMemory = OverlayFilePathUsingChecksum;
  }
  if ( v56 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v56);
    ModuleInfoFromVirtualMemory = OverlayFilePathUsingChecksum;
  }
  if ( v8 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    ModuleInfoFromVirtualMemory = OverlayFilePathUsingChecksum;
  }
  if ( v10 && v76 != (char *)v10 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    return OverlayFilePathUsingChecksum;
  }
  return ModuleInfoFromVirtualMemory;
}
