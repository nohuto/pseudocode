/*
 * XREFs of InternalRegisterClassEx
 * Callers:
 *     _RegisterClassEx
 *     RegisterDefaultClass
 *     RegisterIconTitleClass
 * Callees:
 *     ??$UserAllocateIsolatedType@V?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@@@YAPEAXXZ
 *     ??$UserFreeIsolatedType@V?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ??0?$SmartObjStackRef@UtagCLS@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagCLS@@@@QEAA@XZ
 *     ?Allocate@?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?ClassFree@@YAXPEAUtagDESKTOP@@PEAD@Z
 *     ?ClassFree@@YAXPEAUtagDESKTOP@@PEAUtagCLS@@@Z
 *     ?ValidateClassAtomForRegisterClass@@YAGPEAUtagPROCESSINFO@@G@Z
 *     AllocateUnicodeString
 *     HMValidateHandleNoSecure
 *     MapClientToServerPfn
 *     UserSetLastError
 */

__int64 __fastcall InternalRegisterClassEx(__int64 a1, __int16 a2, __int16 a3, _DWORD *a4)
{
  __int64 v7; // r12
  __int64 v8; // r14
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // r10
  __int64 *v12; // rbx
  __int64 *v13; // rax
  __int64 v14; // r9
  __int64 *v15; // rcx
  _WORD *v16; // rdx
  __int64 v17; // rsi
  unsigned int v18; // r14d
  _QWORD *v19; // rbx
  char *Heap; // rax
  _QWORD *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  BOOL v24; // r14d
  __int64 *v25; // r13
  __int64 v26; // rbx
  __int64 v27; // r12
  __int64 v28; // r14
  _QWORD *v29; // rcx
  bool v30; // zf
  int v31; // eax
  _QWORD *v32; // rbx
  int v33; // eax
  _QWORD *v34; // rbx
  int v35; // eax
  __int64 *v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rax
  int v40; // r13d
  __int16 v41; // ax
  __int64 v42; // rax
  int v43; // r14d
  __int16 v44; // ax
  const WCHAR *v45; // rdx
  unsigned int v46; // ebx
  __int64 v47; // rax
  __int64 v48; // r8
  const WCHAR *v49; // rdx
  __int64 v50; // rbx
  __int64 v52; // rax
  int v53; // r8d
  __int64 v54; // rax
  int v55; // ecx
  __int64 v56; // rax
  __int64 v57; // rdx
  PWCH Buffer; // rcx
  __int64 v59; // rax
  __int64 v60; // rax
  unsigned int v61; // r9d
  _QWORD *v62; // rdx
  _DWORD *v63; // r8
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66[2]; // [rsp+20h] [rbp-F8h] BYREF
  int v67; // [rsp+30h] [rbp-E8h]
  int v68; // [rsp+34h] [rbp-E4h]
  struct tagDESKTOP *v69; // [rsp+38h] [rbp-E0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-D0h] BYREF
  _QWORD v71[2]; // [rsp+60h] [rbp-B8h] BYREF
  _QWORD *v72; // [rsp+70h] [rbp-A8h]
  STRING v73; // [rsp+78h] [rbp-A0h] BYREF
  _QWORD v74[2]; // [rsp+90h] [rbp-88h] BYREF
  _QWORD v75[2]; // [rsp+A0h] [rbp-78h] BYREF
  _QWORD v76[2]; // [rsp+B0h] [rbp-68h] BYREF
  UNICODE_STRING v77; // [rsp+C0h] [rbp-58h] BYREF
  BOOL v79; // [rsp+130h] [rbp+18h]

  SmartObjStackRef<tagCLS>::SmartObjStackRef<tagCLS>(v66);
  DestinationString = 0LL;
  v73 = 0LL;
  v67 = 0;
  v7 = gptiCurrent;
  v71[0] = gptiCurrent;
  v8 = *(_QWORD *)(a1 + 24);
  v9 = a3 & 1;
  v68 = v9;
  if ( (a3 & 1) == 0 && v8 == hModuleWin && *(_WORD *)(gptiCurrent + 640LL) >= 0x400u )
  {
LABEL_111:
    v55 = 87;
    goto LABEL_91;
  }
  v10 = *(_QWORD *)(a1 + 80);
  if ( (v10 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    LOWORD(v10) = UserFindAtom(*(_QWORD *)(a1 + 80));
    v9 = v68;
  }
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( !(_WORD)v10 || v9 )
  {
    goto LABEL_16;
  }
  v11 = *(_QWORD *)(gptiCurrent + 432LL);
  v12 = (__int64 *)(v11 + 352);
  v13 = *(__int64 **)(v11 + 352);
  if ( v13 )
  {
    while ( 1 )
    {
      v14 = v13[1];
      if ( *(_WORD *)v14 == (_WORD)v10
        && (!v8 || WORD1(*(_QWORD *)(v14 + 64)) == WORD1(v8))
        && (*(_WORD *)(v14 + 6) & 4) == 0 )
      {
        break;
      }
      v12 = v13;
      v13 = (__int64 *)*v13;
      if ( !v13 )
      {
        goto LABEL_12;
      }
    }
    if ( (unsigned int)PsGetWin32KFilterSet() != 5 )
    {
      goto LABEL_90;
    }
    if ( !a4 )
    {
      goto LABEL_114;
    }
LABEL_113:
    *a4 = 1;
LABEL_114:
    v50 = *v12;
LABEL_74:
    SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v66);
    return v50;
  }
LABEL_12:
  if ( (*(_DWORD *)(a1 + 4) & 0x4000) == 0 || (v12 = (__int64 *)(v11 + 360), (v15 = *(__int64 **)(v11 + 360)) == 0LL) )
  {
LABEL_16:
    if ( (*(_DWORD *)(gptiCurrent + 496LL) & 4) != 0 )
    {
      v17 = 0LL;
    }
    else
    {
      v17 = *(_QWORD *)(gptiCurrent + 464LL);
    }
    v69 = (struct tagDESKTOP *)v17;
    v18 = *(_DWORD *)(a1 + 16) + 88;
    if ( *(_DWORD *)(a1 + 16) >= 0xFFFFFFA8 )
    {
      goto LABEL_111;
    }
    if ( v17 )
    {
      if ( *gpUserTypeIsolation )
      {
        v19 = NSInstrumentation::CTypeIsolation<36864,144>::Allocate((__int64)*gpUserTypeIsolation);
        if ( v19 )
        {
          Heap = (char *)RtlAllocateHeap(*(PVOID *)(v17 + 136), 0, v18);
          v19[1] = Heap;
          if ( Heap )
          {
            v19[2] = &Heap[-*(_QWORD *)(v17 + 16)];
          }
          else
          {
            UserFreeIsolatedType<NSInstrumentation::CTypeIsolation<36864,144>>(v19);
            v19 = 0LL;
          }
LABEL_24:
          if ( v19 )
          {
            if ( !gpStackRefLookAside )
            {
              KeBugCheck(4u);
            }
            v21 = (_QWORD *)Win32AllocateFromPagedLookasideList((__int64)gpStackRefLookAside);
            v19[16] = v21;
            if ( v21 )
            {
              *v21 = v19;
              *(_DWORD *)(v19[16] + 8LL) = 0;
              *(_BYTE *)(v19[16] + 12LL) = 0;
            }
            else
            {
              ClassFree((PVOID *)v17, (PVOID *)v19);
              v19 = 0LL;
            }
          }
          if ( v19 != *(_QWORD **)v66[0] )
          {
            if ( v66[0] != gSmartObjNullRef && !--*(_DWORD *)(v66[0] + 8) )
            {
              if ( *(_BYTE *)(v66[0] + 12) )
              {
                Win32FreeToPagedLookasideList((__int64)gpStackRefLookAside, v66[0]);
              }
            }
            if ( v19 )
            {
              v66[0] = v19[16];
              ++*(_DWORD *)(v66[0] + 8);
            }
            else
            {
              v66[0] = gSmartObjNullRef;
            }
          }
          if ( !*(_QWORD *)v66[0] )
          {
            goto LABEL_92;
          }
          LockObjectAssignment(*(_QWORD *)v66[0] + 32LL, v17);
          *(_QWORD *)(*(_QWORD *)v66[0] + 56LL) = *(_QWORD *)v66[0];
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v66[0] + 8LL) + 8LL) = *(_DWORD *)(a1 + 4);
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v66[0] + 8LL) + 32LL) = *(_QWORD *)(a1 + 8);
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v66[0] + 8LL) + 12LL) = *(_DWORD *)(a1 + 16);
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v66[0] + 8LL) + 80LL) = *(_DWORD *)(a1 + 20);
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v66[0] + 8LL) + 64LL) = *(_QWORD *)(a1 + 24);
          *(_OWORD *)(*(_QWORD *)v66[0] + 80LL) = *(_OWORD *)(a1 + 32);
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v66[0] + 8LL) + 72LL) = *(_QWORD *)(a1 + 48);
          v22 = *(_QWORD *)v66[0];
          *(_OWORD *)(v22 + 96) = *(_OWORD *)(a1 + 56);
          *(_QWORD *)(v22 + 112) = *(_QWORD *)(a1 + 72);
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v66[0] + 8LL) + 84LL) = *(_DWORD *)(a1 + 88);
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)v66[0] + 8LL) + 6LL) = a3;
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)v66[0] + 8LL) + 4LL) = a2;
          if ( a2 )
          {
            v52 = *(_QWORD *)(*(_QWORD *)v66[0] + 8LL);
            if ( *(_DWORD *)(a1 + 92) == 1 )
            {
              v53 = *(_DWORD *)(v52 + 84);
            }
            else
            {
              v53 = *(_DWORD *)(v52 + 80);
            }
            *(_WORD *)(gpsi + 2LL * ((a2 & 0x2FFFu) - 666) + 328) = v53 + 328;
          }
          if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)v66[0] + 8LL) + 6LL) & 1) == 0 )
          {
            v23 = MapClientToServerPfn(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v66[0] + 8LL) + 32LL));
            if ( v23 )
            {
              v61 = 0;
              *(_WORD *)(*(_QWORD *)(*(_QWORD *)v66[0] + 8LL) + 6LL) |= 1u;
              *(_WORD *)(*(_QWORD *)(*(_QWORD *)v66[0] + 8LL) + 6LL) &= ~2u;
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v66[0] + 8LL) + 32LL) = v23;
              v62 = &unk_1C030DA00;
              while ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v66[0] + 8LL) + 32LL) != *v62 )
              {
                ++v61;
                v62 += 6;
                if ( v61 >= 8 )
                {
                  goto LABEL_36;
                }
              }
              v63 = (_DWORD *)((char *)&unk_1C030DA08 + 48 * v61);
              if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v66[0] + 8LL) + 80LL) >= *v63 )
              {
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v66[0] + 8LL) + 84LL) = *v63;
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v66[0] + 8LL) + 80LL) -= *v63;
              }
            }
          }
