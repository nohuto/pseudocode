/*
 * XREFs of LocalBaseRegEnumKey @ 0x180031090
 * Callers:
 *     RegEnumKeyExW @ 0x18002EC50 (RegEnumKeyExW.c)
 *     RegEnumKeyExA @ 0x180063100 (RegEnumKeyExA.c)
 * Callees:
 *     EnumTableAddKey @ 0x18005D5D8 (EnumTableAddKey.c)
 *     StateObjectListAdd @ 0x18005D7D8 (StateObjectListAdd.c)
 *     EnumTableRemoveKey @ 0x18005D938 (EnumTableRemoveKey.c)
 *     EnumStateClear @ 0x18005DA80 (EnumStateClear.c)
 *     EnumStateInit @ 0x18005DAE8 (EnumStateInit.c)
 *     EnumSubtreeStateClear @ 0x18005DC1C (EnumSubtreeStateClear.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x18007C780 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     EnumClassKey @ 0x1800811E8 (EnumClassKey.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B2660 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     memmove_0 @ 0x1800EBC13 (memmove_0.c)
 *     ClassKeyCountSubKeys @ 0x1800F80E8 (ClassKeyCountSubKeys.c)
 *     EnumStateCopy @ 0x18017C040 (EnumStateCopy.c)
 *     EnumTableGetNextEnum @ 0x18017C6E8 (EnumTableGetNextEnum.c)
 *     EnumTableGetRootState @ 0x18017C820 (EnumTableGetRootState.c)
 */

