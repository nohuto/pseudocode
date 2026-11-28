/*
 * XREFs of BaseRegQueryInfoKeyOldInternal @ 0x1800C2FD8
 * Callers:
 *     LocalBaseRegQueryInfoKey @ 0x1800482A0 (LocalBaseRegQueryInfoKey.c)
 * Callees:
 *     ClassKeyCountSubKeys @ 0x180001910 (ClassKeyCountSubKeys.c)
 *     QueryKeyInfo @ 0x180001D20 (QueryKeyInfo.c)
 *     BaseRegGetUserAndMachineClass @ 0x1800446B4 (BaseRegGetUserAndMachineClass.c)
 *     ValStateRelease @ 0x1800455EC (ValStateRelease.c)
 *     ValStateInitialize @ 0x1800806EC (ValStateInitialize.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B78D4 (IsBaseRegCloseKeyPresent.c)
 *     memmove_0 @ 0x1800C6063 (memmove_0.c)
 */

__int64 __fastcall BaseRegQueryInfoKeyOldInternal(
        HANDLE KeyHandle,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        __int64 a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8,
        __int64 a9,
        _QWORD *a10)
{
  __int64 v14; // rcx
  ULONG v15; // ebx
  KEY_INFORMATION_CLASS v16; // r13d
  ULONG v17; // r12d
  int v18; // ecx
  bool v19; // zf
  _BYTE *v20; // rsi
  NTSTATUS v21; // eax
  unsigned int *v22; // rdi
  NTSTATUS UserAndMachineClass; // ecx
  void *v24; // r13
  HANDLE v25; // rcx
  int v26; // esi
  __int64 v27; // r9
  NTSTATUS v28; // eax
  PULONG v29; // r12
  void **v30; // rdx
  unsigned int v31; // ecx
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  void *v39; // rcx
  unsigned __int16 v40; // ax
  unsigned __int64 v41; // rax
  void **v43; // rdi
  KEY_INFORMATION_CLASS *v44; // rsi
  unsigned __int16 v45; // [rsp+28h] [rbp-D8h]
  KEY_INFORMATION_CLASS v46; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v47; // [rsp+68h] [rbp-98h] BYREF
  HANDLE v48; // [rsp+70h] [rbp-90h] BYREF
  ULONG v49; // [rsp+78h] [rbp-88h] BYREF
  HANDLE KeyHandlea; // [rsp+80h] [rbp-80h] BYREF
  PVOID P; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v52; // [rsp+90h] [rbp-70h]
  _DWORD *v53; // [rsp+98h] [rbp-68h]
  _DWORD *v54; // [rsp+A0h] [rbp-60h]
  _DWORD *v55; // [rsp+A8h] [rbp-58h]
  HANDLE Handle; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD *v57; // [rsp+B8h] [rbp-48h]
  _DWORD *v58; // [rsp+C0h] [rbp-40h]
  __int64 v59; // [rsp+C8h] [rbp-38h]
  PULONG LengthNeeded; // [rsp+D0h] [rbp-30h]
  __int64 v61; // [rsp+D8h] [rbp-28h]
  _DWORD *v62; // [rsp+E0h] [rbp-20h]
  _BYTE SecurityDescriptor[40]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v64[176]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v65[176]; // [rsp+1C0h] [rbp+C0h] BYREF

  v55 = a6;
  v54 = a7;
  v53 = a8;
  v52 = a10;
  v57 = a3;
  v58 = a4;
  LengthNeeded = (PULONG)a9;
  v62 = (_DWORD *)a5;
  v14 = a5 & -(__int64)(a5 != 0);
  v61 = v14;
  v59 = a9 & -(__int64)(a9 != 0);
  if ( KeyHandle != (HANDLE)-2147483644LL && KeyHandle != (HANDLE)-2147483568LL && KeyHandle != (HANDLE)-2147483552LL )
  {
    v15 = 0;
    if ( *(_QWORD *)(a2 + 8) || v14 )
    {
      v18 = *(unsigned __int16 *)(a2 + 2);
      v16 = KeyFullInformation;
      v46 = KeyFullInformation;
      v17 = v18 + 44;
      if ( v17 >= 0xB0 )
        v17 = 176;
    }
    else
    {
      v16 = KeyCachedInformation;
      v17 = 40;
      v46 = KeyCachedInformation;
      LOWORD(v18) = *(_WORD *)(a2 + 2);
    }
    v19 = *(_QWORD *)(a2 + 8) == 0LL;
    P = v64;
    v20 = v65;
    v47 = v65;
    v21 = QueryKeyInfo(KeyHandle, v16, &P, v17, !v19, v18);
    v22 = (unsigned int *)P;
    UserAndMachineClass = v21;
    if ( (int)(v21 + 0x80000000) >= 0 && v21 != -2147483643 )
      goto LABEL_69;
    if ( v16 == KeyFullInformation )
      *(_WORD *)a2 = *((_WORD *)P + 8) + 2;
    if ( v21 >= 0 )
    {
      if ( ((unsigned __int8)KeyHandle & 2) == 0 )
      {
LABEL_31:
        if ( v59 )
        {
          v29 = LengthNeeded;
          if ( NtQuerySecurityObject(KeyHandle, 7u, SecurityDescriptor, 0, LengthNeeded) == -1073741789 )
          {
            if ( NtQuerySecurityObject(KeyHandle, 0xFu, SecurityDescriptor, 0, &v49) == -1073741789 )
              *v29 = v49;
          }
          else
          {
            *v29 = 0;
          }
        }
        if ( v16 == KeyCachedInformation )
        {
          *v57 = v22[3];
          *v58 = v22[4];
          *v55 = v22[5];
          *v54 = v22[6];
          *v53 = v22[7];
          *v52 = *(_QWORD *)v22;
          goto LABEL_70;
        }
        *v57 = v22[5];
        if ( v61 )
          *v62 = v22[7];
        *v58 = v22[6];
        *v55 = v22[8];
        *v54 = v22[9];
        *v53 = v22[10];
        *v52 = *(_QWORD *)v22;
        v39 = *(void **)(a2 + 8);
        if ( !v39 )
          goto LABEL_70;
        v40 = *(_WORD *)(a2 + 2);
        if ( *(_WORD *)a2 <= v40 )
        {
          v41 = v22[4];
          if ( (_DWORD)v41 )
          {
            memmove_0(v39, v22 + 11, (unsigned int)v41);
            v39 = *(void **)(a2 + 8);
            v41 = v22[4];
          }
          *((_WORD *)v39 + (v41 >> 1)) = 0;
          goto LABEL_70;
        }
        *(_WORD *)a2 = v40;
        UserAndMachineClass = -1073741789;
        goto LABEL_69;
      }
      UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, KeyHandle, 0x2000000, &KeyHandlea, &v48);
      if ( UserAndMachineClass >= 0 )
      {
        v24 = v48;
        if ( !v48 || !KeyHandlea )
          goto LABEL_30;
        v45 = *(_WORD *)(a2 + 2);
        v25 = v48;
        if ( v48 == KeyHandle )
          v25 = KeyHandlea;
        Handle = v25;
        v26 = QueryKeyInfo(v25, v46, &v47, v17, 0, v45);
        if ( v26 >= 0 )
          v26 = ClassKeyCountSubKeys(KeyHandle, v24, KeyHandlea, v27, &v48);
        NtClose(Handle);
        if ( v26 >= 0 )
        {
          UserAndMachineClass = ValStateInitialize(&Handle, KeyHandle);
          if ( UserAndMachineClass >= 0 )
          {
            v30 = (void **)Handle;
            if ( Handle )
              v31 = *((_DWORD *)Handle + 7);
            else
              v31 = 0;
            v16 = v46;
            v20 = v47;
            if ( v46 == KeyCachedInformation )
            {
              v22[3] = (unsigned int)v48;
              v22[5] = v31;
              v32 = *((_DWORD *)v20 + 4);
              if ( v32 > v22[4] )
                v22[4] = v32;
              v33 = *((_DWORD *)v20 + 6);
              if ( v33 > v22[6] )
                v22[6] = v33;
              v34 = *((_DWORD *)v20 + 7);
              if ( v34 > v22[7] )
                v22[7] = v34;
            }
            else
            {
              v22[5] = (unsigned int)v48;
              v22[8] = v31;
              v35 = *((_DWORD *)v20 + 6);
              if ( v35 > v22[6] )
                v22[6] = v35;
              v36 = *((_DWORD *)v20 + 7);
              if ( v36 > v22[7] )
                v22[7] = v36;
              v37 = *((_DWORD *)v20 + 9);
              if ( v37 > v22[9] )
                v22[9] = v37;
              v38 = *((_DWORD *)v20 + 10);
              if ( v38 > v22[10] )
                v22[10] = v38;
            }
            ValStateRelease(v30);
            goto LABEL_31;
          }
        }
        else
        {
          v28 = 0;
          UserAndMachineClass = 0;
          if ( v26 != -1073741772 )
            v28 = v26;
          if ( v28 != -2147483643 )
            UserAndMachineClass = v28;
          if ( UserAndMachineClass >= 0 )
          {
            v20 = v47;
LABEL_30:
            v16 = v46;
            goto LABEL_31;
          }
        }
        v20 = v47;
      }
    }
    if ( UserAndMachineClass == -2147483643 )
    {
      v15 = 234;
LABEL_70:
      if ( v22 != (unsigned int *)v64 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        v20 = v47;
      }
      if ( v20 != v65 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v47);
      return v15;
    }
LABEL_69:
    v15 = RtlNtStatusToDosError(UserAndMachineClass);
    goto LABEL_70;
  }
  v43 = &v48;
  v44 = &v46;
  if ( v14 )
    v43 = (void **)(a5 & -(__int64)(a5 != 0));
  if ( (a9 & -(__int64)(a9 != 0)) != 0 )
    v44 = (KEY_INFORMATION_CLASS *)(a9 & -(__int64)(a9 != 0));
  if ( IsBaseRegCloseKeyPresent() )
    return PerfRegQueryInfoKey(KeyHandle, a2, 0LL, a3, a4, v43, v55, v54, v53, v44, v52);
  else
    return 87LL;
}