LABEL_36:
          v24 = (a3 & 0x40) != 0;
          v79 = v24;
          v25 = (__int64 *)(*(_QWORD *)v66[0] + 88LL);
          v26 = *v25;
          if ( !*v25 )
          {
            goto LABEL_44;
          }
          v27 = 0LL;
          PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
          if ( (unsigned __int64)(unsigned __int16)v26 >= *(_QWORD *)(gpsi + 8LL) )
          {
LABEL_42:
            if ( !v27 && v24 )
            {
              UserSetLastError(87);
              v31 = 0;
              v7 = v71[0];
LABEL_45:
              if ( !v31 )
              {
LABEL_154:
                v69 = *(struct tagDESKTOP **)(*(_QWORD *)v66[0] + 32LL);
                *(_QWORD *)(*(_QWORD *)v66[0] + 32LL) = 0LL;
                ClassFree((PVOID *)v17, *(PVOID **)v66[0]);
                UnlockObjectAssignment((__int64)&v69);
                goto LABEL_92;
              }
              v32 = (_QWORD *)(*(_QWORD *)v66[0] + 80LL);
              if ( *v32 )
              {
                v54 = HMValidateHandleNoSecure(*v32, 3);
                if ( !v54 && v24 )
                {
                  UserSetLastError(87);
                  v33 = 0;
LABEL_48:
                  if ( !v33 )
                  {
LABEL_153:
                    HMAssignmentUnlock(*(_QWORD *)v66[0] + 88LL);
                    goto LABEL_154;
                  }
                  v34 = (_QWORD *)(*(_QWORD *)v66[0] + 112LL);
                  if ( *v34 )
                  {
                    v56 = HMValidateHandleNoSecure(*v34, 3);
                    if ( !v56 && v24 )
                    {
                      UserSetLastError(87);
                      v35 = 0;
                      goto LABEL_51;
                    }
                    *v34 = 0LL;
                    v75[0] = v34;
                    v75[1] = v56;
                    HMAssignmentLock((__int64)v75, 0LL);
                  }
                  v35 = 1;
LABEL_51:
                  if ( v35 )
                  {
                    v36 = *(__int64 **)(*(_QWORD *)v66[0] + 112LL);
                    v37 = *(_QWORD *)v66[0] + 112LL;
                    if ( v36 )
                    {
                      v38 = *v36;
                    }
                    else
                    {
                      v38 = 0LL;
                    }
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v66[0] + 8LL) + 56LL) = v38;
                    v76[0] = v37;
                    v76[1] = v36;
                    HMAssignmentLock((__int64)v76, 0LL);
                    v39 = *(_QWORD *)(a1 + 64);
                    if ( (v39 & 0xFFFFFFFFFFFF0000uLL) != 0 )
                    {
                      v40 = 1;
                      v41 = UserAddAtomEx(v39, 0LL, 2LL);
                    }
                    else
                    {
                      v41 = ValidateClassAtomForRegisterClass(*(struct tagPROCESSINFO **)(v7 + 432), v39);
                      v40 = 0;
                    }
                    if ( v41 )
                    {
                      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v66[0] + 8LL) + 2LL) = v41;
                      v42 = *(_QWORD *)(a1 + 80);
                      if ( (v42 & 0xFFFFFFFFFFFF0000uLL) != 0 )
                      {
                        v43 = 1;
                        v67 = 1;
                        v44 = UserAddAtomEx(v42, 0LL, 2LL);
                      }
                      else
                      {
                        v44 = ValidateClassAtomForRegisterClass(*(struct tagPROCESSINFO **)(v7 + 432), v42);
                        v43 = 0;
                      }
                      if ( v44 )
                      {
                        **(_WORD **)(*(_QWORD *)v66[0] + 8LL) = v44;
                        v45 = *(const WCHAR **)(a1 + 64);
                        if ( ((unsigned __int64)v45 & 0xFFFFFFFFFFFF0000uLL) != 0 )
                        {
                          RtlInitUnicodeString(&DestinationString, v45);
                          v46 = DestinationString.Length + 1;
                        }
                        else
                        {
                          v46 = 7;
                        }
                        if ( v17 )
                        {
                          v47 = (__int64)RtlAllocateHeap(*(PVOID *)(v17 + 136), 0, v46);
                        }
                        else
                        {
                          v47 = Win32AllocPoolZInit(v46, 1818456917LL);
                        }
                        if ( v47 )
                        {
                          if ( v17 )
                          {
                            v48 = *(_QWORD *)v66[0];
                            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v66[0] + 8LL) + 48LL) = v47
                                                                                     - (*(_QWORD *)(*(_QWORD *)v66[0]
                                                                                                  + 8LL)
                                                                                      - *(_QWORD *)(*(_QWORD *)v66[0]
                                                                                                  + 16LL));
                            *(_QWORD *)(v48 + 104) = v47;
                          }
                          else
                          {
                            *(_QWORD *)(*(_QWORD *)v66[0] + 104LL) = v47;
                            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v66[0] + 8LL) + 48LL) = 0LL;
                          }
                          if ( (*(_QWORD *)(a1 + 64) & 0xFFFFFFFFFFFF0000uLL) != 0 )
                          {
                            v73.MaximumLength = v46;
                            v73.Buffer = *(PCHAR *)(*(_QWORD *)v66[0] + 104LL);
                            RtlUnicodeStringToAnsiString(&v73, &DestinationString, 0);
                          }
                          else
                          {
                            **(_BYTE **)(*(_QWORD *)v66[0] + 104LL) = 35;
                            RtlIntegerToChar(
                              *(unsigned __int16 *)(a1 + 64),
                              0xAu,
                              v46 - 1,
                              (PCHAR)(*(_QWORD *)(*(_QWORD *)v66[0] + 104LL) + 1LL));
                          }
                          v49 = *(const WCHAR **)(*(_QWORD *)v66[0] + 96LL);
                          if ( !v49 || ((unsigned __int64)v49 & 0xFFFFFFFFFFFF0000uLL) == 0 )
                          {
LABEL_70:
                            if ( v68 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v66[0] + 8LL) + 8LL) & 0x4000) != 0 )
                            {
                              **(_QWORD **)v66[0] = *(_QWORD *)(*(_QWORD *)(v7 + 432) + 360LL);
                              *(_QWORD *)(*(_QWORD *)(v7 + 432) + 360LL) = *(_QWORD *)v66[0];
                            }
                            else
                            {
                              **(_QWORD **)v66[0] = *(_QWORD *)(*(_QWORD *)(v7 + 432) + 352LL);
                              *(_QWORD *)(*(_QWORD *)(v7 + 432) + 352LL) = *(_QWORD *)v66[0];
                            }
                            v50 = *(_QWORD *)v66[0];
                            goto LABEL_74;
                          }
                          RtlInitUnicodeString(&DestinationString, v49);
                          if ( !DestinationString.Length )
                          {
                            v64 = *(_QWORD *)v66[0];
                            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v66[0] + 8LL) + 40LL) = 0LL;
                            *(_QWORD *)(v64 + 96) = 0LL;
                            goto LABEL_70;
                          }
                          v77 = 0LL;
                          if ( (unsigned int)AllocateUnicodeString(&v77, (const void **)&DestinationString) )
                          {
                            v57 = *(_QWORD *)v66[0];
                            Buffer = v77.Buffer;
                            v59 = *(_QWORD *)(*(_QWORD *)v66[0] + 8LL);
                            if ( ((unsigned __int64)v77.Buffer & 0xFFFFFFFFFFFF0000uLL) != 0 )
                            {
                              *(_QWORD *)(v59 + 40) = -1LL;
                            }
                            else
                            {
                              *(_QWORD *)(v59 + 40) = v77.Buffer;
                            }
                            *(_QWORD *)(v57 + 96) = Buffer;
                            goto LABEL_70;
                          }
                          ClassFree((PVOID *)v17, *(char **)(*(_QWORD *)v66[0] + 104LL));
                        }
                        if ( v43 )
                        {
                          UserDeleteAtom(**(unsigned __int16 **)(*(_QWORD *)v66[0] + 8LL));
                        }
                      }
                      if ( v40 )
                      {
                        UserDeleteAtom(*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v66[0] + 8LL) + 2LL));
                      }
                    }
                    v65 = *(_QWORD *)v66[0] + 112LL;
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v66[0] + 8LL) + 56LL) = 0LL;
                    HMAssignmentUnlock(v65);
                  }
                  HMAssignmentUnlock(*(_QWORD *)v66[0] + 80LL);
                  goto LABEL_153;
                }
                *v32 = 0LL;
                v71[0] = v32;
                v71[1] = v54;
                HMAssignmentLock((__int64)v71, 0LL);
              }
              v33 = 1;
              goto LABEL_48;
            }
            *v25 = 0LL;
            v74[0] = v25;
            v74[1] = v27;
            HMAssignmentLock((__int64)v74, 0LL);
            v7 = v71[0];