ULONG __fastcall LocalBaseRegEnumKey(
        HANDLE KeyHandle,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        _QWORD *a5)
{
  _QWORD *v5; // r13
  unsigned int v8; // r14d
  unsigned int *p_KeyInformation; // r14
  __int64 v11; // r15
  KEY_INFORMATION_CLASS v12; // r12d
  int RootState; // edi
  void *v14; // r9
  __int64 v15; // r8
  __int64 v17; // r11
  __int64 UniqueThread_low; // rcx
  int v19; // r10d
  _QWORD *v20; // r8
  __int64 v21; // rax
  __int64 v22; // r12
  __int64 v23; // rax
  int v24; // r13d
  bool v25; // zf
  int *v26; // r9
  int v27; // r8d
  _DWORD *v28; // r13
  ULONG v29; // r10d
  int v30; // edi
  int v31; // eax
  unsigned int v32; // edx
  int v33; // ecx
  int v34; // eax
  _DWORD *v35; // rdi
  NTSTATUS v36; // ecx
  int v37; // r9d
  void *v38; // r10
  ULONG v39; // edx
  int v40; // edx
  _DWORD *v41; // rdx
  __int64 v42; // rcx
  _QWORD *v43; // rdx
  LONG v44; // eax
  int v45; // eax
  unsigned int v46; // eax
  unsigned int *v47; // r9
  int v48; // eax
  _QWORD *v49; // rax
  unsigned int v50; // edx
  size_t v51; // r8
  char *v52; // rdx
  char *v53; // rcx
  _QWORD *v54; // r8
  void *v55; // rdi
  bool v56; // sf
  int v57; // eax
  _QWORD *v58; // rcx
  _QWORD *v59; // rax
  __int64 v60; // rdx
  unsigned __int16 *v61; // rsi
  void *v62; // rcx
  _QWORD *v63; // rcx
  __int64 v64; // rax
  int v65; // r9d
  int v66; // r8d
  int v67; // eax
  int v68; // eax
  int v69; // eax
  PVOID Heap; // rax
  ULONG v71; // eax
  int v72; // eax
  _QWORD *v73; // rcx
  __int64 v74; // rax
  int v75; // eax
  ULONG Length; // edi
  int ClassesEnumTableAddressInternal; // eax
  NTSTATUS NextEnum; // eax
  int v79; // [rsp+4Ch] [rbp-BCh]
  ULONG Index; // [rsp+50h] [rbp-B8h]
  unsigned int v81; // [rsp+54h] [rbp-B4h] BYREF
  unsigned int v82; // [rsp+58h] [rbp-B0h]
  int v83; // [rsp+5Ch] [rbp-ACh]
  ULONG ResultLength[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v85; // [rsp+68h] [rbp-A0h] BYREF
  int v86; // [rsp+70h] [rbp-98h]
  int v87; // [rsp+74h] [rbp-94h]
  _BOOL8 v88; // [rsp+78h] [rbp-90h]
  PVOID v89; // [rsp+80h] [rbp-88h]
  ULONG v90; // [rsp+88h] [rbp-80h]
  void *v91; // [rsp+90h] [rbp-78h] BYREF
  __int64 v92; // [rsp+98h] [rbp-70h]
  HANDLE KeyHandlea; // [rsp+A0h] [rbp-68h]
  unsigned __int16 *v94; // [rsp+A8h] [rbp-60h]
  UNICODE_STRING String2; // [rsp+B0h] [rbp-58h] BYREF
  UNICODE_STRING String1; // [rsp+C0h] [rbp-48h] BYREF
  __int64 KeyInformation; // [rsp+D8h] [rbp-30h] BYREF
  int v98; // [rsp+E0h] [rbp-28h]
  int v99; // [rsp+E4h] [rbp-24h]
  _DWORD v100[2]; // [rsp+E8h] [rbp-20h] BYREF
  char v101[264]; // [rsp+F0h] [rbp-18h] BYREF

  v5 = a5;
  v94 = a4;
  Index = a2;
  v92 = (__int64)a5;
  v8 = a2;
  ResultLength[0] = 0;
  if ( KeyHandle == (HANDLE)-2147483644LL || KeyHandle == (HANDLE)-2147483568LL || KeyHandle == (HANDLE)-2147483552LL )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent(KeyHandle, a2) )
      return PerfRegEnumKey(KeyHandle, v8, a3, 0LL, a4, a5);
    else
      return 87;
  }
  p_KeyInformation = (unsigned int *)&KeyInformation;
  v11 = *((_QWORD *)a4 + 1);
  v12 = v11 != 0;
  v88 = v11 != 0;
  if ( ((unsigned __int8)KeyHandle & 2) == 0 )
  {
LABEL_5:
    RootState = NtEnumerateKey(KeyHandle, Index, v12, &KeyInformation, 0x120u, ResultLength);
    goto LABEL_6;
  }
  RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
  RtlEnterCriticalSection(&stru_180378CB8);
  v17 = 0LL;
  v91 = 0LL;
  UniqueThread_low = LODWORD(NtCurrentTeb()->ClientId.UniqueThread);
  v19 = 1;
  v20 = (_QWORD *)qword_180378CF8;
  if ( qword_180378CF8 )
  {
    while ( UniqueThread_low != v20[2] )
    {
      v20 = (_QWORD *)*v20;
      if ( !v20 )
        goto LABEL_104;
    }
    if ( v20 != (_QWORD *)qword_180378CF8 )
    {
      v58 = (_QWORD *)v20[1];
      v59 = (_QWORD *)*v20;
      if ( v58 )
        *v58 = v59;
      if ( v59 )
        v59[1] = v58;
      StateObjectListAdd(&xmmword_180378CE0, v20);
    }
    v21 = v20[3];
    v22 = v21;
    if ( v21 )
    {
      while ( KeyHandle != *(HANDLE *)(v22 + 16) )
      {
        v22 = *(_QWORD *)v22;
        if ( !v22 )
          goto LABEL_110;
      }
      if ( v22 != v21 )
      {
        v63 = *(_QWORD **)(v22 + 8);
        v64 = *(_QWORD *)v22;
        if ( v63 )
          *v63 = v64;
        if ( v64 )
          *(_QWORD *)(v64 + 8) = v63;
        StateObjectListAdd(v20, v22);
        v23 = v22;
        v85 = v22;
        goto LABEL_23;
      }
      v85 = v22;
      v23 = v22;
      if ( v22 )
      {
LABEL_23:
        RootState = v17;
        if ( (*(_BYTE *)(v23 + 24) & 8) != 0 )
          RootState = EnumTableGetRootState(&gClassesEnumTable, &v91);
        goto LABEL_25;
      }
    }
    else
    {
LABEL_110:
      v85 = v17;
    }
  }
LABEL_104:
  RootState = EnumTableAddKey(&gClassesEnumTable, KeyHandle, Index, &v85, &v91);
  if ( RootState < 0 )
  {
    RtlLeaveCriticalSection(&stru_180378CB8);
    goto LABEL_82;
  }
  v22 = v85;
  v17 = 0LL;
  v19 = 1;
