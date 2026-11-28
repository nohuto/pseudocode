/*
 * XREFs of BaseRegQueryInfoKeyOldInternal @ 0x1800483B0
 * Callers:
 *     RegQueryInfoKeyA @ 0x180047A50 (RegQueryInfoKeyA.c)
 *     RegQueryInfoKeyW @ 0x180048A20 (RegQueryInfoKeyW.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x18004F9A0 (BaseRegGetUserAndMachineClass.c)
 *     ClassKeyCountSubKeys @ 0x1800530F8 (ClassKeyCountSubKeys.c)
 *     ValStateInitialize @ 0x1800AC8D4 (ValStateInitialize.c)
 *     ValStateRelease @ 0x1800AE100 (ValStateRelease.c)
 *     QueryKeyInfo @ 0x1800C7690 (QueryKeyInfo.c)
 *     CombineKeyInfo @ 0x180109D60 (CombineKeyInfo.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127320 (IsBaseRegCloseKeyPresent.c)
 *     memmove_0 @ 0x180199DD3 (memmove_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall BaseRegQueryInfoKeyOldInternal(
        _DWORD *KeyHandle,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8,
        ULONG *a9,
        _QWORD *a10)
{
  ULONG v13; // edi
  __int64 v14; // rcx
  ULONG *p_ResultLength; // r15
  ULONG *p_Length; // r14
  KEY_INFORMATION_CLASS v17; // r12d
  _WORD *v18; // rcx
  _QWORD *Heap; // rbx
  NTSTATUS UserAndMachineClass; // edx
  NTSTATUS v22; // ecx
  PULONG v23; // r14
  void *v24; // rcx
  ULONG v25; // ebx
  HANDLE v26; // r10
  int v27; // eax
  __int64 v28; // r10
  ULONG v29; // eax
  ULONG Length; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v31; // [rsp+64h] [rbp-9Ch]
  ULONG ResultLength; // [rsp+68h] [rbp-98h] BYREF
  _DWORD *v33; // [rsp+70h] [rbp-90h] BYREF
  ULONG v34; // [rsp+78h] [rbp-88h] BYREF
  __int16 *v35; // [rsp+80h] [rbp-80h]
  PVOID P; // [rsp+88h] [rbp-78h]
  HANDLE KeyHandlea; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v38; // [rsp+98h] [rbp-68h]
  _DWORD *v39; // [rsp+A0h] [rbp-60h]
  _DWORD *v40; // [rsp+A8h] [rbp-58h]
  _DWORD *v41; // [rsp+B0h] [rbp-50h]
  _DWORD *v42; // [rsp+B8h] [rbp-48h]
  _DWORD *v43; // [rsp+C0h] [rbp-40h]
  HANDLE Handle; // [rsp+C8h] [rbp-38h]
  PULONG LengthNeeded; // [rsp+D0h] [rbp-30h]
  _DWORD *v46; // [rsp+D8h] [rbp-28h]
  _OWORD SecurityDescriptor[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v48; // [rsp+100h] [rbp+0h]
  _BYTE KeyInformation[16]; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v50; // [rsp+120h] [rbp+20h]
  _BYTE v51[176]; // [rsp+1C0h] [rbp+C0h] BYREF

  v41 = a6;
  v40 = a7;
  v13 = 0;
  v39 = a8;
  v38 = a10;
  v43 = a3;
  v48 = 0LL;
  v42 = a4;
  LengthNeeded = a9;
  v46 = a5;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v34 = 0;
  memset_0(KeyInformation, 0, 0xB0uLL);
  memset_0(v51, 0, sizeof(v51));
  p_ResultLength = a5;
  p_Length = a9;
  if ( !a5 )
    p_ResultLength = 0LL;
  if ( !a9 )
    p_Length = 0LL;
  if ( KeyHandle != (_DWORD *)-2147483644LL
    && KeyHandle != (_DWORD *)-2147483568LL
    && KeyHandle != (_DWORD *)-2147483552LL )
  {
    v33 = *(_DWORD **)(a2 + 8);
    if ( v33 || p_ResultLength )
    {
      v18 = (_WORD *)(a2 + 2);
      v25 = *(unsigned __int16 *)(a2 + 2) + 44;
      v35 = (__int16 *)(a2 + 2);
      Length = v25;
      v17 = KeyFullInformation;
      if ( v25 < 0x2C || v25 >= 0xB0 )
      {
        Length = 176;
        v35 = (__int16 *)(a2 + 2);
      }
    }
    else
    {
      Length = 40;
      v35 = (__int16 *)(a2 + 2);
      v17 = KeyCachedInformation;
      v18 = (_WORD *)(a2 + 2);
    }
    P = v51;
    Heap = KeyInformation;
    LOWORD(v31) = *v18;
    ResultLength = 0;
    UserAndMachineClass = NtQueryKey(KeyHandle, v17, KeyInformation, Length, &ResultLength);
    if ( UserAndMachineClass == -2147483643 && (!v33 || (unsigned __int16)v31 >= (unsigned __int64)v50 + 2) )
    {
      v31 = ResultLength;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
      if ( !Heap )
      {
        UserAndMachineClass = -1073741801;
LABEL_26:
        v22 = UserAndMachineClass;
        goto LABEL_27;
      }
      UserAndMachineClass = NtQueryKey(KeyHandle, KeyFullInformation, Heap, v31, &ResultLength);
    }
    if ( (int)(UserAndMachineClass + 0x80000000) >= 0 && UserAndMachineClass != -2147483643 )
      goto LABEL_26;
    if ( v17 == KeyFullInformation )
      *(_WORD *)a2 = *((_WORD *)Heap + 8) + 2;
    if ( UserAndMachineClass >= 0 )
    {
      if ( ((unsigned __int8)KeyHandle & 2) == 0 )
      {
LABEL_17:
        if ( p_Length )
        {
          v23 = LengthNeeded;
          if ( NtQuerySecurityObject(KeyHandle, 7u, SecurityDescriptor, 0, LengthNeeded) == -1073741789 )
          {
            if ( NtQuerySecurityObject(KeyHandle, 0xFu, SecurityDescriptor, 0, &v34) == -1073741789 )
              *v23 = v34;
          }
          else
          {
            *v23 = 0;
          }
        }
        if ( v17 == KeyCachedInformation )
        {
          *v43 = *((_DWORD *)Heap + 3);
          *v42 = *((_DWORD *)Heap + 4);
          *v41 = *((_DWORD *)Heap + 5);
          *v40 = *((_DWORD *)Heap + 6);
          *v39 = *((_DWORD *)Heap + 7);
          *v38 = *Heap;
LABEL_20:
          if ( Heap != (_QWORD *)KeyInformation )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
          if ( P != v51 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          return v13;
        }
        *v43 = *((_DWORD *)Heap + 5);
        if ( p_ResultLength )
          *v46 = *((_DWORD *)Heap + 7);
        *v42 = *((_DWORD *)Heap + 6);
        *v41 = *((_DWORD *)Heap + 8);
        *v40 = *((_DWORD *)Heap + 9);
        *v39 = *((_DWORD *)Heap + 10);
        *v38 = *Heap;
        v24 = *(void **)(a2 + 8);
        if ( !v24 )
          goto LABEL_20;
        if ( *(_WORD *)a2 <= (unsigned __int16)*v35 )
        {
          if ( *((_DWORD *)Heap + 4) )
            memmove_0(v24, (char *)Heap + 44, *((unsigned int *)Heap + 4));
          *(_WORD *)(*(_QWORD *)(a2 + 8) + 2 * ((unsigned __int64)*((unsigned int *)Heap + 4) >> 1)) = 0;
          goto LABEL_20;
        }
        *(_WORD *)a2 = *v35;
        v22 = -1073741789;
LABEL_27:
        v13 = RtlNtStatusToDosError(v22);
        goto LABEL_20;
      }
      KeyHandlea = 0LL;
      v33 = 0LL;
      UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, KeyHandle, 0x2000000LL, &KeyHandlea, &v33);
      if ( UserAndMachineClass >= 0 )
      {
        if ( !v33 || !KeyHandlea )
          goto LABEL_17;
        v26 = v33;
        v31 = 0;
        if ( v33 == KeyHandle )
          v26 = KeyHandlea;
        Handle = v26;
        Length = QueryKeyInfo(v26, 0, *v35);
        if ( (Length & 0x80000000) == 0 )
          Length = ClassKeyCountSubKeys(KeyHandle, v33, KeyHandlea);
        NtClose(Handle);
        if ( (Length & 0x80000000) != 0 )
        {
          v29 = 0;
          UserAndMachineClass = 0;
          if ( Length != -1073741772 )
            v29 = Length;
          if ( v29 != -2147483643 )
            UserAndMachineClass = v29;
          if ( UserAndMachineClass >= 0 )
            goto LABEL_17;
        }
        else
        {
          v33 = 0LL;
          UserAndMachineClass = ValStateInitialize(&v33, KeyHandle);
          if ( UserAndMachineClass >= 0 )
          {
            if ( v33 )
              v27 = v33[7];
            else
              v27 = 0;
            CombineKeyInfo((_DWORD)Heap, (_DWORD)P, v17, v31, v27);
            ValStateRelease(v28);
            goto LABEL_17;
          }
        }
      }
    }
    if ( UserAndMachineClass == -2147483643 )
    {
      v13 = 234;
      goto LABEL_20;
    }
    goto LABEL_26;
  }
  ResultLength = 0;
  Length = 0;
  if ( !p_ResultLength )
    p_ResultLength = &ResultLength;
  if ( !p_Length )
    p_Length = &Length;
  if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v14) )
    return PerfRegQueryInfoKey(KeyHandle, a2, 0LL, a3, v42, p_ResultLength, v41, v40, v39, p_Length, v38);
  else
    return 87LL;
}
