/*
 * XREFs of ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 * Callers:
 *     xxxSafeLoadKeyboardLayoutEx
 * Callees:
 *     ?GetKbdLayoutListHead@@YAPEAUtagKL@@PEAUtagWINDOWSTATION@@@Z
 *     ?LoadKeyboardLayoutFile@@YAPEAUtagKBDFILE@@PEAXIIPEBGPEAGKK@Z
 *     ?LoadKeyboardLayoutW@Keyboard@InputTraceLogging@@SAXQEAUtagKL@@@Z
 *     ?LockKbdLayoutListHead@@YAPEAUtagKL@@PEAUtagWINDOWSTATION@@PEAU1@@Z
 *     ?ReorderKeyboardLayouts@@YAXPEAUtagWINDOWSTATION@@PEAUtagKL@@@Z
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?xxxInternalUnloadKeyboardLayout@@YA_NPEAUtagWINDOWSTATION@@PEAUtagKL@@I@Z
 *     ?xxxSetPKLinThreads@@YAXPEAUtagKL@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _HMPheFromObject
 *     ApiSetEditionInitSystemCharsetInfoForLayout
 *     ApiSetEditionNotifyShellLanguageHook
 *     DestroyKF
 *     HKLtoPKL
 *     HMAllocObject
 *     HMAssignmentLock
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetGlobalKeyboardTableInfo
 *     ThreadUnlock1
 *     UserSetLastError
 *     Win32AllocPoolZInit
 *     Win32FreePool
 *     xxxInternalActivateKeyboardLayout
 *     xxxWindowEvent
 */