LABEL_25:
  v24 = RootState;
  if ( RootState < 0 || !v22 )
    goto LABEL_80;
  v25 = (*(_BYTE *)(v22 + 24) & 1) == 0;
  v26 = (int *)(v22 + 24);
  v27 = -1;
  v86 = v19;
  if ( !v25 )
    v27 = v19;
  v28 = (_DWORD *)v22;
  v29 = Index;
  v30 = v17;
  v79 = v27;
  if ( Index <= *(_DWORD *)(v22 + 56) )
  {
    if ( Index >= *(_DWORD *)(v22 + 56) )
    {
      v30 = 1;
      goto LABEL_32;
    }
    v31 = -1;
  }
  else
  {
    v31 = 1;
  }
  if ( v31 != v27 )
  {
    v65 = v17;
    v66 = Index;
    if ( v31 != -1 )
      v66 = v17;
    LOBYTE(v65) = v31 != -1;
    v67 = EnumStateInit(v22, *(_QWORD *)(v22 + 32), v66, v65, v17);
    if ( v67 < 0 )
    {
      v24 = v67;
      goto LABEL_77;
    }
    v27 = v79;
    v26 = (int *)(v22 + 24);
    v29 = Index;
    v17 = 0LL;
  }
LABEL_32:
  v32 = *(_DWORD *)(v22 + 56);
  v33 = *v26;
  v34 = *v26 & 6;
  v82 = v32;
  v81 = v32;
  if ( (_BYTE)v34 == 6 )
  {
    if ( (v33 & 1) != 0 )
    {
      v27 = 1;
    }
    else
    {
      v69 = ClassKeyCountSubKeys(
              *(_QWORD *)(v22 + 32),
              *(_QWORD *)(v22 + 40),
              *(_QWORD *)(v22 + 48),
              (_DWORD)v26,
              (__int64)&v81);
      if ( v69 < 0 )
      {
        v24 = v69;
        goto LABEL_77;
      }
      v29 = Index;
      if ( Index >= v81 )
      {
        v24 = -2147483622;
        goto LABEL_77;
      }
      v32 = v81 - 1;
      v27 = -1;
      v82 = v81 - 1;
      LODWORD(v17) = 0;
    }
  }
  else
  {
    if ( !v30 )
    {
      v32 += v27;
      v82 = v32;
      goto LABEL_35;
    }
    v68 = EnumStateInit(v22, *(_QWORD *)(v22 + 32), 0, 1, v17);
    if ( v68 < 0 )
    {
      v24 = v68;
      goto LABEL_77;
    }
    v29 = Index;
    v27 = 1;
    *(_DWORD *)(v22 + 24) |= 1u;
    LODWORD(v17) = 0;
    v32 = 0;
    v82 = 0;
  }
  v79 = v27;
