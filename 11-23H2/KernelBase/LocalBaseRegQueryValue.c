/*
 * XREFs of LocalBaseRegQueryValue @ 0x180030480
 * Callers:
 *     RegQueryValueExA @ 0x18002D9E0 (RegQueryValueExA.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x18002F4C0 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x1800318E0 (BaseRegGetKeySemantics.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B2660 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     memmove_0 @ 0x1800EBC13 (memmove_0.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

ULONG __fastcall LocalBaseRegQueryValue(
        HANDLE KeyHandle,
        PUNICODE_STRING ValueName,
        _DWORD *a3,
        void *a4,
        unsigned int *a5,
        _DWORD *a6)
{
  ULONG Length; // r15d
  HANDLE v11; // r13
  KEY_VALUE_INFORMATION_CLASS v12; // esi
  HANDLE v13; // r14
  NTSTATUS v14; // ebx
  unsigned int *v15; // rsi
  _DWORD *v16; // r13
  HANDLE v17; // r14
  void *v18; // r15
  KEY_VALUE_INFORMATION_CLASS v19; // r12d
  unsigned int v20; // eax
  NTSTATUS v21; // ecx
  ULONG v23; // ebx
  _DWORD *v24; // rax
  int KeySemantics; // eax
  HANDLE v26; // rax
  HANDLE v27; // rcx
  PVOID Heap; // r13
  ULONG v29; // ebx
  PVOID v30; // rax
  ULONG ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  KEY_VALUE_INFORMATION_CLASS KeyValueInformationClass[2]; // [rsp+48h] [rbp-B8h]
  HANDLE v33; // [rsp+50h] [rbp-B0h]
  HANDLE KeyHandlea; // [rsp+58h] [rbp-A8h]
  HANDLE Handle; // [rsp+60h] [rbp-A0h] BYREF
  void *Src; // [rsp+68h] [rbp-98h]
  __int64 v37; // [rsp+70h] [rbp-90h] BYREF
  int v38; // [rsp+78h] [rbp-88h]
  int v39; // [rsp+7Ch] [rbp-84h]
  PVOID P; // [rsp+80h] [rbp-80h]
  void *v41; // [rsp+88h] [rbp-78h]
  _DWORD *v42; // [rsp+90h] [rbp-70h]
  unsigned int *v43; // [rsp+98h] [rbp-68h]
  _DWORD *v44; // [rsp+A0h] [rbp-60h]
  UNICODE_STRING Source; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE KeyValueInformation[8]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v47; // [rsp+C8h] [rbp-38h]
  __int64 v48; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v49[400]; // [rsp+150h] [rbp+50h] BYREF

  v41 = a4;
  v42 = a3;
  Src = KeyHandle;
  v43 = a5;
  v44 = a6;
  v33 = 0LL;
  Handle = 0LL;
  KeyHandlea = KeyHandle;
  if ( !ValueName || !ValueName->Length || (ValueName->Length & 1) != 0 )
    goto LABEL_89;
  if ( !ValueName->Buffer )
  {
LABEL_9:
    if ( ValueName->Length == 2 && !ValueName->MaximumLength )
    {
      if ( !a5 )
        goto LABEL_14;
      goto LABEL_12;
    }
    return 87;
  }
  if ( !a5 || !a6 )
    return 87;
  if ( !a3 )
  {
LABEL_89:
    if ( ValueName->Buffer )
      return 87;
    goto LABEL_9;
  }
LABEL_12:
  if ( !a4 )
    *a5 = 0;
LABEL_14:
  if ( KeyHandle == (HANDLE)-2147483644LL || KeyHandle == (HANDLE)-2147483568LL || KeyHandle == (HANDLE)-2147483552LL )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent(KeyHandle, 0LL) )
      return PerfRegQueryValue(KeyHandle, ValueName, 0LL, a3, a4, a5, a6);
    return 87;
  }
  if ( ValueName->Length )
    ValueName->Length -= 2;
  if ( a5 )
  {
    Length = *a5 + 12;
    KeyValueInformationClass[0] = KeyValuePartialInformation;
    if ( Length >= 0x90 || Length < 0xC )
      Length = 144;
  }
  else
  {
    KeyValueInformationClass[0] = KeyValueBasicInformation;
    Length = 16;
  }
  if ( ((unsigned __int8)KeyHandle & 2) != 0 )
  {
    v38 = 0;
    Source = 0LL;
    memset_0(v49, 0, 0x18AuLL);
    v37 = 0LL;
    P = v49;
    v39 = 394;
    KeySemantics = BaseRegGetKeySemantics(KeyHandle, &Source);
    if ( KeySemantics < 0 )
    {
      v21 = KeySemantics;
      return RtlNtStatusToDosError(v21);
    }
    v33 = KeyHandle;
    BaseRegOpenClassKeyFromLocation((__int64)&v37, KeyHandle, &Source, 0x2000000, 1, 0, &Handle, 0LL);
    if ( (v37 & 0x20) != 0 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( v33 )
    {
      v26 = KeyHandle;
      if ( Handle )
        v26 = v33;
      KeyHandlea = v26;
    }
  }
  v11 = v33;
  v12 = KeyValueInformationClass[0];
  v13 = KeyHandlea;
  while ( 1 )
  {
    if ( (((unsigned __int8)&v48 - 64) & 7) != 0 )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
      if ( Heap )
      {
        v14 = NtQueryValueKey(v13, ValueName, v12, Heap, Length, &ResultLength);
        memcpy_0(KeyValueInformation, Heap, Length);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        v11 = v33;
      }
      else
      {
        v11 = v33;
        v14 = -1073741801;
      }
    }
    else
    {
      v14 = NtQueryValueKey(v13, ValueName, v12, KeyValueInformation, Length, &ResultLength);
    }
    if ( !v11 || !Handle || v13 == Handle || v14 != -1073741772 )
      break;
    v13 = Handle;
    KeyHandlea = Handle;
  }
  v15 = v43;
  v16 = KeyValueInformation;
  v17 = Src;
  v18 = v41;
  v19 = KeyValueInformationClass[0];
  if ( v14 != -2147483643 )
    goto LABEL_28;
  if ( !v41 )
  {
    v14 = 0;
    goto LABEL_28;
  }
  if ( KeyValueInformationClass[0] != KeyValuePartialInformation || *v43 < v47 )
  {
LABEL_28:
    if ( v33 )
    {
      v27 = Handle;
      if ( Handle )
      {
        if ( v33 != v17 )
          v27 = v33;
        NtClose(v27);
      }
    }
    if ( v14 < 0 )
    {
      if ( v14 != -2147483643 )
      {
LABEL_37:
        if ( v44 )
        {
          if ( v14 >= 0 && v18 )
            *v44 = v16[2];
          else
            *v44 = 0;
        }
        if ( v16 != (_DWORD *)KeyValueInformation )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
        v21 = v14;
        return RtlNtStatusToDosError(v21);
      }
    }
    else if ( v18 )
    {
      v20 = v16[2];
      if ( *v15 < v20 )
        v14 = -2147483643;
      else
        memmove_0(v18, v16 + 3, v20);
    }
    if ( v19 )
    {
      if ( v42 )
        *v42 = v16[1];
      *v15 = v16[2];
    }
    else if ( v42 )
    {
      *v42 = v16[1];
    }
    goto LABEL_37;
  }
  v23 = ResultLength;
  *(_QWORD *)KeyValueInformationClass = ResultLength;
  v24 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
  v16 = v24;
  if ( v24 )
  {
    if ( ((unsigned __int8)v24 & 7) != 0 )
    {
      v29 = KeyValueInformationClass[0];
      v30 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *(SIZE_T *)KeyValueInformationClass);
      Src = v30;
      if ( v30 )
      {
        v14 = NtQueryValueKey(KeyHandlea, ValueName, KeyValuePartialInformation, v30, v29, &ResultLength);
        memcpy_0(v16, Src, *(size_t *)KeyValueInformationClass);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
      }
      else
      {
        v14 = -1073741801;
      }
    }
    else
    {
      v14 = NtQueryValueKey(KeyHandlea, ValueName, KeyValuePartialInformation, v24, v23, &ResultLength);
    }
    goto LABEL_28;
  }
  return 14;
}