HKL __fastcall xxxLoadKeyboardLayoutEx(
        struct tagWINDOWSTATION *a1,
        void *a2,
        HKL a3,
        unsigned int a4,
        unsigned int a5,
        wchar_t *a6,
        const unsigned __int16 *a7,
        signed int a8,
        unsigned int a9)
{
  int v9; // ebx
  __int64 v11; // rcx
  struct tagTHREADINFO *v12; // r12
  int v14; // esi
  struct tagKL *v15; // rax
  __int64 v16; // rcx
  struct tagKL *KbdLayoutListHead; // rdi
  struct tagKL *v18; // rdx
  bool i; // zf
  int v20; // eax
  char *v21; // rax
  const unsigned __int16 *v22; // r9
  struct tagKBDFILE *KeyboardLayoutFile; // rbx
  __int64 v24; // rax
  const WCHAR **v25; // r13
  PVOID v26; // rax
  unsigned int v27; // ebx
  unsigned int v28; // r13d
  struct tagKBDFILE *v29; // rax
  __int64 v30; // rcx
  const WCHAR *v31; // rdx
  const WCHAR *v32; // rax
  int v33; // eax
  __int64 v34; // rcx
  int v35; // eax
  struct tagKL *v36; // rax
  __int64 v37; // rbx
  __int64 v38; // rax
  wchar_t *Str2; // [rsp+20h] [rbp-E0h]
  int inited; // [rsp+40h] [rbp-C0h]
  PVOID Buffer[2]; // [rsp+50h] [rbp-B0h] BYREF
  PCWSTR SourceString[2]; // [rsp+60h] [rbp-A0h] BYREF
  void *v44; // [rsp+70h] [rbp-90h] BYREF
  __int64 v45; // [rsp+78h] [rbp-88h]
  __int64 v46; // [rsp+80h] [rbp-80h]
  __int64 *v47; // [rsp+90h] [rbp-70h] BYREF
  struct tagKBDFILE *v48; // [rsp+98h] [rbp-68h]
  HKL v49; // [rsp+A0h] [rbp-60h]
  __int128 v50; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v51; // [rsp+B8h] [rbp-48h]
  UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v53; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v54; // [rsp+E0h] [rbp-20h]

  v9 = (int)a3;
  SourceString[0] = a7;
  v11 = 0LL;
  v49 = a3;
  v44 = a2;
  v51 = 0LL;
  Buffer[0] = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v50 = 0LL;
  DestinationString = 0LL;
  if ( !a8 || a1 && (*((_DWORD *)a1 + 16) & 4) != 0 )
  {
    return 0LL;
  }
  v12 = gptiCurrent;
  if ( a3 )
  {
    v11 = HKLtoPKL((__int64)gptiCurrent, (__int64)a3);
    if ( !v11 )
    {
      return 0LL;
    }
  }
  if ( a8 == v9 )
  {
    return *(HKL *)(v11 + 40);
  }
  v14 = a9;
  if ( (a9 & 0x40000000) == 0 )
  {
LABEL_19:
    KbdLayoutListHead = GetKbdLayoutListHead(a1);
    v18 = KbdLayoutListHead;
    for ( i = KbdLayoutListHead == 0LL; ; i = KbdLayoutListHead == v18 )
    {
      if ( i )
      {
        if ( qword_1C028E660
          && (int)qword_1C028E660(v16, v18) >= 0
          && (!qword_1C028E668 || !(unsigned int)qword_1C028E668((unsigned int)a8, a9, Buffer)) )
        {
          return 0LL;
        }
        inited = ApiSetEditionInitSystemCharsetInfoForLayout((__int64)SourceString[0], (__int64)&v53);
        KeyboardLayoutFile = LoadKeyboardLayoutFile(v44, a4, a5, v22, a6 + 290, 0, 0);
        if ( KeyboardLayoutFile )
        {
          v24 = HMAllocObject(0LL, 0LL, 0xDu, 0xA0u);
          KbdLayoutListHead = (struct tagKL *)v24;
          if ( v24 )
          {
            v25 = (const WCHAR **)(v24 + 56);
            v45 = (__int64)KeyboardLayoutFile;
            v44 = (void *)(v24 + 56);
            HMAssignmentLock((__int64 **)&v44, 1);
            if ( *(_DWORD *)a6 )
            {
              v26 = Win32AllocPoolZInit(8LL * *(unsigned int *)a6, 0x746B7355u);
              *((_QWORD *)KbdLayoutListHead + 12) = v26;
              if ( v26 )
              {
                v27 = 0;
                v28 = 0;
                if ( *(_DWORD *)a6 )
                {
                  do
                  {
                    if ( *(_QWORD *)&a6[8 * v27 + 324] )
                    {
                      a6[36 * v27 + 33] = 0;
                      v29 = LoadKeyboardLayoutFile(
                              *(void **)&a6[8 * v27 + 324],
                              *(_DWORD *)&a6[8 * v27 + 328],
                              *(_DWORD *)&a6[8 * v27 + 330],
                              (const unsigned __int16 *)(2LL * v27),
                              &a6[36 * v27 + 2],
                              *(_DWORD *)&a6[36 * v27 + 34],
                              *(_DWORD *)&a6[36 * v27 + 36]);
                      if ( !v29 )
                      {
                        break;
                      }
                      v30 = *((_QWORD *)KbdLayoutListHead + 12);
                      v48 = v29;
                      v47 = (__int64 *)(v30 + 8LL * v28);
                      HMAssignmentLock(&v47, 0);
                      ++v28;
                    }
                    ++v27;
                  }
                  while ( v27 < *(_DWORD *)a6 );
                  v14 = a9;
                }
                *((_DWORD *)KbdLayoutListHead + 22) = v28;
                v25 = (const WCHAR **)((char *)KbdLayoutListHead + 56);
              }
            }
            v31 = SourceString[0];
            *((_DWORD *)KbdLayoutListHead + 8) = 0;
            *((_WORD *)KbdLayoutListHead + 37) = 0;
            *((_QWORD *)KbdLayoutListHead + 5) = a8;
            *((_QWORD *)KbdLayoutListHead + 2) = KbdLayoutListHead;
            *((_QWORD *)KbdLayoutListHead + 3) = KbdLayoutListHead;
            RtlInitUnicodeString(&DestinationString, v31);
            RtlUnicodeStringToInteger(&DestinationString, 0x10u, (PULONG)KbdLayoutListHead + 28);
            if ( (*((_DWORD *)a6 + 194) & 1) != 0 )
            {
              *((_DWORD *)KbdLayoutListHead + 8) |= 0x80000000;
            }
            v32 = *v25;
            SourceString[0] = (PCWSTR)((char *)KbdLayoutListHead + 48);
            SourceString[1] = v32;
            HMAssignmentLock((__int64 **)SourceString, 1);
            v33 = *((_DWORD *)a6 + 195);
            v34 = *((_QWORD *)KbdLayoutListHead + 6);
            if ( !v33 )
            {
              v33 = *(_DWORD *)(*(_QWORD *)(v34 + 32) + 96LL);
            }
            *((_DWORD *)KbdLayoutListHead + 26) = v33;
            v35 = *((_DWORD *)a6 + 196);
            if ( !v35 )
            {
              v35 = *(_DWORD *)(*(_QWORD *)(v34 + 32) + 100LL);
            }
            *((_DWORD *)KbdLayoutListHead + 27) = v35;
            *((_DWORD *)KbdLayoutListHead + 29) = *((_DWORD *)a6 + 195);
            *((_DWORD *)KbdLayoutListHead + 30) = *((_DWORD *)a6 + 196);
            *(_DWORD *)(*(_QWORD *)(v34 + 32) + 80LL) |= ((unsigned int)v14 >> 15) & 7;
            *((PVOID *)KbdLayoutListHead + 10) = Buffer[0];
            if ( inited )
            {
              *((_WORD *)KbdLayoutListHead + 36) = WORD2(v53);
              *((_DWORD *)KbdLayoutListHead + 16) = HIDWORD(v54);
              *((_DWORD *)KbdLayoutListHead + 17) = v53;
            }
            else
            {
              *((_WORD *)KbdLayoutListHead + 36) = 0;
              *((_QWORD *)KbdLayoutListHead + 8) = 1LL;
            }
            RtlStringCchCopyNW((char *)KbdLayoutListHead + 124, 16LL, (char *)(*((_QWORD *)v12 + 54) + 1008LL), 0x10uLL);
            v36 = GetKbdLayoutListHead(a1);
            if ( v36 )
            {
              *((_QWORD *)KbdLayoutListHead + 2) = v36;
              *((_QWORD *)KbdLayoutListHead + 3) = *((_QWORD *)v36 + 3);
              *(_QWORD *)(*((_QWORD *)v36 + 3) + 16LL) = KbdLayoutListHead;
              *((_QWORD *)v36 + 3) = KbdLayoutListHead;
            }
            else
            {
              LockKbdLayoutListHead(a1, KbdLayoutListHead);
            }
            InputTraceLogging::Keyboard::LoadKeyboardLayoutW(KbdLayoutListHead);
            goto LABEL_60;
          }
          DestroyKF(KeyboardLayoutFile);
        }
        if ( Buffer[0] )
        {
          Win32FreePool((char *)Buffer[0]);
        }
        return 0LL;
      }
      if ( *((_QWORD *)KbdLayoutListHead + 5) == a8 )
      {
        v20 = *((_DWORD *)KbdLayoutListHead + 8);
        if ( v20 >= 0 )
        {
          break;
        }
      }
      KbdLayoutListHead = (struct tagKL *)*((_QWORD *)KbdLayoutListHead + 2);
    }
    if ( (v20 & 0x20000000) != 0 )
    {
      v21 = HMPheFromObject(KbdLayoutListHead);
      v21[25] &= ~1u;
      *((_DWORD *)KbdLayoutListHead + 8) &= ~0x20000000u;
      InputTraceLogging::Keyboard::LoadKeyboardLayoutW(KbdLayoutListHead);
    }
    else if ( (a9 & 0x40000000) == 0 )
    {
      v14 = a9 & 0xFFFFFF7F;
    }
LABEL_60:
    *(_QWORD *)&v50 = *((_QWORD *)v12 + 53);
    *((_QWORD *)v12 + 53) = &v50;
    *((_QWORD *)&v50 + 1) = KbdLayoutListHead;
    _InterlockedIncrement((volatile signed __int32 *)KbdLayoutListHead + 2);
    if ( v49 )
    {
      v37 = HKLtoPKL((__int64)v12, (__int64)v49);
      if ( v37 )
      {
        v44 = (void *)*((_QWORD *)v12 + 53);
        *((_QWORD *)v12 + 53) = &v44;
        v46 = 0LL;
        v45 = v37;
        _InterlockedIncrement((volatile signed __int32 *)(v37 + 8));
        xxxSetPKLinThreads(KbdLayoutListHead, (struct tagKL *)v37);
        xxxInternalUnloadKeyboardLayout(a1, (struct tagKL *)v37, 0x80000000);
        ThreadUnlock1();
      }
    }
    if ( (v14 & 8) != 0 )
    {
      ReorderKeyboardLayouts(a1, KbdLayoutListHead);
    }
    LODWORD(Str2) = 0;
    xxxWindowEvent(0x80000000LL, 0LL, 0LL, 0LL, (__int64)Str2);
    if ( (v14 & 0x80u) == 0 )
    {
      ApiSetEditionNotifyShellLanguageHook((__int64)v12, 0LL, 0);
    }
    if ( (v14 & 1) != 0 )
    {
      xxxInternalActivateKeyboardLayout((__int64)a1, (__int64)KbdLayoutListHead, v14, 0LL);
    }
    if ( (v14 & 0x40000000) != 0 )
    {
      SetGlobalKeyboardTableInfo((__int64)KbdLayoutListHead);
      v48 = KbdLayoutListHead;
      v47 = &gspklBaseLayout;
      HMAssignmentLock(&v47, 0);
      xxxSetPKLinThreads(KbdLayoutListHead, 0LL);
    }
    if ( v14 < 0 && !gspklBaseLayout )
    {
      SetGlobalKeyboardTableInfo((__int64)KbdLayoutListHead);
    }
    v38 = ThreadUnlock1();
    if ( v38 )
    {
      return *(HKL *)(v38 + 40);
    }
    return 0LL;
  }
  if ( PsGetThreadProcessId(*(PETHREAD *)v12) == (HANDLE)gpidLogon )
  {
    if ( !a1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2052);
    }
    if ( qword_1C028E670 && (int)qword_1C028E670() >= 0 && qword_1C028E678 )
    {
      qword_1C028E678(a1);
    }
    while ( 1 )
    {
      v15 = (struct tagKL *)HKLtoPKL((__int64)gptiCurrent, 1LL);
      if ( !v15 )
      {
        break;
      }
      xxxInternalUnloadKeyboardLayout(a1, v15, 0x80000000);
    }
    goto LABEL_19;
  }
  UserSetLastError(1004);
  return 0LL;
}
