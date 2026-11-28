/*
 * XREFs of LocalBaseRegQueryInfoKey @ 0x180031C30
 * Callers:
 *     RegQueryInfoKeyW @ 0x18002DF80 (RegQueryInfoKeyW.c)
 *     RegQueryInfoKeyA @ 0x1800729B0 (RegQueryInfoKeyA.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x18005DC44 (BaseRegGetUserAndMachineClass.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B2660 (IsBaseRegCloseKeyPresent.c)
 *     memmove_0 @ 0x1800EBC13 (memmove_0.c)
 *     ClassKeyCountSubKeys @ 0x1800F80E8 (ClassKeyCountSubKeys.c)
 *     ValStateRelease @ 0x1800F8BAA (ValStateRelease.c)
 *     ValStateUpdate @ 0x1800F8C3E (ValStateUpdate.c)
 *     CombineKeyInfo @ 0x18017D3D0 (CombineKeyInfo.c)
 *     QueryKeyInfo @ 0x18017D440 (QueryKeyInfo.c)
 */

__int64 __fastcall LocalBaseRegQueryInfoKey(
        HANDLE KeyHandle,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        ULONG *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8,
        ULONG *a9,
        _QWORD *a10)
{
  ULONG v10; // r15d
  ULONG *v13; // rdi
  ULONG *p_Length; // r14
  __int64 v17; // r12
  KEY_INFORMATION_CLASS v18; // r14d
  ULONG v19; // r13d
  _WORD *v20; // rcx
  ULONG *Heap; // rbx
  NTSTATUS UserAndMachineClass; // edi
  _QWORD *v23; // r12
  NTSTATUS v25; // ecx
  PULONG v26; // rdi
  void *v27; // rcx
  NTSTATUS v28; // eax
  ULONG v29; // edi
  HANDLE v30; // r10
  int KeyInfo; // edi
  int v32; // r9d
  _QWORD *v33; // rax
  _DWORD *v34; // r13
  HANDLE v35; // rcx
  _QWORD *v36; // rcx
  HANDLE v37; // rax
  int v38; // eax
  HANDLE KeyHandlea; // [rsp+60h] [rbp-A0h] BYREF
  int v40; // [rsp+68h] [rbp-98h] BYREF
  ULONG Length; // [rsp+6Ch] [rbp-94h] BYREF
  HANDLE v42; // [rsp+70h] [rbp-90h] BYREF
  __int16 *v43; // [rsp+78h] [rbp-88h]
  PVOID P; // [rsp+80h] [rbp-80h]
  ULONG v45; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v46; // [rsp+90h] [rbp-70h]
  _DWORD *v47; // [rsp+98h] [rbp-68h]
  _DWORD *v48; // [rsp+A0h] [rbp-60h]
  _DWORD *v49; // [rsp+A8h] [rbp-58h]
  HANDLE Handle; // [rsp+B0h] [rbp-50h]
  _DWORD *v51; // [rsp+B8h] [rbp-48h]
  _DWORD *v52; // [rsp+C0h] [rbp-40h]
  ULONG *v53; // [rsp+C8h] [rbp-38h]
  PULONG LengthNeeded; // [rsp+D0h] [rbp-30h]
  ULONG *v55; // [rsp+D8h] [rbp-28h]
  ULONG *v56; // [rsp+E0h] [rbp-20h]
  _BYTE SecurityDescriptor[40]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE KeyInformation[16]; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v59; // [rsp+120h] [rbp+20h]
  _BYTE v60[176]; // [rsp+1C0h] [rbp+C0h] BYREF

  v10 = 0;
  v49 = a6;
  v13 = a9;
  v48 = a7;
  KeyHandlea = (HANDLE)a2;
  v47 = a8;
  p_Length = a5;
  if ( !a5 )
    p_Length = 0LL;
  v52 = a4;
  v51 = a3;
  LengthNeeded = a9;
  if ( !a9 )
    v13 = 0LL;
  v56 = a5;
  v53 = v13;
  v46 = a10;
  v55 = p_Length;
  if ( KeyHandle != (HANDLE)-2147483568LL && KeyHandle != (HANDLE)-2147483644LL && KeyHandle != (HANDLE)-2147483552LL )
  {
    v17 = *(_QWORD *)(a2 + 8);
    if ( v17 || p_Length )
    {
      v20 = (_WORD *)(a2 + 2);
      v19 = *(unsigned __int16 *)(a2 + 2) + 44;
      v43 = (__int16 *)(a2 + 2);
      v18 = KeyFullInformation;
      if ( v19 >= 0xB0 || v19 < 0x2C )
      {
        v19 = 176;
        v43 = (__int16 *)(a2 + 2);
      }
    }
    else
    {
      v18 = KeyCachedInformation;
      v43 = (__int16 *)(a2 + 2);
      v19 = 40;
      v20 = (_WORD *)(a2 + 2);
    }
    P = v60;
    Heap = (ULONG *)KeyInformation;
    LOWORD(v40) = *v20;
    UserAndMachineClass = NtQueryKey(KeyHandle, v18, KeyInformation, v19, &Length);
    if ( UserAndMachineClass == -2147483643 && (!v17 || (unsigned __int16)v40 >= (unsigned __int64)v59 + 2) )
    {
      v29 = Length;
      Heap = (ULONG *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
      if ( !Heap )
      {
LABEL_74:
        UserAndMachineClass = -1073741801;
LABEL_26:
        v25 = UserAndMachineClass;
        goto LABEL_27;
      }
      UserAndMachineClass = NtQueryKey(KeyHandle, KeyFullInformation, Heap, v29, &Length);
    }
    if ( (int)(UserAndMachineClass + 0x80000000) >= 0 && UserAndMachineClass != -2147483643 )
      goto LABEL_26;
    v23 = KeyHandlea;
    if ( v18 == KeyFullInformation )
      *(_WORD *)KeyHandlea = *((_WORD *)Heap + 8) + 2;
    if ( UserAndMachineClass < 0 )
      goto LABEL_85;
    if ( ((unsigned __int8)KeyHandle & 2) == 0 )
    {
LABEL_17:
      if ( v53 )
      {
        v26 = LengthNeeded;
        if ( NtQuerySecurityObject(KeyHandle, 7u, SecurityDescriptor, 0, LengthNeeded) == -1073741789 )
        {
          if ( NtQuerySecurityObject(KeyHandle, 0xFu, SecurityDescriptor, 0, &v45) == -1073741789 )
            *v26 = v45;
        }
        else
        {
          *v26 = 0;
        }
      }
      if ( v18 == KeyCachedInformation )
      {
        *v51 = Heap[3];
        *v52 = Heap[4];
        *v49 = Heap[5];
        *v48 = Heap[6];
        *v47 = Heap[7];
        *v46 = *(_QWORD *)Heap;
LABEL_20:
        if ( Heap != (ULONG *)KeyInformation )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        if ( P != v60 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        return v10;
      }
      *v51 = Heap[5];
      if ( v55 )
        *v56 = Heap[7];
      *v52 = Heap[6];
      *v49 = Heap[8];
      *v48 = Heap[9];
      *v47 = Heap[10];
      *v46 = *(_QWORD *)Heap;
      v27 = (void *)v23[1];
      if ( !v27 )
        goto LABEL_20;
      if ( *(_WORD *)v23 <= (unsigned __int16)*v43 )
      {
        if ( Heap[4] )
          memmove_0(v27, Heap + 11, Heap[4]);
        *(_WORD *)(v23[1] + 2 * ((unsigned __int64)Heap[4] >> 1)) = 0;
        goto LABEL_20;
      }
      *(_WORD *)v23 = *v43;
      v25 = -1073741789;
LABEL_27:
      v10 = RtlNtStatusToDosError(v25);
      goto LABEL_20;
    }
    UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, KeyHandle, 0x2000000LL, &KeyHandlea, &v42);
    if ( UserAndMachineClass < 0 )
      goto LABEL_85;
    if ( !v42 || !KeyHandlea )
      goto LABEL_17;
    v30 = v42;
    if ( v42 == KeyHandle )
      v30 = KeyHandlea;
    Handle = v30;
    KeyInfo = QueryKeyInfo(v30, 0, *v43);
    if ( KeyInfo >= 0 )
      KeyInfo = ClassKeyCountSubKeys((_DWORD)KeyHandle, (_DWORD)v42, (_DWORD)KeyHandlea, v32, (__int64)&v40);
    NtClose(Handle);
    if ( KeyInfo < 0 )
    {
      v28 = 0;
      if ( KeyInfo != -1073741772 )
        v28 = KeyInfo;
      UserAndMachineClass = 0;
      if ( v28 != -2147483643 )
        UserAndMachineClass = v28;
      if ( UserAndMachineClass >= 0 )
        goto LABEL_17;
      goto LABEL_85;
    }
    v42 = 0LL;
    KeyHandlea = 0LL;
    UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, KeyHandle, 0x2000000LL, &KeyHandlea, &v42);
    if ( UserAndMachineClass >= 0 )
    {
      if ( !v42 || !KeyHandlea )
      {
        v34 = 0LL;
        goto LABEL_82;
      }
      v33 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x34uLL);
      v34 = v33;
      if ( !v33 )
      {
        v35 = v42;
        if ( v42 == KeyHandle )
          v35 = KeyHandlea;
        NtClose(v35);
        goto LABEL_74;
      }
      v33[3] = 0LL;
      v36 = v33;
      v33[4] = 0LL;
      v33[5] = 0LL;
      v37 = v42;
      v34[8] |= 1u;
      *((_QWORD *)v34 + 1) = v37;
      *((_QWORD *)v34 + 2) = KeyHandlea;
      *(_QWORD *)v34 = KeyHandle;
      UserAndMachineClass = ValStateUpdate(v36);
      if ( UserAndMachineClass >= 0 )
        goto LABEL_78;
      ValStateRelease(v34);
    }
    v34 = Handle;
LABEL_78:
    if ( UserAndMachineClass >= 0 )
    {
      if ( v34 )
      {
        v38 = v34[7];
LABEL_83:
        CombineKeyInfo((_DWORD)Heap, (_DWORD)P, v18, v40, v38);
        ValStateRelease(v34);
        goto LABEL_17;
      }
LABEL_82:
      v38 = 0;
      goto LABEL_83;
    }
LABEL_85:
    if ( UserAndMachineClass == -2147483643 )
    {
      v10 = 234;
      goto LABEL_20;
    }
    goto LABEL_26;
  }
  if ( !p_Length )
    p_Length = &Length;
  if ( !v13 )
    v13 = (ULONG *)&v40;
  if ( (unsigned __int8)IsBaseRegCloseKeyPresent(a9, a5) )
    return PerfRegQueryInfoKey(KeyHandle, a2, 0LL, a3, a4, p_Length, v49, v48, v47, v13, v46);
  else
    return 87LL;
}
