/*
 * XREFs of BaseRegEnumKeyOld @ 0x180051C40
 * Callers:
 *     RegEnumKeyExW @ 0x18004A2B0 (RegEnumKeyExW.c)
 *     RegEnumKeyExA @ 0x180050B60 (RegEnumKeyExA.c)
 * Callees:
 *     EnumStateClear @ 0x18004C584 (EnumStateClear.c)
 *     BaseRegGetKeySemantics @ 0x180050190 (BaseRegGetKeySemantics.c)
 *     EnumStateInit @ 0x180050848 (EnumStateInit.c)
 *     EnumTableGetNextEnum @ 0x180050F10 (EnumTableGetNextEnum.c)
 *     EnumStateCopy @ 0x180052D80 (EnumStateCopy.c)
 *     EnumSubtreeStateClear @ 0x1800530B0 (EnumSubtreeStateClear.c)
 *     ClassKeyCountSubKeys @ 0x1800530F8 (ClassKeyCountSubKeys.c)
 *     StateObjectListAdd @ 0x180053674 (StateObjectListAdd.c)
 *     EnumTableGetRootState @ 0x180053944 (EnumTableGetRootState.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127320 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     memmove_0 @ 0x180199DD3 (memmove_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

ULONG __fastcall BaseRegEnumKeyOld(
        HANDLE KeyHandle,
        ULONG Index,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        __int64 *a5)
{
  __int64 *p_KeyInformation; // rsi
  __int64 v10; // r12
  KEY_INFORMATION_CLASS v11; // r15d
  NTSTATUS NextEnum; // edi
  ULONG v13; // eax
  void *v14; // r9
  __int64 v15; // r8
  __int64 *v17; // rax
  HANDLE UniqueThread; // rdx
  __int64 *v19; // r9
  _QWORD *v20; // r8
  __int64 *j; // rdx
  HANDLE v22; // rdx
  _QWORD *i; // rdi
  _QWORD *v24; // rdi
  unsigned int v25; // eax
  __int64 v26; // rdx
  unsigned __int16 *v27; // rbx
  _QWORD *v28; // rcx
  __int64 *v29; // rax
  __int64 *v30; // r10
  HANDLE v31; // rcx
  __int64 *k; // rdx
  int v33; // eax
  int v34; // edx
  int v35; // r8d
  int v36; // eax
  int v37; // r9d
  int v38; // ecx
  ULONG v39; // edx
  int v40; // eax
  NTSTATUS v41; // ecx
  __int64 **v42; // rcx
  __int64 *v43; // r8
  __int64 *v44; // rax
  void *v45; // rcx
  int v46; // edx
  void *v47; // r10
  int v48; // r8d
  int v49; // r9d
  __int64 v50; // r8
  __int64 v51; // rdx
  int v52; // eax
  _DWORD *v53; // rcx
  unsigned int v54; // edx
  int v55; // eax
  int v56; // edx
  __int64 *v57; // rax
  unsigned int v58; // edx
  size_t v59; // r8
  char *v60; // rdx
  char *v61; // rcx
  __int64 **v62; // rcx
  __int64 *v63; // r8
  int v64; // eax
  HANDLE v65; // rdx
  _QWORD *m; // r8
  ULONG v67; // edx
  _QWORD *n; // rcx
  _QWORD *v69; // rax
  int v70; // eax
  _QWORD *v71; // rdx
  _QWORD *v72; // rax
  __int64 v73; // rax
  __int64 **v74; // rcx
  __int64 *v75; // rax
  _QWORD *v76; // rax
  char v77; // al
  _QWORD *v78; // rcx
  __int64 v79; // rax
  void *v80; // rcx
  _QWORD *v81; // rcx
  _QWORD *v82; // rax
  _QWORD *v83; // rcx
  __int64 v84; // rax
  PVOID v85; // rax
  _QWORD *v86; // rcx
  _QWORD *v87; // rax
  PVOID v88; // rax
  __int64 *v89; // rcx
  __int64 v90; // rax
  int v91; // r8d
  int v92; // [rsp+48h] [rbp-C0h]
  int KeySemantics; // [rsp+50h] [rbp-B8h]
  int v94; // [rsp+50h] [rbp-B8h]
  __int64 v95; // [rsp+50h] [rbp-B8h]
  __int64 *v96; // [rsp+58h] [rbp-B0h]
  __int64 **v97; // [rsp+60h] [rbp-A8h]
  _QWORD *v98; // [rsp+60h] [rbp-A8h]
  ULONG Length; // [rsp+68h] [rbp-A0h]
  ULONG v100; // [rsp+68h] [rbp-A0h]
  int v101; // [rsp+6Ch] [rbp-9Ch]
  ULONG ResultLength[2]; // [rsp+70h] [rbp-98h] BYREF
  PULONG v103; // [rsp+78h] [rbp-90h]
  int v104; // [rsp+80h] [rbp-88h]
  PVOID P; // [rsp+88h] [rbp-80h]
  void *v106; // [rsp+90h] [rbp-78h] BYREF
  int v107; // [rsp+98h] [rbp-70h]
  _QWORD *Heap; // [rsp+A0h] [rbp-68h]
  HANDLE KeyHandlea; // [rsp+A8h] [rbp-60h]
  __int64 v110; // [rsp+B0h] [rbp-58h] BYREF
  int v111; // [rsp+B8h] [rbp-50h]
  int v112; // [rsp+BCh] [rbp-4Ch]
  PVOID v113; // [rsp+C0h] [rbp-48h]
  __int64 *v114; // [rsp+C8h] [rbp-40h]
  unsigned __int16 *v115; // [rsp+D0h] [rbp-38h]
  UNICODE_STRING String2; // [rsp+D8h] [rbp-30h] BYREF
  UNICODE_STRING String1; // [rsp+E8h] [rbp-20h] BYREF
  UNICODE_STRING Source; // [rsp+F8h] [rbp-10h] BYREF
  __int64 KeyInformation; // [rsp+108h] [rbp+0h] BYREF
  int v120; // [rsp+110h] [rbp+8h]
  int v121; // [rsp+114h] [rbp+Ch]
  _DWORD v122[2]; // [rsp+118h] [rbp+10h] BYREF
  char v123[264]; // [rsp+120h] [rbp+18h] BYREF
  _BYTE v124[400]; // [rsp+228h] [rbp+120h] BYREF

  v115 = a4;
  v114 = a5;
  ResultLength[1] = 0;
  if ( KeyHandle == (HANDLE)-2147483644LL || KeyHandle == (HANDLE)-2147483568LL || KeyHandle == (HANDLE)-2147483552LL )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent(KeyHandle) )
      return PerfRegEnumKey(KeyHandle, Index, a3, 0LL, a4, a5);
    else
      return 87;
  }
  p_KeyInformation = &KeyInformation;
  v10 = *((_QWORD *)a4 + 1);
  v107 = 0;
  v11 = v10 != 0;
  if ( ((unsigned __int8)KeyHandle & 2) == 0 )
  {
LABEL_5:
    NextEnum = NtEnumerateKey(KeyHandle, Index, v11, &KeyInformation, 0x120u, &ResultLength[1]);
    v13 = ResultLength[1];
    Length = ResultLength[1];
    goto LABEL_6;
  }
  RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
  v96 = 0LL;
  RtlEnterCriticalSection(&stru_1803B0348);
  UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
  v19 = 0LL;
  v20 = (_QWORD *)qword_1803B0388;
  v106 = 0LL;
  while ( 1 )
  {
    if ( !v20 )
    {
LABEL_30:
      dword_1803B0330 = 1;
      v22 = NtCurrentTeb()->ClientId.UniqueThread;
      for ( i = (_QWORD *)qword_1803B0388; ; i = (_QWORD *)*i )
      {
        Heap = i;
        if ( !i )
        {
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x2E8uLL);
          v24 = Heap;
          if ( Heap )
          {
            v25 = (unsigned int)NtCurrentTeb()->ClientId.UniqueThread;
            *Heap = 0LL;
            v24[1] = 0LL;
            v24[2] = v25;
            v24[3] = 0LL;
            EnumStateInit(v24 + 7, 0LL, 0, 1, 0LL);
            if ( qword_1803B0388 )
            {
              *v24 = qword_1803B0388;
              *(_QWORD *)(qword_1803B0388 + 8) = v24;
            }
            qword_1803B0388 = (__int64)v24;
            v24[1] = 0LL;
            goto LABEL_181;
          }
          NextEnum = -1073741801;
          KeySemantics = -1073741801;
LABEL_187:
          v30 = v96;
          goto LABEL_56;
        }
        if ( (unsigned int)v22 == i[2] )
          break;
      }
      if ( i != (_QWORD *)qword_1803B0388 )
      {
        v83 = (_QWORD *)i[1];
        v84 = *i;
        if ( v83 )
          *v83 = v84;
        if ( v84 )
          *(_QWORD *)(v84 + 8) = v83;
        StateObjectListAdd(&xmmword_1803B0370, i);
      }
LABEL_181:
      v76 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x2B0uLL);
      v98 = v76;
      if ( v76 )
      {
        memset_0(v76, 0, 0x2B0uLL);
        Source = 0LL;
        v111 = 0;
        memset_0(v124, 0, 0x18AuLL);
        v112 = 394;
        v113 = v124;
        v110 = 0LL;
        KeySemantics = BaseRegGetKeySemantics(KeyHandle, &Source, (int *)&v110);
        NextEnum = KeySemantics;
        if ( KeySemantics < 0 )
          goto LABEL_186;
        NextEnum = EnumStateInit(v98, KeyHandle, Index, Index == 0, &v110);
        KeySemantics = NextEnum;
        v77 = v110;
        if ( (v110 & 0x20) != 0 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v113);
          v77 = v110;
        }
        if ( NextEnum < 0 )
        {
LABEL_186:
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v98);
          goto LABEL_187;
        }
        if ( (v77 & 0x10) != 0 && (int)EnumTableGetRootState(&gClassesEnumTable, &v106) >= 0 )
          EnumStateCopy(v98, v106);
        v78 = Heap;
        v30 = v98;
        v96 = v98;
        v79 = Heap[3];
        if ( v79 )
        {
          *v98 = v79;
          *(_QWORD *)(v78[3] + 8LL) = v98;
        }
        v78[3] = v98;
        v98[1] = 0LL;
        NextEnum = 0;
        KeySemantics = 0;
      }
      else
      {
        v30 = v96;
        NextEnum = -1073741801;
        KeySemantics = -1073741801;
      }
      goto LABEL_56;
    }
    if ( (unsigned int)UniqueThread == v20[2] )
      break;
    v20 = (_QWORD *)*v20;
  }
  if ( v20 != (_QWORD *)qword_1803B0388 )
  {
    v81 = (_QWORD *)v20[1];
    v82 = (_QWORD *)*v20;
    if ( v81 )
      *v81 = v82;
    if ( v82 )
      v82[1] = v81;
    StateObjectListAdd(&xmmword_1803B0370, v20);
  }
  for ( j = (__int64 *)v20[3]; ; j = (__int64 *)*j )
  {
    if ( !j )
    {
      v96 = v19;
      goto LABEL_30;
    }
    if ( KeyHandle == (HANDLE)j[2] )
      break;
  }
  if ( j != (__int64 *)v20[3] )
  {
    v28 = (_QWORD *)j[1];
    v29 = (__int64 *)*j;
    if ( v28 )
      *v28 = v29;
    if ( v29 )
      v29[1] = (__int64)v28;
    StateObjectListAdd(v20, j);
  }
  v30 = j;
  v96 = j;
  NextEnum = (int)v19;
  KeySemantics = (int)v19;
  if ( (j[3] & 8) != 0 )
  {
    v31 = NtCurrentTeb()->ClientId.UniqueThread;
    for ( k = (__int64 *)qword_1803B0388; ; k = (__int64 *)*k )
    {
      if ( !k )
      {
        k = v19;
        goto LABEL_55;
      }
      if ( (unsigned int)v31 == k[2] )
        break;
    }
    if ( k != (__int64 *)qword_1803B0388 )
    {
      v74 = (__int64 **)k[1];
      v75 = (__int64 *)*k;
      if ( v74 )
        *v74 = v75;
      if ( v75 )
        v75[1] = (__int64)v74;
      StateObjectListAdd(&xmmword_1803B0370, k);
    }
LABEL_55:
    KeySemantics = (int)v19;
    v106 = k + 7;
  }
LABEL_56:
  if ( KeySemantics < 0 || !v30 )
    goto LABEL_142;
  v33 = v30[3] & 1;
  v97 = 0LL;
  v34 = 0;
  v100 = 1;
  v104 = 0;
  v35 = 2 * v33 - 1;
  v92 = v35;
  if ( Index > *((_DWORD *)v30 + 14) )
  {
    v36 = 1;
    goto LABEL_60;
  }
  if ( Index < *((_DWORD *)v30 + 14) )
  {
    v36 = -1;
LABEL_60:
    if ( v36 != v35 )
    {
      v91 = Index;
      if ( v36 != -1 )
        v91 = 0;
      NextEnum = EnumStateInit(v30, (HANDLE)v30[4], v91, v36 != -1, 0LL);
      if ( NextEnum < 0 )
        goto LABEL_110;
      v30 = v96;
      v34 = v104;
      v35 = v92;
    }
    goto LABEL_61;
  }
  v34 = 1;
LABEL_61:
  v37 = *((_DWORD *)v30 + 14);
  v38 = *((_DWORD *)v30 + 6);
  ResultLength[0] = v37;
  LODWORD(v103) = v37;
  if ( (v38 & 6) == 6 )
  {
    if ( (v38 & 1) != 0 )
    {
      v35 = 1;
      v92 = 1;
    }
    else
    {
      NextEnum = ClassKeyCountSubKeys(v30[4], v30[5], v30[6]);
      if ( NextEnum < 0 )
        goto LABEL_110;
      if ( Index >= (unsigned int)v103 )
      {
        NextEnum = -2147483622;
        goto LABEL_110;
      }
      v35 = -1;
      v37 = (_DWORD)v103 - 1;
      ResultLength[0] = (_DWORD)v103 - 1;
      v92 = -1;
    }
  }
  else if ( v34 )
  {
    NextEnum = EnumStateInit(v30, (HANDLE)v30[4], 0, 1, 0LL);
    if ( NextEnum < 0 )
      goto LABEL_110;
    v35 = 1;
    v92 = 1;
    *((_DWORD *)v96 + 6) |= 1u;
    v37 = 0;
    ResultLength[0] = 0;
  }
  else
  {
    v37 += v35;
    ResultLength[0] = v37;
  }
  v39 = v35 + Index;
  NextEnum = -2147483622;
  v40 = 0;
  LODWORD(Heap) = v35 + Index;
  v41 = -2147483622;
  v104 = 0;
  while ( v37 != v39 )
  {
    v94 = 0;
    v101 = 0;
    if ( v40 )
    {
      v42 = v97;
      v43 = *v97;
      if ( *v97 && v43 != (__int64 *)(v97 + 3) )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v43);
        v42 = v97;
      }
      *v42 = 0LL;
    }
    v44 = v96;
    v45 = (void *)v96[5];
    P = v45;
    if ( !v45 )
      goto LABEL_70;
    if ( v96[8] )
    {
      v94 = 1;
LABEL_70:
      v41 = -2147483622;
      goto LABEL_71;
    }
    if ( *((_DWORD *)v96 + 20) )
      goto LABEL_70;
    v95 = (__int64)(v96 + 11);
    v67 = *((_DWORD *)v96 + 19);
    v103 = (PULONG)(v96 + 9);
    v41 = NtEnumerateKey(v45, v67, KeyNodeInformation, v96 + 11, 0x120u, (PULONG)v96 + 18);
    if ( v41 == -2147483643 )
    {
      v88 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *v103);
      v95 = (__int64)v88;
      if ( !v88 )
      {
        v41 = -1073741801;
LABEL_157:
        NextEnum = v41;
        goto LABEL_110;
      }
      v41 = NtEnumerateKey(P, *((_DWORD *)v96 + 19), KeyNodeInformation, v88, *v103, v103);
    }
    if ( v41 >= 0 )
    {
      v44 = v96;
      v96[8] = v95;
      v41 = 0;
      v46 = 1;
      v94 = 1;
      goto LABEL_72;
    }
    v94 = 0;
    if ( v41 != -2147483622 )
      goto LABEL_157;
    v44 = v96;
    if ( v92 <= 0 )
    {
      *((_DWORD *)v96 + 19) += v92;
      v46 = 0;
      v101 = 1;
      goto LABEL_72;
    }
    *((_DWORD *)v96 + 20) = 1;
LABEL_71:
    v46 = v94;
LABEL_72:
    v47 = (void *)v44[6];
    KeyHandlea = v47;
    if ( !v47 )
      goto LABEL_73;
    if ( v44[47] )
      goto LABEL_76;
    if ( *((_DWORD *)v44 + 98) )
      goto LABEL_73;
    P = v44 + 50;
    v103 = (PULONG)(v44 + 48);
    v41 = NtEnumerateKey(v47, *((_DWORD *)v44 + 97), KeyNodeInformation, v44 + 50, 0x120u, (PULONG)v44 + 96);
    if ( v41 == -2147483643 )
    {
      v85 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *v103);
      P = v85;
      if ( !v85 )
      {
        v44 = v96;
        v41 = -1073741801;
        v46 = v94;
LABEL_73:
        v48 = v92;
        goto LABEL_74;
      }
      v41 = NtEnumerateKey(KeyHandlea, *((_DWORD *)v96 + 97), KeyNodeInformation, v85, *v103, v103);
    }
    v44 = v96;
    if ( v41 >= 0 )
    {
      v96[47] = (__int64)P;
      goto LABEL_76;
    }
    v48 = v92;
    v46 = v94;
    if ( v41 == -2147483622 )
    {
      if ( v92 <= 0 )
      {
        *((_DWORD *)v96 + 97) += v92;
        v49 = 1;
        goto LABEL_75;
      }
      *((_DWORD *)v96 + 98) = 1;
    }
LABEL_74:
    v49 = v101;
LABEL_75:
    if ( v46 )
    {
LABEL_76:
      if ( *((_DWORD *)v44 + 20) && *((_DWORD *)v44 + 98) && v92 < 0 )
        ResultLength[0] = Index;
      v50 = v44[47];
      KeyHandlea = v44 + 47;
      if ( v50 && (v51 = v44[8], v97 = (__int64 **)(v44 + 8), v51) )
      {
        *(_QWORD *)&String2.Length = 0LL;
        String2.Buffer = (PWCH)(v50 + 24);
        String1 = 0LL;
        String2.Length = *(_WORD *)(v50 + 20);
        String1.Buffer = (PWCH)(v51 + 24);
        String1.Length = *(_WORD *)(v51 + 20);
        v52 = v92 * RtlCompareUnicodeString(&String1, &String2, 1u);
        if ( v52 < 0 )
        {
          v44 = v96;
          v53 = v97;
LABEL_128:
          v56 = *((_DWORD *)v44 + 6);
LABEL_129:
          v54 = v56 & 0xFFFFFFF9 | 2;
          goto LABEL_82;
        }
        if ( v52 <= 0 )
        {
          v70 = *((_DWORD *)v96 + 97);
          if ( v70 || v92 >= 0 )
            *((_DWORD *)v96 + 97) = v92 + v70;
          else
            *((_DWORD *)v96 + 98) = 1;
          EnumSubtreeStateClear(v96 + 47);
          v44 = v96;
          v53 = v96 + 8;
          v97 = (__int64 **)(v96 + 8);
          goto LABEL_128;
        }
        v44 = v96;
        v53 = KeyHandlea;
        v97 = (__int64 **)KeyHandlea;
        v54 = v96[3] & 0xFFFFFFF9 | 4;
      }
      else
      {
        v53 = v44 + 8;
        v97 = (__int64 **)(v44 + 8);
        if ( !v44[8] && !v50 )
        {
          *((_DWORD *)v44 + 14) = Index;
          goto LABEL_110;
        }
        v56 = *((_DWORD *)v44 + 6);
        if ( !v50 )
          goto LABEL_129;
        v53 = v44 + 47;
        v97 = (__int64 **)(v44 + 47);
        v54 = v56 & 0xFFFFFFF9 | 4;
      }
LABEL_82:
      *((_DWORD *)v44 + 6) = v54;
      v55 = v53[3];
      if ( v55 || v92 >= 0 )
        v53[3] = v92 + v55;
      else
        v53[4] = 1;
      v39 = (unsigned int)Heap;
      v37 = v92 + ResultLength[0];
      v40 = 1;
      ResultLength[0] += v92;
      v41 = 0;
      v104 = 1;
    }
    else
    {
      if ( !v49 )
        break;
      v40 = v104;
      v37 = v48 + ResultLength[0];
      v39 = (unsigned int)Heap;
      ResultLength[0] += v48;
    }
  }
  NextEnum = v41;
  if ( v41 < 0 )
    goto LABEL_110;
  if ( !*((_DWORD *)v96 + 20) || !*((_DWORD *)v96 + 98) )
    v100 = 0;
  *((_DWORD *)v96 + 14) = Index;
  KeyInformation = **v97;
  v120 = *((_DWORD *)*v97 + 2);
  v57 = *v97;
  if ( v10 )
  {
    v121 = *((_DWORD *)v57 + 3);
    v122[0] = *((_DWORD *)*v97 + 4);
    v122[1] = *((_DWORD *)*v97 + 5);
    v58 = *((_DWORD *)*v97 + 5) + *((_DWORD *)*v97 + 4) + 30;
  }
  else
  {
    v121 = *((_DWORD *)v57 + 5);
    v58 = *((_DWORD *)*v97 + 5) + 22;
  }
  ResultLength[1] = v58;
  if ( v58 > 0x120 )
  {
    NextEnum = -2147483643;
    goto LABEL_110;
  }
  v59 = *((unsigned int *)*v97 + 5);
  v60 = (char *)(*v97 + 3);
  if ( !v10 )
  {
    v61 = (char *)v122;
    goto LABEL_107;
  }
  memcpy_0(&v123, v60, v59);
  v89 = *v97;
  v90 = *((unsigned int *)*v97 + 3);
  if ( (int)v90 >= 0 )
  {
    v59 = *((unsigned int *)v89 + 4);
    v60 = (char *)v89 + v90;
    v61 = (char *)&KeyInformation + v90;
LABEL_107:
    memcpy_0(v61, v60, v59);
  }
  v62 = v97;
  NextEnum = 0;
  v63 = *v97;
  if ( *v97 && v63 != (__int64 *)(v97 + 3) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v63);
    v62 = v97;
  }
  *v62 = 0LL;
LABEL_110:
  if ( v106 )
  {
    v64 = v100 ? EnumStateInit(v106, 0LL, 0, 1, 0LL) : EnumStateCopy(v106, v96);
    if ( v64 < 0 )
      EnumStateClear(v106);
  }
  if ( v100 )
  {
    RtlEnterCriticalSection(&stru_1803B0348);
    if ( qword_1803B0388 )
    {
      v65 = NtCurrentTeb()->ClientId.UniqueThread;
      for ( m = (_QWORD *)qword_1803B0388; m; m = (_QWORD *)*m )
      {
        if ( (unsigned int)v65 == m[2] )
        {
          if ( m != (_QWORD *)qword_1803B0388 )
          {
            v86 = (_QWORD *)m[1];
            v87 = (_QWORD *)*m;
            if ( v86 )
              *v86 = v87;
            if ( v87 )
              v87[1] = v86;
            StateObjectListAdd(&xmmword_1803B0370, m);
          }
          for ( n = (_QWORD *)m[3]; ; n = (_QWORD *)*n )
          {
            P = n;
            if ( !n )
              break;
            if ( KeyHandle == (HANDLE)n[2] )
            {
              if ( n != (_QWORD *)m[3] )
              {
                v71 = (_QWORD *)n[1];
                v72 = (_QWORD *)*n;
                if ( v71 )
                  *v71 = v72;
                if ( v72 )
                  v72[1] = v71;
                v73 = m[3];
                if ( v73 )
                {
                  *n = v73;
                  *(_QWORD *)(m[3] + 8LL) = n;
                }
                m[3] = n;
                n[1] = 0LL;
              }
              v69 = (_QWORD *)*n;
              m[3] = *n;
              if ( v69 )
                v69[1] = 0LL;
              EnumStateClear(n);
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
              goto LABEL_141;
            }
          }
          break;
        }
      }
    }
LABEL_141:
    RtlLeaveCriticalSection(&stru_1803B0348);
  }
LABEL_142:
  RtlLeaveCriticalSection(&stru_1803B0348);
  v13 = ResultLength[1];
  Length = ResultLength[1];
  if ( NextEnum >= 0 && !ResultLength[1] )
    goto LABEL_5;
  v107 = 1;
LABEL_6:
  if ( NextEnum == -2147483643 )
  {
    v17 = (__int64 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    p_KeyInformation = v17;
    if ( v17 )
    {
      if ( v107 )
      {
        RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
        NextEnum = EnumTableGetNextEnum(
                     (__int64)&gClassesEnumTable,
                     KeyHandle,
                     Index,
                     v11,
                     (__int64)p_KeyInformation,
                     Length,
                     &ResultLength[1]);
      }
      else
      {
        NextEnum = NtEnumerateKey(KeyHandle, Index, v11, v17, Length, &ResultLength[1]);
      }
      goto LABEL_7;
    }
    return 14;
  }
LABEL_7:
  if ( NextEnum < 0 )
    goto LABEL_14;
  v14 = (void *)*((_QWORD *)a3 + 1);
  if ( v10 )
  {
    if ( v14 )
    {
      v26 = *((unsigned int *)p_KeyInformation + 5);
      if ( a3[1] >= (unsigned __int64)(v26 + 2) )
      {
        v27 = v115;
        if ( *((_QWORD *)v115 + 1) )
        {
          if ( v115[1] >= (unsigned __int64)*((unsigned int *)p_KeyInformation + 4) + 2 )
          {
            *a3 = v26;
            memmove_0(v14, p_KeyInformation + 3, (unsigned __int16)v26);
            *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1)) = 0;
            *a3 += 2;
            v80 = (void *)*((_QWORD *)v27 + 1);
            *v27 = *((_WORD *)p_KeyInformation + 8);
            memmove_0(
              v80,
              (char *)p_KeyInformation + *((unsigned int *)p_KeyInformation + 3),
              *((unsigned int *)p_KeyInformation + 4));
            *(_WORD *)(*((_QWORD *)v27 + 1) + 2 * ((unsigned __int64)*v27 >> 1)) = 0;
            *v27 += 2;
            goto LABEL_12;
          }
        }
      }
    }
    goto LABEL_42;
  }
  if ( !v14 || (v15 = *((unsigned int *)p_KeyInformation + 3), a3[1] < (unsigned __int64)(v15 + 2)) )
  {
LABEL_42:
    NextEnum = -2147483643;
    goto LABEL_12;
  }
  *a3 = v15;
  memmove_0(v14, p_KeyInformation + 2, (unsigned __int16)v15);
  *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1)) = 0;
  *a3 += 2;
LABEL_12:
  if ( v114 )
    *v114 = *p_KeyInformation;
LABEL_14:
  if ( p_KeyInformation != &KeyInformation )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, p_KeyInformation);
  return RtlNtStatusToDosError(NextEnum);
}
