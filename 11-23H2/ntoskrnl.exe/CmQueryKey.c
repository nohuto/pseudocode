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
  __int64 v15; // r8
  int KeyData; // edi
  UNICODE_STRING *p_UnicodeString; // rax
  unsigned int v18; // eax
  unsigned int *v19; // r15
  unsigned int v20; // ecx
  unsigned int *v21; // r15
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  int v26; // ecx
  struct _KTHREAD *CurrentThread; // rdi
  struct _KPROCESS *CurrentThreadProcess; // rax
  int v29; // edi
  __int64 v30; // r13
  bool v31; // al
  unsigned int *v32; // r9
  unsigned int v33; // r8d
  unsigned int v34; // r8d
  int v35; // edx
  _DWORD *v36; // r15
  unsigned int v37; // edx
  int v38; // ecx
  int v39; // eax
  __int64 v40; // rdx
  unsigned int LayeredKey; // ebx
  unsigned int *v43; // [rsp+58h] [rbp-140h] BYREF
  __int64 v44[2]; // [rsp+60h] [rbp-138h] BYREF
  unsigned int *v45; // [rsp+70h] [rbp-128h] BYREF
  __int64 v46; // [rsp+78h] [rbp-120h] BYREF
  unsigned __int64 *v47; // [rsp+80h] [rbp-118h]
  const void **v48; // [rsp+88h] [rbp-110h]
  __int64 v49[2]; // [rsp+90h] [rbp-108h] BYREF
  __int64 *v50; // [rsp+A0h] [rbp-F8h]
  unsigned int *v51; // [rsp+A8h] [rbp-F0h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+B0h] [rbp-E8h] BYREF
  __int128 v53; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v54; // [rsp+D0h] [rbp-C8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+D8h] [rbp-C0h] BYREF
  __int128 v56; // [rsp+F8h] [rbp-A0h] BYREF
  __int128 v57; // [rsp+108h] [rbp-90h]
  __int128 v58; // [rsp+118h] [rbp-80h]
  __int64 v59[6]; // [rsp+128h] [rbp-70h] BYREF

  v6 = a4;
  v43 = a4;
  v49[1] = a1;
  v44[1] = a2;
  v45 = a4;
  v10 = a6;
  v51 = a6;
  v44[0] = (__int64)a6;
  v48 = 0LL;
  v11 = 0LL;
  v46 = 0LL;
  UnicodeString = 0LL;
  memset(v59, 0, sizeof(v59));
  v53 = 0LL;
  CmpInitializeDelayDerefContext(&v53);
  CmpAttachToRegistryProcess((__int64)v59);
  CmpLockRegistry();
  v47 = (unsigned __int64 *)(a1 + 8);
  v12 = *(_QWORD *)(a1 + 8);
  v49[0] = v12;
  if ( !*(_WORD *)(v12 + 66) )
  {
    if ( !*(_QWORD *)(a1 + 56) && !*(_QWORD *)(a1 + 64) )
    {
LABEL_4:
      v13 = (unsigned __int64 *)(a2 + 8);
      if ( a2 )
      {
        v12 = *v13;
        v49[0] = *v13;
      }
      v50 = (__int64 *)(a2 + 8);
      if ( a2 )
      {
        CmpLockTwoKcbsShared(*v13, *v47);
      }
      else
      {
        CmpLockKcbShared(*v47);
      }
      if ( a3 == 3 )
      {
        v14 = *v47;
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
            if ( (int)CmVirtualKCBToRealPath(v14, &UnicodeString, v15) < 0 )
            {
LABEL_16:
              if ( v48 )
              {
                v18 = *(unsigned __int16 *)v48;
                *a6 = v18 + 4;
                if ( a5 < 4 )
                {
                  KeyData = -1073741789;
                }
                else
                {
                  v19 = v43;
                  *v43 = v18;
                  v20 = a5 - 4;
                  if ( a5 - 4 >= v18 )
                  {
                    v20 = v18;
                  }
                  else
                  {
                    KeyData = -2147483643;
                  }
                  memmove(v19 + 1, v48[1], v20);
                }
LABEL_23:
                v21 = v43;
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
            v49[0] = 0LL;
            CmpConstructNameWithStatus(v14, v49, v15);
            p_UnicodeString = (UNICODE_STRING *)v49[0];
          }
          v48 = (const void **)p_UnicodeString;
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
          v26 = 0;
          if ( *(int *)(v12 + 40) < 0 )
          {
            v26 = 1;
            v6[1] = 1;
          }
          if ( (*(_DWORD *)(v12 + 184) & 0x100000) != 0 )
          {
            v6[1] = v26 | 2;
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
            v23 = *(_QWORD *)(v12 + 32);
            v21 = v43;
            v24 = *v43;
            if ( (*(_DWORD *)(v23 + 4112) & 1) != 0 )
            {
              v25 = v24 & 0xFFFFFFFE;
            }
            else
            {
              v25 = v24 | 1;
            }
            *v43 = v25;
            KeyData = 0;
LABEL_25:
            if ( a2 )
            {
              if ( ((a3 - 3) & 0xFFFFFFFC) != 0 || a3 == 4 )
              {
                v40 = *(_QWORD *)(*v50 + 168);
                if ( *(_QWORD *)(*v47 + 168) < v40 )
                {
                  *(_QWORD *)v21 = v40;
                }
              }
              if ( ((a3 - 2) & 0xFFFFFFFD) == 0 )
              {
                LODWORD(v44[0]) = 0;
                v51 = 0LL;
                LODWORD(v46) = 0;
                v56 = 0LL;
                v57 = 0LL;
                v58 = 0LL;
                if ( (unsigned int)CmpFindSubKeyByNumberFromMergedView(
                                     *v50,
                                     *v47,
                                     0xFFFFFFFF,
                                     v11,
                                     (__int64)&v53,
                                     &v51,
                                     (unsigned int *)&v46,
                                     0LL,
                                     v44) == -2147483622 )
                {
                  if ( a3 == 2 )
                  {
                    v21[5] = v44[0];
                  }
                  else
                  {
                    v21[3] = v44[0];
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
                                     (unsigned int *)v44) == -2147483622 )
                {
                  if ( a3 == 2 )
                  {
                    v21[8] = v44[0];
                  }
                  else
                  {
                    v21[5] = v44[0];
                  }
                }
                KeyData = CmpQueryKeyData(*v47, a3, (__int64)&v56, 0x30u, v10, v11);
                if ( (int)(KeyData + 0x80000000) < 0 || KeyData == -2147483643 )
                {
                  if ( a3 == 2 )
                  {
                    if ( DWORD2(v57) > v21[6] )
                    {
                      v21[6] = DWORD2(v57);
                    }
                    if ( DWORD1(v58) > v21[9] )
                    {
                      v21[9] = DWORD1(v58);
                    }
                    if ( DWORD2(v58) > v21[10] )
                    {
                      v21[10] = DWORD2(v58);
                    }
                  }
                  else
                  {
                    if ( (unsigned int)v57 > v21[4] )
                    {
                      v21[4] = v57;
                    }
                    if ( DWORD2(v57) > v21[6] )
                    {
                      v21[6] = DWORD2(v57);
                    }
                    if ( HIDWORD(v57) > v21[7] )
                    {
                      v21[7] = HIDWORD(v57);
                    }
                  }
                }
              }
            }
            else if ( CmpVEEnabled )
            {
              v22 = *v47;
              if ( (*(_DWORD *)(*v47 + 184) & 0x1000000) != 0 && ((a3 - 2) & 0xFFFFFFFD) == 0 )
              {
                LODWORD(v45) = 0;
                v54 = 0LL;
                LODWORD(v43) = 0;
                KeyData = CmpFindSubKeyByNumberFromMergedView(
                            v22,
                            0LL,
                            0xFFFFFFFF,
                            v11,
                            (__int64)&v53,
                            &v54,
                            (unsigned int *)&v43,
                            0LL,
                            &v45);
                if ( KeyData == -2147483622 )
                {
                  if ( a3 == 2 )
                  {
                    v21[5] = (unsigned int)v45;
                  }
                  else
                  {
                    v21[3] = (unsigned int)v45;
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
            CmpUnlockTwoKcbs(*v50, *v47);
          }
          else
          {
            CmpUnlockKcb(*v47);
          }
          CmpDrainDelayDerefContext(&v53, 0);
          CmpUnlockRegistry();
          CmpDetachFromRegistryProcess(v59);
          if ( UnicodeString.Buffer )
          {
            RtlFreeUnicodeString(&UnicodeString);
          }
          else if ( v48 )
          {
            CmpFreeTransientPoolWithTag(v48, 0x624E4D43u);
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
      v29 = 4;
      *a6 = 4;
      if ( a5 < 4 )
      {
        KeyData = -1073741789;
        v21 = v43;
LABEL_70:
        SeReleaseSubjectContext(&SubjectContext);
        v11 = v46;
LABEL_24:
        if ( KeyData >= 0 )
        {
          goto LABEL_25;
        }
        goto LABEL_104;
      }
      v30 = v49[0];
      v31 = KCBNeedsVirtualImage_0(v49[0], (__int64)&SubjectContext);
      v32 = v43;
      v33 = v31 | *v43 & 0xFFFFFFFE;
      *v43 = v33;
      v34 = v33 & 0xFFFFFFFD;
      *v32 = v34;
      v35 = v34;
      if ( v31 && (*(_DWORD *)(v30 + 184) & 0x20) == 0 )
      {
        v35 = v34 | 2;
        *v32 = v34 | 2;
      }
      if ( CmpVEEnabled )
      {
        v36 = (_DWORD *)(v30 + 184);
        if ( (*(_DWORD *)(v30 + 184) & 0x1000000) != 0 )
        {
LABEL_69:
          v37 = v29 | v35 & 0xFFFFFFFB;
          *v32 = v37;
          v38 = v37 ^ ((unsigned __int8)v37 ^ (unsigned __int8)(*v36 >> 22)) & 8;
          *v32 = v38;
          v39 = v38 ^ ((unsigned __int8)v38 ^ (unsigned __int8)(*v36 >> 19)) & 0x10;
          v21 = v32;
          *v32 = v39;
          KeyData = 0;
          v10 = v51;
          goto LABEL_70;
        }
      }
      else
      {
        v36 = (_DWORD *)(v12 + 184);
      }
      v29 = 0;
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
      KeyData = CmpTransSearchAddTransFromKeyBody(a1, &v46);
      if ( KeyData >= 0 )
      {
        v11 = v46;
        v6 = v43;
        goto LABEL_4;
      }
    }
    CmpUnlockRegistry();
    CmpDetachFromRegistryProcess(v59);
    return (unsigned int)KeyData;
  }
  LayeredKey = CmQueryLayeredKey(a1, a3, v6, a5, a6);
  CmpUnlockRegistry();
  CmpDetachFromRegistryProcess(v59);
  return LayeredKey;
}
