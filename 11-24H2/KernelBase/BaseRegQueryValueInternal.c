/*
 * XREFs of BaseRegQueryValueInternal @ 0x18004F410
 * Callers:
 *     RegQueryValueExW @ 0x18004D780 (RegQueryValueExW.c)
 *     RegQueryValueExA @ 0x180088F90 (RegQueryValueExA.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x18004FAF0 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x180050190 (BaseRegGetKeySemantics.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127320 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     memmove_0 @ 0x180199DD3 (memmove_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

ULONG __fastcall BaseRegQueryValueInternal(
        HANDLE KeyHandle,
        PUNICODE_STRING ValueName,
        _DWORD *a3,
        void *a4,
        _DWORD *a5,
        _DWORD *a6)
{
  HANDLE v10; // r13
  ULONG v11; // eax
  SIZE_T Length; // r14
  HANDLE v13; // rdi
  int v14; // ebx
  HANDLE v15; // rdi
  _DWORD *v16; // r14
  unsigned int *v17; // r15
  void *v18; // r12
  unsigned int v20; // eax
  ULONG v21; // ebx
  SIZE_T v22; // r13
  _DWORD *v23; // rax
  NTSTATUS KeySemantics; // eax
  HANDLE v25; // rax
  HANDLE v26; // rcx
  PVOID Heap; // r13
  PVOID v28; // rax
  KEY_VALUE_INFORMATION_CLASS KeyValueInformationClass; // [rsp+40h] [rbp-C0h]
  ULONG ResultLength; // [rsp+44h] [rbp-BCh] BYREF
  ULONG v31; // [rsp+48h] [rbp-B8h]
  HANDLE v32; // [rsp+50h] [rbp-B0h]
  HANDLE KeyHandlea; // [rsp+58h] [rbp-A8h]
  HANDLE Handle; // [rsp+60h] [rbp-A0h] BYREF
  void *Src; // [rsp+68h] [rbp-98h]
  __int64 v36; // [rsp+70h] [rbp-90h] BYREF
  int v37; // [rsp+78h] [rbp-88h]
  int v38; // [rsp+7Ch] [rbp-84h]
  PVOID P; // [rsp+80h] [rbp-80h]
  void *v40; // [rsp+88h] [rbp-78h]
  _DWORD *v41; // [rsp+90h] [rbp-70h]
  HANDLE v42; // [rsp+98h] [rbp-68h]
  _DWORD *v43; // [rsp+A0h] [rbp-60h]
  UNICODE_STRING Source; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE KeyValueInformation[8]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v46; // [rsp+C8h] [rbp-38h]
  __int64 v47; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v48[400]; // [rsp+150h] [rbp+50h] BYREF

  v40 = a4;
  v41 = a3;
  v42 = KeyHandle;
  Src = a5;
  v10 = 0LL;
  v43 = a6;
  ResultLength = 0;
  v32 = 0LL;
  Handle = 0LL;
  KeyHandlea = KeyHandle;
  if ( ValueName && ValueName->Length && (ValueName->Length & 1) == 0 )
  {
    if ( !ValueName->Buffer )
      goto LABEL_43;
    if ( !a5 || !a6 )
      return 87;
    if ( a3 )
    {
LABEL_8:
      if ( !a4 )
        *a5 = 0;
      goto LABEL_10;
    }
  }
  if ( ValueName->Buffer )
    return 87;
LABEL_43:
  if ( ValueName->Length != 2 || ValueName->MaximumLength )
    return 87;
  if ( a5 )
    goto LABEL_8;
LABEL_10:
  if ( KeyHandle == (HANDLE)-2147483644LL || KeyHandle == (HANDLE)-2147483568LL || KeyHandle == (HANDLE)-2147483552LL )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent(KeyHandle) )
      return PerfRegQueryValue(KeyHandle, ValueName, 0LL, a3, a4, a5, a6);
    return 87;
  }
  if ( ValueName->Length )
    ValueName->Length -= 2;
  if ( a5 )
  {
    v11 = *a5 + 12;
    KeyValueInformationClass = KeyValuePartialInformation;
    v31 = v11;
    if ( v11 < 0xC || v11 >= 0x90 )
      v31 = 144;
  }
  else
  {
    KeyValueInformationClass = KeyValueBasicInformation;
    v31 = 16;
  }
  if ( ((unsigned __int8)KeyHandle & 2) != 0 )
  {
    v37 = 0;
    Source = 0LL;
    memset_0(v48, 0, 0x18AuLL);
    v38 = 394;
    P = v48;
    v36 = 0LL;
    KeySemantics = BaseRegGetKeySemantics(KeyHandle, &Source);
    if ( KeySemantics < 0 )
      return RtlNtStatusToDosError(KeySemantics);
    v32 = KeyHandle;
    BaseRegOpenClassKeyFromLocation(&v36, KeyHandle, &Source, 0x2000000LL, 1, 0, &Handle, 0LL);
    if ( (v36 & 0x20) != 0 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v10 = v32;
    if ( v32 )
    {
      v25 = KeyHandle;
      if ( Handle )
        v25 = v32;
      KeyHandlea = v25;
    }
  }
  Length = v31;
  v13 = KeyHandlea;
  while ( 1 )
  {
    if ( (((unsigned __int8)&v47 - 64) & 7) != 0 )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
      if ( Heap )
      {
        v14 = NtQueryValueKey(v13, ValueName, KeyValueInformationClass, Heap, Length, &ResultLength);
        memcpy_0(KeyValueInformation, Heap, Length);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        v10 = v32;
      }
      else
      {
        v10 = v32;
        v14 = -1073741801;
      }
    }
    else
    {
      v14 = NtQueryValueKey(v13, ValueName, KeyValueInformationClass, KeyValueInformation, Length, &ResultLength);
    }
    if ( !v10 || !Handle || v13 == Handle || v14 != -1073741772 )
      break;
    v13 = Handle;
    KeyHandlea = Handle;
  }
  v15 = v42;
  v16 = KeyValueInformation;
  v17 = (unsigned int *)Src;
  v18 = v40;
  if ( v14 == -2147483643 )
  {
    if ( v40 )
    {
      if ( KeyValueInformationClass == KeyValuePartialInformation && *(_DWORD *)Src >= v46 )
      {
        v21 = ResultLength;
        v22 = ResultLength;
        v23 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
        v16 = v23;
        if ( !v23 )
          return 14;
        if ( ((unsigned __int8)v23 & 7) != 0 )
        {
          v28 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v22);
          Src = v28;
          if ( v28 )
          {
            v14 = NtQueryValueKey(KeyHandlea, ValueName, KeyValuePartialInformation, v28, v22, &ResultLength);
            memcpy_0(v16, Src, v22);
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
          }
          else
          {
            v14 = -1073741801;
          }
        }
        else
        {
          v14 = NtQueryValueKey(KeyHandlea, ValueName, KeyValuePartialInformation, v23, v21, &ResultLength);
        }
        v10 = v32;
      }
    }
    else
    {
      v14 = 0;
    }
  }
  if ( v10 )
  {
    v26 = Handle;
    if ( Handle )
    {
      if ( v10 != v15 )
        v26 = v10;
      NtClose(v26);
    }
  }
  if ( v14 >= 0 )
  {
    if ( v18 )
    {
      v20 = v16[2];
      if ( *v17 < v20 )
        v14 = -2147483643;
      else
        memmove_0(v18, v16 + 3, v20);
    }
    goto LABEL_38;
  }
  if ( v14 == -2147483643 )
  {
LABEL_38:
    if ( KeyValueInformationClass )
    {
      if ( v41 )
        *v41 = v16[1];
      *v17 = v16[2];
    }
    else if ( v41 )
    {
      *v41 = v16[1];
    }
  }
  if ( v43 )
  {
    if ( v14 >= 0 && v18 )
      *v43 = v16[2];
    else
      *v43 = 0;
  }
  if ( v16 != (_DWORD *)KeyValueInformation )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
  return RtlNtStatusToDosError(v14);
}
