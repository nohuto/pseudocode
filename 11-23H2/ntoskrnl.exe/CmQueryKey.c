/*
 * XREFs of CmQueryKey
 * Callers:
 *     NtQueryKey
 * Callees:
 *     __security_check_cookie
 *     CmEnumerateValueKeyFromMergedView
 *     CmGetKeyFlags
 *     CmpAttachToRegistryProcess
 *     CmpConstructNameWithStatus
 *     CmpDetachFromRegistryProcess
 *     CmpDrainDelayDerefContext
 *     CmpFindSubKeyByNumberFromMergedView
 *     CmpFreeTransientPoolWithTag
 *     CmpInitializeDelayDerefContext
 *     CmpIsKeyDeletedForKeyBody
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpLockTwoKcbsShared
 *     CmpQueryKeyData
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmpUnlockTwoKcbs
 *     CmQueryLayeredKey
 *     CmVirtualKCBToRealPath
 *     KCBNeedsVirtualImage_0
 *     memmove
 *     PsGetCurrentThreadProcess
 *     RtlFreeUnicodeString
 *     SeCaptureSubjectContextEx
 *     SeReleaseSubjectContext
 */

__int64 __fastcall CmQueryKey(__int64 a1, __int64 a2, int a3, unsigned int *a4, unsigned int a5, unsigned int *a6)
{
  unsigned int *v6; // rdi
  unsigned int *v10; // r13
  __int64 v11; // r12
  ULONG_PTR v12; // r15
  unsigned __int64 *v13; // rcx
  __int64 v14; // r15
  int KeyData; // edi
  UNICODE_STRING *p_UnicodeString; // rax
  unsigned int v17; // eax
  unsigned int *v18; // r15
  unsigned int v19; // ecx
  unsigned int *v20; // r15
  __int64 v21; // rcx
  __int64 v22; // rax
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  int v25; // ecx
  struct _KTHREAD *CurrentThread; // rdi
  struct _KPROCESS *CurrentThreadProcess; // rax
  int v28; // edi
  __int64 v29; // r13
  bool v30; // al
  unsigned int *v31; // r9
  unsigned int v32; // r8d
  unsigned int v33; // r8d
  int v34; // edx
  _DWORD *v35; // r15
  unsigned int v36; // edx
  int v37; // ecx
  int v38; // eax
  __int64 v39; // rdx
  unsigned int LayeredKey; // ebx
  unsigned int *v42; // [rsp+58h] [rbp-140h] BYREF
  __int64 v43[2]; // [rsp+60h] [rbp-138h] BYREF
  unsigned int *v44; // [rsp+70h] [rbp-128h] BYREF
  __int64 v45; // [rsp+78h] [rbp-120h] BYREF
  unsigned __int64 *v46; // [rsp+80h] [rbp-118h]
  const void **v47; // [rsp+88h] [rbp-110h]
  __int64 v48[2]; // [rsp+90h] [rbp-108h] BYREF
  __int64 *v49; // [rsp+A0h] [rbp-F8h]
  unsigned int *v50; // [rsp+A8h] [rbp-F0h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+B0h] [rbp-E8h] BYREF
  __int128 v52; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v53; // [rsp+D0h] [rbp-C8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+D8h] [rbp-C0h] BYREF
  __int128 v55; // [rsp+F8h] [rbp-A0h] BYREF
  __int128 v56; // [rsp+108h] [rbp-90h]
  __int128 v57; // [rsp+118h] [rbp-80h]
  __int64 v58[6]; // [rsp+128h] [rbp-70h] BYREF

  v6 = a4;
  v42 = a4;
  v48[1] = a1;
  v43[1] = a2;
  v44 = a4;
  v10 = a6;
  v50 = a6;
  v43[0] = (__int64)a6;
  v47 = 0LL;
  v11 = 0LL;
  v45 = 0LL;
  UnicodeString = 0LL;
  memset(v58, 0, sizeof(v58));
  v52 = 0LL;
  CmpInitializeDelayDerefContext(&v52);
  CmpAttachToRegistryProcess((__int64)v58);
  CmpLockRegistry();
  v46 = (unsigned __int64 *)(a1 + 8);
  v12 = *(_QWORD *)(a1 + 8);
  v48[0] = v12;
  if ( !*(_WORD *)(v12 + 66) )
  {
    if ( !*(_QWORD *)(a1 + 56) && !*(_QWORD *)(a1 + 64) )
    {
LABEL_4:
      v13 = (unsigned __int64 *)(a2 + 8);
      if ( a2 )
      {
        v12 = *v13;
        v48[0] = *v13;
      }
      v49 = (__int64 *)(a2 + 8);
      if ( a2 )
      {
        CmpLockTwoKcbsShared(*v13, *v46);
      }
      else
      {
        CmpLockKcbShared(*v46);
      }
      if ( a3 == 3 )
      {
        v14 = *v46;
        if ( !CmpIsKeyDeletedForKeyBody(a1, v11) )
        {
          KeyData = 0;
          goto LABEL_11;
        }
        if ( (*(_DWORD *)(a1 + 48) & 1) == 0 )
        {
          KeyData = -1073741444;
LABEL_11:
          if ( !*(_QWORD *)(v14 + 80) )
          {
            goto LABEL_32;
          }
          if ( CmpVEEnabled && (*(_DWORD *)(v14 + 184) & 0x1000000) != 0 )
          {
            if ( (int)CmVirtualKCBToRealPath(v14, &UnicodeString) < 0 )
            {
LABEL_16:
              if ( v47 )
              {
                v17 = *(unsigned __int16 *)v47;
                *a6 = v17 + 4;
                if ( a5 < 4 )
                {
                  KeyData = -1073741789;
                }
                else
                {
                  v18 = v42;
                  *v42 = v17;
                  v19 = a5 - 4;
                  if ( a5 - 4 >= v17 )
                  {
                    v19 = v17;
                  }
                  else
                  {
                    KeyData = -2147483643;
                  }
                  memmove(v18 + 1, v47[1], v19);
                }
LABEL_23:
                v20 = v42;
                goto LABEL_24;
              }
LABEL_32:
              KeyData = -1073741670;
              goto LABEL_104;
            }
            p_UnicodeString = &UnicodeString;
          }
          else
          {
            v48[0] = 0LL;
            CmpConstructNameWithStatus(v14, v48);
            p_UnicodeString = (UNICODE_STRING *)v48[0];
          }
          v47 = (const void **)p_UnicodeString;
          goto LABEL_16;
        }
LABEL_51:
        KeyData = -1073740763;
        goto LABEL_104;
      }
      if ( a2 && CmpIsKeyDeletedForKeyBody(a2, v11) || CmpIsKeyDeletedForKeyBody(a1, v11) )
      {
        if ( (*(_DWORD *)(a1 + 48) & 1) == 0 )
        {
          KeyData = -1073741444;
          goto LABEL_104;
        }
        goto LABEL_51;
      }
      if ( a3 == 5 )
      {
        *a6 = 12;
        if ( a5 < 0xC )
        {
          KeyData = -1073741789;
        }
        else
        {
          *v6 = CmGetKeyFlags(v12, v11);
          v6[1] = 0;
          v25 = 0;
          if ( *(int *)(v12 + 40) < 0 )
          {
            v25 = 1;
            v6[1] = 1;
          }
          if ( (*(_DWORD *)(v12 + 184) & 0x100000) != 0 )
          {
            v6[1] = v25 | 2;
          }
          v6[2] = (*(_DWORD *)(v12 + 184) >> 4) & 0xF;
          KeyData = 0;
        }
        goto LABEL_23;
      }
      if ( a3 != 6 )
      {
        if ( a3 == 8 )
        {
          *a6 = 4;
          if ( a5 >= 4 )
          {
            v22 = *(_QWORD *)(v12 + 32);
            v20 = v42;
            v23 = *v42;
            if ( (*(_DWORD *)(v22 + 4112) & 1) != 0 )
            {
              v24 = v23 & 0xFFFFFFFE;
            }
            else
            {
              v24 = v23 | 1;
            }
            *v42 = v24;
            KeyData = 0;
LABEL_25:
            if ( a2 )
            {
              if ( ((a3 - 3) & 0xFFFFFFFC) != 0 || a3 == 4 )
              {
                v39 = *(_QWORD *)(*v49 + 168);
                if ( *(_QWORD *)(*v46 + 168) < v39 )
                {
                  *(_QWORD *)v20 = v39;
                }
              }
              if ( ((a3 - 2) & 0xFFFFFFFD) == 0 )
              {
                LODWORD(v43[0]) = 0;
                v50 = 0LL;
                LODWORD(v45) = 0;
                v55 = 0LL;
                v56 = 0LL;
                v57 = 0LL;
                if ( (unsigned int)CmpFindSubKeyByNumberFromMergedView(
                                     *v49,
                                     *v46,
                                     0xFFFFFFFF,
                                     v11,
                                     (__int64)&v52,
                                     &v50,
                                     (unsigned int *)&v45,
                                     0LL,
                                     v43) == -2147483622 )
                {
                  if ( a3 == 2 )
                  {
                    v20[5] = v43[0];
                  }
                  else
                  {
                    v20[3] = v43[0];
                  }
                }
                if ( (unsigned int)CmEnumerateValueKeyFromMergedView(
                                     a1,
                                     a2,
                                     1,
                                     0xFFFFFFFF,
                                     0,
                                     0LL,
                                     0,
                                     0LL,
                                     (unsigned int *)v43) == -2147483622 )
                {
                  if ( a3 == 2 )
                  {
                    v20[8] = v43[0];
                  }
                  else
                  {
                    v20[5] = v43[0];
                  }
                }
                KeyData = CmpQueryKeyData(*v46, a3, (__int64)&v55, 0x30u, v10, v11);
                if ( (int)(KeyData + 0x80000000) < 0 || KeyData == -2147483643 )
                {
                  if ( a3 == 2 )
                  {
                    if ( DWORD2(v56) > v20[6] )
                    {
                      v20[6] = DWORD2(v56);
                    }
                    if ( DWORD1(v57) > v20[9] )
                    {
                      v20[9] = DWORD1(v57);
                    }
                    if ( DWORD2(v57) > v20[10] )
                    {
                      v20[10] = DWORD2(v57);
                    }
                  }
                  else
                  {
                    if ( (unsigned int)v56 > v20[4] )
                    {
                      v20[4] = v56;
                    }
                    if ( DWORD2(v56) > v20[6] )
                    {
                      v20[6] = DWORD2(v56);
                    }
                    if ( HIDWORD(v56) > v20[7] )
                    {
                      v20[7] = HIDWORD(v56);
                    }
                  }
                }
              }
            }
            else if ( CmpVEEnabled )
            {
              v21 = *v46;
              if ( (*(_DWORD *)(*v46 + 184) & 0x1000000) != 0 && ((a3 - 2) & 0xFFFFFFFD) == 0 )
              {
                LODWORD(v44) = 0;
                v53 = 0LL;
                LODWORD(v42) = 0;
                KeyData = CmpFindSubKeyByNumberFromMergedView(
                            v21,
                            0LL,
                            0xFFFFFFFF,
                            v11,
                            (__int64)&v52,
                            &v53,
                            (unsigned int *)&v42,
                            0LL,
                            &v44);
                if ( KeyData == -2147483622 )
                {
                  if ( a3 == 2 )
                  {
                    v20[5] = (unsigned int)v44;
                  }
                  else
                  {
                    v20[3] = (unsigned int)v44;
                  }
                  KeyData = 0;
                }
              }
            }
            goto LABEL_104;
          }
          KeyData = -1073741789;
LABEL_104:
          if ( a2 )
          {
            CmpUnlockTwoKcbs(*v49, *v46);
          }
          else
          {
            CmpUnlockKcb(*v46);
          }
          CmpDrainDelayDerefContext(&v52, 0);
          CmpUnlockRegistry();
          CmpDetachFromRegistryProcess(v58);
          if ( UnicodeString.Buffer )
          {
            RtlFreeUnicodeString(&UnicodeString);
          }
          else if ( v47 )
          {
            CmpFreeTransientPoolWithTag(v47, 0x624E4D43u);
          }
          return (unsigned int)KeyData;
        }
        KeyData = CmpQueryKeyData(v12, a3, (__int64)v6, a5, a6, v11);
        goto LABEL_23;
      }
      memset(&SubjectContext, 0, sizeof(SubjectContext));
      CurrentThread = KeGetCurrentThread();
      CurrentThreadProcess = PsGetCurrentThreadProcess();
      SeCaptureSubjectContextEx(CurrentThread, CurrentThreadProcess, &SubjectContext);
      v28 = 4;
      *a6 = 4;
      if ( a5 < 4 )
      {
        KeyData = -1073741789;
        v20 = v42;
LABEL_70:
        SeReleaseSubjectContext(&SubjectContext);
        v11 = v45;
LABEL_24:
        if ( KeyData >= 0 )
        {
          goto LABEL_25;
        }
        goto LABEL_104;
      }
      v29 = v48[0];
      v30 = KCBNeedsVirtualImage_0(v48[0]);
      v31 = v42;
      v32 = v30 | *v42 & 0xFFFFFFFE;
      *v42 = v32;
      v33 = v32 & 0xFFFFFFFD;
      *v31 = v33;
      v34 = v33;
      if ( v30 && (*(_DWORD *)(v29 + 184) & 0x20) == 0 )
      {
        v34 = v33 | 2;
        *v31 = v33 | 2;
      }
      if ( CmpVEEnabled )
      {
        v35 = (_DWORD *)(v29 + 184);
        if ( (*(_DWORD *)(v29 + 184) & 0x1000000) != 0 )
        {
LABEL_69:
          v36 = v28 | v34 & 0xFFFFFFFB;
          *v31 = v36;
          v37 = v36 ^ ((unsigned __int8)v36 ^ (unsigned __int8)(*v35 >> 22)) & 8;
          *v31 = v37;
          v38 = v37 ^ ((unsigned __int8)v37 ^ (unsigned __int8)(*v35 >> 19)) & 0x10;
          v20 = v31;
          *v31 = v38;
          KeyData = 0;
          v10 = v50;
          goto LABEL_70;
        }
      }
      else
      {
        v35 = (_DWORD *)(v12 + 184);
      }
      v28 = 0;
      goto LABEL_69;
    }
    CmpLockKcbShared(v12);
    if ( CmpIsKeyDeletedForKeyBody(a1, 0LL) )
    {
      KeyData = -1073740763;
      if ( (*(_DWORD *)(a1 + 48) & 1) == 0 )
      {
        KeyData = -1073741444;
      }
      CmpUnlockKcb(v12);
    }
    else
    {
      CmpUnlockKcb(v12);
      KeyData = CmpTransSearchAddTransFromKeyBody(a1, &v45);
      if ( KeyData >= 0 )
      {
        v11 = v45;
        v6 = v42;
        goto LABEL_4;
      }
    }
    CmpUnlockRegistry();
    CmpDetachFromRegistryProcess(v58);
    return (unsigned int)KeyData;
  }
  LayeredKey = CmQueryLayeredKey(a1, a3, v6, a5, a6);
  CmpUnlockRegistry();
  CmpDetachFromRegistryProcess(v58);
  return LayeredKey;
}