LABEL_35:
  v35 = KeyHandlea;
  v90 = v27 + v29;
  v36 = -2147483622;
  v87 = v17;
  v37 = v17;
  if ( v32 == v27 + v29 )
  {
LABEL_64:
    if ( v36 < 0 )
    {
      v24 = v36;
      goto LABEL_77;
    }
    if ( !v28[20] || !v28[98] )
      v86 = 0;
    v28[14] = Index;
    KeyInformation = **(_QWORD **)v35;
    v98 = *(_DWORD *)(*(_QWORD *)v35 + 8LL);
    v49 = *(_QWORD **)v35;
    if ( v11 )
    {
      v99 = *((_DWORD *)v49 + 3);
      v100[0] = *(_DWORD *)(*(_QWORD *)v35 + 16LL);
      v100[1] = *(_DWORD *)(*(_QWORD *)v35 + 20LL);
      v50 = *(_DWORD *)(*(_QWORD *)v35 + 20LL) + *(_DWORD *)(*(_QWORD *)v35 + 16LL) + 30;
    }
    else
    {
      v99 = *((_DWORD *)v49 + 5);
      v50 = *(_DWORD *)(*(_QWORD *)v35 + 20LL) + 22;
    }
    ResultLength[0] = v50;
    if ( v50 > 0x120 )
    {
      v24 = -2147483643;
      goto LABEL_77;
    }
    v51 = *(unsigned int *)(*(_QWORD *)v35 + 20LL);
    v52 = (char *)(*(_QWORD *)v35 + 24LL);
    if ( v11 )
    {
      memcpy_0(v101, v52, v51);
      v73 = *(_QWORD **)v35;
      v74 = *(unsigned int *)(*(_QWORD *)v35 + 12LL);
      if ( (int)v74 < 0 )
      {
LABEL_73:
        v54 = *(_QWORD **)v35;
        v24 = 0;
        if ( *(_QWORD *)v35 && v54 != (_QWORD *)(v35 + 6) )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v54);
          v22 = v85;
        }
        *(_QWORD *)v35 = 0LL;
        goto LABEL_77;
      }
      v51 = *((unsigned int *)v73 + 4);
      v52 = (char *)v73 + v74;
      v53 = (char *)&KeyInformation + v74;
    }
    else
    {
      v53 = (char *)v100;
    }
    memcpy_0(v53, v52, v51);
    goto LABEL_73;
  }
  while ( 1 )
  {
    v81 = v17;
    v36 = -2147483622;
    v83 = v17;
    LODWORD(v89) = -2147483622;
    if ( v37 )
    {
      EnumSubtreeStateClear(v35);
      v36 = (int)v89;
      v27 = v79;
    }
    if ( *(_QWORD *)(v22 + 40) )
    {
      if ( *(_QWORD *)(v22 + 64) )
      {
        v81 = 1;
      }
      else if ( !*(_DWORD *)(v22 + 80) )
      {
        v36 = EnumClassKey(*(HANDLE *)(v22 + 40));
        if ( v36 < 0 )
        {
          v81 = 0;
          if ( v36 != -2147483622 )
          {
            v24 = v36;
            goto LABEL_165;
          }
          v27 = v79;
          if ( v79 <= 0 )
          {
            *(_DWORD *)(v22 + 76) += v79;
            v83 = 1;
            v81 = 0;
          }
          else
          {
            *(_DWORD *)(v22 + 80) = 1;
          }
        }
        else
        {
          v27 = v79;
          v81 = 1;
        }
      }
    }
    v38 = *(void **)(v22 + 48);
    KeyHandlea = v38;
    if ( !v38 )
      goto LABEL_50;
    if ( *(_QWORD *)(v22 + 376) )
      goto LABEL_52;
    if ( *(_DWORD *)(v22 + 392) )
      goto LABEL_50;
    v39 = *(_DWORD *)(v22 + 388);
    v89 = (PVOID)(v22 + 400);
    v36 = NtEnumerateKey(v38, v39, KeyNodeInformation, (PVOID)(v22 + 400), 0x120u, (PULONG)(v22 + 384));
    if ( v36 == -2147483643 )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *(unsigned int *)(v22 + 384));
      v89 = Heap;
      if ( !Heap )
      {
        v36 = -1073741801;
        v27 = v79;
        goto LABEL_50;
      }
      v36 = NtEnumerateKey(
              KeyHandlea,
              *(_DWORD *)(v22 + 388),
              KeyNodeInformation,
              Heap,
              *(_DWORD *)(v22 + 384),
              (PULONG)(v22 + 384));
    }
    if ( v36 >= 0 )
      break;
    v27 = v79;
    if ( v36 != -2147483622 )
      goto LABEL_50;
    if ( v79 > 0 )
    {
      *(_DWORD *)(v22 + 392) = 1;
LABEL_50:
      v40 = v83;
      goto LABEL_51;
    }
    *(_DWORD *)(v22 + 388) += v79;
    v40 = 1;
LABEL_51:
    if ( v81 )
      goto LABEL_52;
    if ( !v40 )
    {
LABEL_63:
      v22 = v85;
      goto LABEL_64;
    }
    v37 = v87;
    LODWORD(v17) = 0;
LABEL_62:
    v82 += v27;
    if ( v82 == v90 )
      goto LABEL_63;
  }
  *(_QWORD *)(v22 + 376) = v89;
LABEL_52:
  v27 = v79;
  if ( *(_DWORD *)(v22 + 80) && *(_DWORD *)(v22 + 392) )
  {
    v71 = v82;
    if ( v79 < 0 )
      v71 = Index;
    v82 = v71;
  }
  v41 = (_DWORD *)(v22 + 376);
  v42 = *(_QWORD *)(v22 + 376);
  v35 = (_DWORD *)(v22 + 64);
  if ( v42 )
  {
    v43 = *(_QWORD **)v35;
    if ( *(_QWORD *)v35 )
    {
      String2.Buffer = (PWCH)(v42 + 24);
      String2.Length = *(_WORD *)(v42 + 20);
      String1.Buffer = (PWCH)(v43 + 3);
      String1.Length = *((_WORD *)v43 + 10);
      v44 = RtlCompareUnicodeString(&String1, &String2, 1u);
      v27 = v79;
      v45 = v79 * v44;
      if ( v45 >= 0 )
      {
        if ( v45 > 0 )
        {
          v35 = (_DWORD *)(v22 + 376);
          v46 = *(_DWORD *)(v22 + 24) & 0xFFFFFFF9 | 4;
          goto LABEL_58;
        }
        v72 = *(_DWORD *)(v22 + 388);
        if ( v72 || v79 >= 0 )
          *(_DWORD *)(v22 + 388) = v79 + v72;
        else
          *(_DWORD *)(v22 + 392) = 1;
        EnumSubtreeStateClear(v22 + 376);
        v27 = v79;
      }
      v46 = *(_DWORD *)(v22 + 24) & 0xFFFFFFF9 | 2;
LABEL_58:
      v47 = (unsigned int *)(v22 + 24);
LABEL_59:
      *v47 = v46;
      v48 = v35[3];
      if ( v48 || v27 >= 0 )
        v35[3] = v27 + v48;
      else
        v35[4] = 1;
      LODWORD(v17) = 0;
      v37 = 1;
      v36 = 0;
      v87 = 1;
      goto LABEL_62;
    }
    v41 = (_DWORD *)(v22 + 376);
  }
  if ( *(_QWORD *)v35 || v42 )
  {
    v57 = *(_DWORD *)(v22 + 24);
    v47 = (unsigned int *)(v22 + 24);
    if ( v42 )
    {
      v35 = v41;
      v46 = v57 & 0xFFFFFFF9 | 4;
    }
    else
    {
      v46 = v57 & 0xFFFFFFF9 | 2;
    }
    goto LABEL_59;
  }
  v24 = -2147483622;
  *(_DWORD *)(v22 + 56) = Index;
