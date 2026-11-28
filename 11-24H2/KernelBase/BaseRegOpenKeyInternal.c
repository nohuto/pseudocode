/*
 * XREFs of BaseRegOpenKeyInternal @ 0x18004AF90
 * Callers:
 *     RegOpenKeyExInternalW @ 0x18004A6F0 (RegOpenKeyExInternalW.c)
 *     RegOpenKeyExInternalA @ 0x1800893E0 (RegOpenKeyExInternalA.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18004BD10 (Wow64NtOpenKey.c)
 *     ConstructKernelKeyPath @ 0x18004BE80 (ConstructKernelKeyPath.c)
 *     BaseRegOpenClassKey @ 0x18004F300 (BaseRegOpenClassKey.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x18004FAF0 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x180050190 (BaseRegGetKeySemantics.c)
 *     DaxLookasideGetCurrentUserSid @ 0x1800B5E7C (DaxLookasideGetCurrentUserSid.c)
 *     OpenClassesRootInternal @ 0x1800CDE44 (OpenClassesRootInternal.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180129D54 (IsTermsrvDeleteKeyPresent.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

ULONG __fastcall BaseRegOpenKeyInternal(
        HANDLE KeyHandle,
        UNICODE_STRING *Source,
        int a3,
        ACCESS_MASK a4,
        int a5,
        _QWORD *a6,
        void *a7)
{
  ACCESS_MASK v7; // r13d
  HANDLE v10; // r14
  HANDLE v11; // r15
  UNICODE_STRING v12; // xmm6
  USHORT v13; // ax
  __int64 v14; // rdx
  __int64 v15; // rcx
  int KeySemantics; // ebx
  __int64 v17; // r8
  __int64 v18; // r9
  NTSTATUS v19; // r15d
  char v20; // al
  char v21; // al
  ULONG v23; // eax
  WCHAR *Heap; // r13
  NTSTATUS CurrentUserSid; // ebx
  unsigned __int64 v26; // r15
  unsigned __int64 v27; // r9
  unsigned __int64 v28; // r9
  __int16 v29; // dx
  bool v30; // al
  UNICODE_STRING *v31; // rcx
  unsigned __int16 v32; // dx
  __int16 v33; // bx
  unsigned __int16 v34; // bx
  PVOID v35; // rax
  __int16 v36; // bx
  unsigned __int16 v37; // bx
  PVOID v38; // rax
  int v39; // ebx
  __int64 v40; // rdx
  int v41; // eax
  __int64 v42; // r15
  __int64 v43; // rcx
  unsigned __int64 v44; // rax
  int v45; // [rsp+28h] [rbp-320h]
  __int64 v46; // [rsp+30h] [rbp-318h]
  __int64 v47; // [rsp+38h] [rbp-310h]
  _WORD v48[2]; // [rsp+40h] [rbp-308h] BYREF
  ULONG Length; // [rsp+44h] [rbp-304h] BYREF
  PVOID P; // [rsp+48h] [rbp-300h] BYREF
  HANDLE TransactionHandle; // [rsp+50h] [rbp-2F8h]
  HANDLE KeyHandlea[2]; // [rsp+58h] [rbp-2F0h] BYREF
  _OBJECT_ATTRIBUTES v53; // [rsp+68h] [rbp-2E0h] BYREF
  int v54; // [rsp+98h] [rbp-2B0h]
  ACCESS_MASK v55; // [rsp+9Ch] [rbp-2ACh]
  UNICODE_STRING Sourcea; // [rsp+A0h] [rbp-2A8h] BYREF
  ULONG v57; // [rsp+B0h] [rbp-298h] BYREF
  ULONG ResultLength; // [rsp+B4h] [rbp-294h] BYREF
  _OBJECT_ATTRIBUTES v59; // [rsp+B8h] [rbp-290h] BYREF
  WCHAR v60; // [rsp+E8h] [rbp-260h]
  WCHAR *v61; // [rsp+F0h] [rbp-258h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F8h] [rbp-250h] BYREF
  _OBJECT_ATTRIBUTES KeyInformation; // [rsp+128h] [rbp-220h] BYREF
  _BYTE v64[400]; // [rsp+160h] [rbp-1E8h] BYREF

  v7 = a4;
  v55 = a4;
  v54 = a3;
  v10 = KeyHandle;
  v11 = a7;
  TransactionHandle = a7;
  memset(&v59, 0, 44);
  v12 = *Source;
  if ( Source->Length < 2u || (Source->Length & 1) != 0 || !Source->Buffer || !a6 )
  {
    KeySemantics = -1073741811;
    return RtlNtStatusToDosError(KeySemantics);
  }
  *a6 = 0LL;
  v13 = Source->Length - 2;
  Source->Length = v13;
  v59.Length = 48;
  v59.RootDirectory = KeyHandle;
  if ( (a3 & 8) != 0 )
    v59.Attributes = 320;
  else
    v59.Attributes = 64;
  v59.ObjectName = Source;
  *(_OWORD *)&v59.SecurityDescriptor = 0LL;
  if ( ((unsigned __int8)KeyHandle & 2) != 0 )
    goto LABEL_88;
  if ( (g_RegKrnGlobalState & 2) == 0 )
    goto LABEL_9;
  v57 = 0;
  if ( v13 < 0xEu )
    goto LABEL_104;
  if ( !_wcsnicmp(Source->Buffer, L"Classes\\", 7uLL) )
  {
    v42 = 0LL;
    if ( Source->Length <= 0xEu || Source->Buffer[7] == 92 )
    {
      v39 = 1;
      goto LABEL_137;
    }
    v11 = TransactionHandle;
  }
  if ( Source->Length < 0x20u || _wcsnicmp(Source->Buffer, L"Software\\Classes\\", 0x10uLL) )
    goto LABEL_104;
  v39 = 1;
  v42 = 1LL;
  if ( Source->Length > 0x20u && Source->Buffer[16] != 92 )
  {
LABEL_146:
    v11 = TransactionHandle;
LABEL_104:
    v39 = 0;
    goto LABEL_105;
  }
LABEL_137:
  if ( NtQueryKey(v10, KeyNameInformation, &dword_1803AFA68, 0x3Eu, &v57) < 0
    || dword_1803AFA68 != (unsigned __int16)word_1802EA3B0[v42]
    || _wcsnicmp(&word_1803AFA6C, off_180289CC0[v42], (unsigned __int16)word_1802EA3B4[v42])
    || !Handle && (unsigned int)OpenClassesRootInternal(v43, 0x2000000LL, &Handle, TransactionHandle) )
  {
    goto LABEL_146;
  }
  v44 = (unsigned __int16)word_1802EA3B8[v42];
  if ( Source->Length > (unsigned __int16)v44 )
  {
    Source->Length -= v44;
    Source->MaximumLength -= v44;
    Source->Buffer += v44 >> 1;
  }
  else
  {
    Source->Length = 0;
  }
  v10 = Handle;
  v11 = TransactionHandle;
LABEL_105:
  if ( !v39 )
  {
LABEL_9:
    memset(&KeyInformation, 0, 40);
    ResultLength = 0;
    P = 0LL;
    Length = 0;
    *(_QWORD *)&v53.Length = 0LL;
    LOWORD(v53.RootDirectory) = 0;
    BYTE2(v53.RootDirectory) = 0;
    KeyHandlea[0] = 0LL;
    LOBYTE(v48[0]) = 0;
    ObjectAttributes = v59;
    if ( v11 )
    {
      KeySemantics = ConstructKernelKeyPath(
                       v7,
                       (unsigned int)&ObjectAttributes,
                       (unsigned int)&Length,
                       (unsigned int)&v53,
                       (__int64)v48,
                       (__int64)&P);
      if ( KeySemantics < 0 )
        goto LABEL_17;
      v19 = NtOpenKeyTransactedEx(KeyHandlea, v7, &ObjectAttributes, a3 & 0x1C, TransactionHandle);
      if ( P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      if ( v19 < 0 )
        goto LABEL_16;
      if ( !LOBYTE(v48[0]) )
        goto LABEL_15;
    }
    else
    {
      KeySemantics = ConstructKernelKeyPath(
                       v7,
                       (unsigned int)&ObjectAttributes,
                       (unsigned int)&Length,
                       (unsigned int)&v53,
                       (__int64)v48,
                       (__int64)&P);
      if ( KeySemantics < 0 )
      {
LABEL_17:
        if ( KeySemantics == 1073741846 )
        {
          KeySemantics = NtQueryKey((HANDLE)*a6, KeyCachedInformation, &KeyInformation, 0x28u, &ResultLength);
          NtClose((HANDLE)*a6);
          if ( KeySemantics >= 0 )
            *a6 = SHIDWORD(KeyInformation.ObjectName);
        }
        goto LABEL_18;
      }
      v19 = NtOpenKeyEx(KeyHandlea, v7, &ObjectAttributes, a3 & 0x1C);
      if ( P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      if ( v19 < 0 )
      {
LABEL_16:
        KeySemantics = v19;
        goto LABEL_17;
      }
      if ( !LOBYTE(v48[0]) )
      {
LABEL_15:
        *a6 = KeyHandlea[0];
        goto LABEL_16;
      }
    }
    if ( Length )
    {
      Length &= 0xF01u;
      KeySemantics = NtSetInformationKey(KeyHandlea[0], KeySetHandleTagsInformation, &Length, 4u);
      if ( KeySemantics < 0 )
      {
        NtClose(KeyHandlea[0]);
        goto LABEL_17;
      }
    }
    goto LABEL_15;
  }
LABEL_88:
  memset_0(v64, 0, 0x182uLL);
  *(&v53.Length + 1) = 0;
  v53.RootDirectory = (HANDLE)0x18200000000LL;
  v53.ObjectName = (PUNICODE_STRING)v64;
  v53.Length = 0;
  KeySemantics = BaseRegGetKeySemantics(v10, Source);
  if ( KeySemantics >= 0 )
  {
    KeySemantics = BaseRegOpenClassKeyFromLocation(&v53, v10, Source, v7, 3, a3, a6, v11);
    if ( (v53.Length & 0x20) != 0 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v53.ObjectName);
  }
LABEL_18:
  if ( KeySemantics == -1073741772 )
  {
    if ( byte_1803B2A8A )
    {
      v21 = byte_1803B2A89;
    }
    else
    {
      P = 0LL;
      *(_QWORD *)&KeyInformation.Length = 48LL;
      *(_QWORD *)&KeyInformation.Attributes = 64LL;
      KeyInformation.RootDirectory = 0LL;
      KeyInformation.ObjectName = (PUNICODE_STRING)&stru_1801ADE20;
      *(_OWORD *)&KeyInformation.SecurityDescriptor = 0LL;
      if ( NtOpenKey(&P, 0x80000100, &KeyInformation) >= 0 )
      {
        NtClose(P);
        v20 = 1;
      }
      else
      {
        v20 = 0;
      }
      byte_1803B2A88 = v20;
      KeyHandlea[0] = 0LL;
      *(_QWORD *)&v53.Length = 48LL;
      *(_QWORD *)&v53.Attributes = 64LL;
      v53.RootDirectory = 0LL;
      v53.ObjectName = (PUNICODE_STRING)&::Source;
      *(_OWORD *)&v53.SecurityDescriptor = 0LL;
      if ( NtOpenKey(KeyHandlea, 0x80000100, &v53) >= 0 )
      {
        NtClose(KeyHandlea[0]);
        v21 = 1;
      }
      else
      {
        v21 = 0;
      }
      byte_1803B2A89 = v21;
      byte_1803B2A8A = 1;
    }
    if ( byte_1803B2A88 || v21 )
      v21 = 1;
    if ( !v21 )
    {
      KeySemantics = -1073741772;
      goto LABEL_29;
    }
    *(_OWORD *)&v53.Length = 0LL;
    v23 = 256;
    for ( Length = 256; ; v23 = Length )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v23);
      if ( !Heap )
      {
        CurrentUserSid = -1073741670;
        goto LABEL_86;
      }
      CurrentUserSid = NtQueryKey(v10, KeyNameInformation, Heap, Length, &Length);
      if ( CurrentUserSid >= 0 )
        break;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      if ( CurrentUserSid != -1073741789 && CurrentUserSid != -2147483643 )
        goto LABEL_86;
    }
    v61 = Heap + 2;
    v60 = *Heap;
    v26 = v60;
    if ( v60 == 34LL && !RtlCompareUnicodeStrings(L"\\Registry\\Machine\\", 0x11uLL, Heap + 2, 0x11uLL, 1u) )
      goto LABEL_72;
    v27 = v26;
    if ( v26 > 0x24 )
      v27 = 36LL;
    if ( RtlCompareUnicodeStrings(L"\\Registry\\Machine\\", 0x12uLL, Heap + 2, v27 >> 1, 1u) )
    {
      v28 = v26;
      if ( v26 > 0x1E )
        v28 = 30LL;
      if ( !RtlCompareUnicodeStrings(L"\\Registry\\User\\", 0xFuLL, Heap + 2, v28 >> 1, 1u) && byte_1803B2A89 )
      {
        *(_OWORD *)KeyHandlea = 0LL;
        CurrentUserSid = DaxLookasideGetCurrentUserSid((PUNICODE_STRING)KeyHandlea);
        if ( CurrentUserSid >= 0 )
        {
          v29 = (__int16)KeyHandlea[0];
          if ( v26 >= (unsigned __int64)((unsigned int)LOWORD(KeyHandlea[0]) + 30) + 16 )
          {
            v30 = RtlCompareUnicodeStrings(
                    L"_Classes",
                    8uLL,
                    &Heap[((unsigned __int64)((unsigned int)LOWORD(KeyHandlea[0]) + 30) >> 1) + 2],
                    8uLL,
                    1u) == 0;
            v29 = (__int16)KeyHandlea[0];
          }
          else
          {
            v30 = 0;
          }
          v31 = (UNICODE_STRING *)&unk_1801ADF40;
          if ( !v30 )
            v31 = (UNICODE_STRING *)&stru_1801AE118;
          P = v31;
          v32 = v29 + 32;
          v48[0] = v32;
          v33 = 140;
          if ( !v30 )
            v33 = 122;
          if ( (unsigned __int16)v26 > v32 )
            v33 += v26 - v32 + 2;
          v34 = Source->Length + v33 + 2;
          v35 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v34);
          if ( v35 )
          {
            v53.RootDirectory = v35;
            LOWORD(v53.Length) = 0;
            HIWORD(v53.Length) = v34;
            CurrentUserSid = RtlAppendUnicodeStringToString((PUNICODE_STRING)&v53, &::Source);
            if ( CurrentUserSid >= 0 )
            {
              CurrentUserSid = RtlAppendUnicodeStringToString((PUNICODE_STRING)&v53, (PCUNICODE_STRING)P);
              if ( CurrentUserSid >= 0 )
              {
                if ( v60 <= v48[0]
                  || (*(&Sourcea.MaximumLength + 2) = 0,
                      Sourcea.Length = v60 - v48[0],
                      *(_DWORD *)&Sourcea.MaximumLength = (unsigned __int16)(v60 - v48[0]),
                      Sourcea.Buffer = &v61[(unsigned __int64)v48[0] >> 1],
                      CurrentUserSid = RtlAppendUnicodeStringToString((PUNICODE_STRING)&v53, &Sourcea),
                      CurrentUserSid >= 0)
                  && (CurrentUserSid = RtlAppendUnicodeStringToString((PUNICODE_STRING)&v53, &stru_1801AE118),
                      CurrentUserSid >= 0) )
                {
                  CurrentUserSid = RtlAppendUnicodeStringToString((PUNICODE_STRING)&v53, Source);
                  if ( CurrentUserSid >= 0 )
                  {
                    *((_WORD *)v53.RootDirectory + ((unsigned __int64)HIWORD(v53.Length) >> 1) - 1) = 0;
                    CurrentUserSid = 0;
                  }
                }
              }
            }
          }
          else
          {
            CurrentUserSid = -1073741670;
          }
          if ( CurrentUserSid >= 0 )
          {
            *(_QWORD *)&KeyInformation.Length = 48LL;
            *(_QWORD *)&KeyInformation.Attributes = 64LL;
            KeyInformation.RootDirectory = 0LL;
            KeyInformation.ObjectName = (PUNICODE_STRING)&v53;
            *(_OWORD *)&KeyInformation.SecurityDescriptor = 0LL;
            CurrentUserSid = NtOpenKey((PHANDLE)a6, 0x80000100, &KeyInformation);
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v53.RootDirectory);
          }
          RtlFreeUnicodeString((PUNICODE_STRING)KeyHandlea);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_86:
          if ( CurrentUserSid >= 0 )
          {
            KeySemantics = 0;
            v7 = v55;
            goto LABEL_29;
          }
LABEL_92:
          KeySemantics = -1073741772;
          v7 = v55;
          goto LABEL_29;
        }
LABEL_85:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        goto LABEL_86;
      }
    }
    else
    {
LABEL_72:
      if ( byte_1803B2A88 )
      {
        v36 = 128;
        if ( (unsigned int)v26 > 0x24 )
          v36 = v26 + 94;
        v37 = Source->Length + v36 + 2;
        v38 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v37);
        if ( v38 )
        {
          v53.RootDirectory = v38;
          LOWORD(v53.Length) = 0;
          HIWORD(v53.Length) = v37;
          CurrentUserSid = RtlAppendUnicodeStringToString((PUNICODE_STRING)&v53, &stru_1801ADE20);
          if ( CurrentUserSid >= 0 )
          {
            CurrentUserSid = RtlAppendUnicodeStringToString((PUNICODE_STRING)&v53, &stru_1801AE118);
            if ( CurrentUserSid >= 0 )
            {
              if ( v60 <= 0x24u
                || (*(&Sourcea.MaximumLength + 2) = 0,
                    Sourcea.Length = v60 - 36,
                    *(_DWORD *)&Sourcea.MaximumLength = (unsigned __int16)(v60 - 36),
                    Sourcea.Buffer = v61 + 18,
                    CurrentUserSid = RtlAppendUnicodeStringToString((PUNICODE_STRING)&v53, &Sourcea),
                    CurrentUserSid >= 0)
                && (CurrentUserSid = RtlAppendUnicodeStringToString((PUNICODE_STRING)&v53, &stru_1801AE118),
                    CurrentUserSid >= 0) )
              {
                CurrentUserSid = RtlAppendUnicodeStringToString((PUNICODE_STRING)&v53, Source);
                if ( CurrentUserSid >= 0 )
                {
                  *((_WORD *)v53.RootDirectory + ((unsigned __int64)HIWORD(v53.Length) >> 1) - 1) = 0;
                  CurrentUserSid = 0;
                }
              }
            }
          }
        }
        else
        {
          CurrentUserSid = -1073741670;
        }
        if ( CurrentUserSid >= 0 )
        {
          *(_QWORD *)&KeyInformation.Length = 48LL;
          *(_QWORD *)&KeyInformation.Attributes = 64LL;
          KeyInformation.RootDirectory = 0LL;
          KeyInformation.ObjectName = (PUNICODE_STRING)&v53;
          *(_OWORD *)&KeyInformation.SecurityDescriptor = 0LL;
          CurrentUserSid = NtOpenKey((PHANDLE)a6, 0x80000100, &KeyInformation);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v53.RootDirectory);
        }
        goto LABEL_85;
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    goto LABEL_92;
  }
LABEL_29:
  if ( KeySemantics == -1073741790 && (g_RegKrnGlobalState & 1) != 0 )
  {
    v40 = v7 & 0x1000300;
    LODWORD(v40) = v40 | 0x2000000;
    if ( ((unsigned __int8)v10 & 2) != 0 )
      v41 = BaseRegOpenClassKey(v10, Source, (__int64)a6, (__int64)TransactionHandle);
    else
      v41 = TransactionHandle
          ? Wow64NtOpenKey(a6, v40, &v59, 0LL, TransactionHandle, v45, v46, v47)
          : Wow64NtOpenKey(a6, v40, &v59, 0LL, 0LL, v45, v46, v47);
    KeySemantics = v41;
    if ( v41 < 0 )
      KeySemantics = -1073741790;
  }
  if ( ((unsigned __int8)v10 & 2) == 0
    && KeySemantics < 0
    && (unsigned __int8)IsTermsrvDeleteKeyPresent(v15, v14, v17, v18)
    && (unsigned int)TermsrvOpenRegEntry(a6, v7, &v59) )
  {
    KeySemantics = 0;
  }
  *Source = v12;
  return RtlNtStatusToDosError(KeySemantics);
}