LABEL_44:
            v31 = 1;
            goto LABEL_45;
          }
          v28 = gSharedInfo[1] + LODWORD(gSharedInfo[2]) * (unsigned int)(unsigned __int16)v26;
          v29 = (_QWORD *)HMPkheFromPhe(v28);
          v72 = v29;
          LOWORD(v26) = WORD1(v26) & 0x7FFF;
          if ( (WORD1(v26) & 0x7FFF) != *(_WORD *)(v28 + 26) && (_WORD)v26 != 0x7FFF )
          {
            if ( (_WORD)v26 || !PsGetCurrentProcessWow64Process(v29) )
            {
LABEL_137:
              v24 = v79;
              goto LABEL_42;
            }
            v29 = v72;
          }
          if ( (*(_BYTE *)(v28 + 25) & 1) == 0 )
          {
            v30 = *(_BYTE *)(v28 + 24) == 3;
            v24 = v79;
            if ( v30 )
            {
              v27 = *v29;
            }
            goto LABEL_42;
          }
          goto LABEL_137;
        }
      }
    }
    else
    {
      v19 = UserAllocateIsolatedType<NSInstrumentation::CTypeIsolation<36864,144>>();
      if ( !v19 )
      {
        goto LABEL_24;
      }
      v60 = Win32AllocPoolZInit(v18, 1818456917LL);
      v19[1] = v60;
      if ( v60 )
      {
        v19[2] = 0LL;
        goto LABEL_24;
      }
      UserFreeIsolatedType<NSInstrumentation::CTypeIsolation<36864,144>>(v19);
    }
    v19 = 0LL;
    goto LABEL_24;
  }
  while ( 1 )
  {
    v16 = (_WORD *)v15[1];
    if ( *v16 == (_WORD)v10 && (v16[3] & 4) == 0 )
    {
      break;
    }
    v12 = v15;
    v15 = (__int64 *)*v15;
    if ( !v15 )
    {
      goto LABEL_16;
    }
  }
  if ( (unsigned int)PsGetWin32KFilterSet() == 5 )
  {
    if ( !a4 )
    {
      goto LABEL_114;
    }
    goto LABEL_113;
  }
LABEL_90:
  v55 = 1410;
LABEL_91:
  UserSetLastError(v55);
LABEL_92:
  SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v66);
  return 0LL;
}