LABEL_165:
  v22 = v85;
LABEL_77:
  v55 = v91;
  if ( v91 )
  {
    v75 = v86 ? EnumStateInit((_DWORD)v91, 0, 0, 1, 0LL) : EnumStateCopy(v91, v22);
    if ( v75 < 0 )
      EnumStateClear(v55);
  }
  if ( v86 )
    EnumTableRemoveKey(&gClassesEnumTable, KeyHandle, 1LL);
LABEL_80:
  RtlLeaveCriticalSection(&stru_180378CB8);
  v56 = v24 < 0;
  RootState = v24;
  v5 = (_QWORD *)v92;
  if ( !v56 && !ResultLength[0] )
  {
    v12 = v88;
    goto LABEL_5;
  }
LABEL_82:
  v12 = v88;
  HIDWORD(v88) = 1;
LABEL_6:
  if ( RootState == -2147483643 )
  {
    Length = ResultLength[0];
    p_KeyInformation = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength[0]);
    if ( p_KeyInformation )
    {
      if ( HIDWORD(v88) )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        NextEnum = EnumTableGetNextEnum(
                     ClassesEnumTableAddressInternal,
                     (_DWORD)KeyHandle,
                     Index,
                     v12,
                     (__int64)p_KeyInformation,
                     Length,
                     (__int64)ResultLength);
      }
      else
      {
        NextEnum = NtEnumerateKey(KeyHandle, Index, v12, p_KeyInformation, Length, ResultLength);
      }
      RootState = NextEnum;
      goto LABEL_7;
    }
    return 14;
  }
  else
  {
LABEL_7:
    if ( RootState < 0 )
      goto LABEL_13;
    v14 = (void *)*((_QWORD *)a3 + 1);
    if ( !v11 )
    {
      if ( v14 && (v15 = p_KeyInformation[3], a3[1] >= (unsigned __int64)(v15 + 2)) )
      {
        *a3 = v15;
        memmove_0(v14, p_KeyInformation + 4, (unsigned __int16)v15);
        *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1)) = 0;
        *a3 += 2;
      }
      else
      {
        RootState = -2147483643;
      }
      if ( !v5 )
        goto LABEL_13;
LABEL_127:
      *v5 = *(_QWORD *)p_KeyInformation;
      goto LABEL_13;
    }
    if ( v14
      && (v60 = p_KeyInformation[5], a3[1] >= (unsigned __int64)(v60 + 2))
      && (v61 = v94, *((_QWORD *)v94 + 1))
      && v94[1] >= (unsigned __int64)p_KeyInformation[4] + 2 )
    {
      *a3 = v60;
      memmove_0(v14, p_KeyInformation + 6, (unsigned __int16)v60);
      *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1)) = 0;
      *a3 += 2;
      v62 = (void *)*((_QWORD *)v61 + 1);
      *v61 = *((_WORD *)p_KeyInformation + 8);
      memmove_0(v62, (char *)p_KeyInformation + p_KeyInformation[3], p_KeyInformation[4]);
      *(_WORD *)(*((_QWORD *)v61 + 1) + 2 * ((unsigned __int64)*v61 >> 1)) = 0;
      *v61 += 2;
    }
    else
    {
      RootState = -2147483643;
    }
    if ( v5 )
      goto LABEL_127;
LABEL_13:
    if ( p_KeyInformation != (unsigned int *)&KeyInformation )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, p_KeyInformation);
    return RtlNtStatusToDosError(RootState);
  }
}
