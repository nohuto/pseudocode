/*
 * XREFs of ?_RegisterHotKey@@YAHPEAUtagWND@@P6AX_K_J@ZHIIPEAUHWND__@@@Z
 * Callers:
 *     ?_RegisterWindowArrangementCallout@@YA_JPEAUtagWND@@H@Z
 *     ?SetPenHotKeys@@YAXXZ
 *     ?SetWindowArrangementHotKeys@@YAXXZ
 *     ?SetWinlogonHotKeys@@YAXXZ
 *     NtUserRegisterHotKey
 *     NtUserShellRegisterHotKey
 *     RawInputThread
 *     SetDebugHotKeys
 * Callees:
 *     ?AddSasKey@@YAHII@Z
 *     ?FindHotKey@@YAPEAUtagHOTKEY@@PEAUtagTHREADINFO@@PEAUtagWND@@HIIPEAPEAU1@@Z
 *     ?HKAddChildHotkey@@YA_NPEAUtagTHREADINFO@@PEAUtagHOTKEY@@PEAUtagWND@@HGPEAUHWND__@@@Z
 *     ?HKInsertHashElement@@YAXPEAUtagHOTKEY@@@Z
 *     ?HKRemoveMatchingChildHotkeys@@YA_NPEAUtagHOTKEY@@PEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 *     ?NotifyHotKeyRegistrationChanged@@YAXQEAUtagHOTKEY@@QEAUtagCHILDHOTKEY@@_N@Z
 *     CheckWinstaAttributeAccess
 *     IsShellProcess
 *     UserSetLastError
 */

__int64 __fastcall _RegisterHotKey(
        struct tagWND *a1,
        void (*a2)(unsigned __int64, __int64),
        unsigned int a3,
        __int16 a4,
        unsigned int BugCheckParameter2,
        HWND a6)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v11; // r12
  void (*v12)(unsigned __int64, __int64); // r8
  __int64 v13; // rcx
  __int16 v14; // di
  unsigned int v15; // r14d
  unsigned __int16 v16; // di
  int v17; // ecx
  __int64 result; // rax
  struct tagHOTKEY *HotKey; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  struct tagHOTKEY *v23; // rbx
  __int16 v24; // ax
  struct tagHOTKEY *v25; // r14
  struct tagHOTKEY *v26; // rbx
  __int64 v27; // rdx
  _QWORD *v28; // rbx
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int16 v33; // [rsp+30h] [rbp-20h]
  struct tagHOTKEY *v34; // [rsp+40h] [rbp-10h] BYREF
  struct tagWND *v35; // [rsp+48h] [rbp-8h]

  if ( PsGetCurrentProcess(a1, a2) != gpepCSRSS && grpWinStaList && !(unsigned int)CheckWinstaAttributeAccess(16LL)
    || BugCheckParameter2 == 231 )
  {
    return 0LL;
  }
  if ( a4 < 0 && PsGetCurrentProcess(v10, v9) == gpepCSRSS )
  {
    v11 = 1;
    v12 = 0LL;
  }
  else
  {
    v12 = 0LL;
    v11 = 0;
  }
  v13 = *(_QWORD *)(gptiCurrent + 432LL);
  v14 = a4;
  v15 = a4 & 0xF;
  v16 = v14 & 0x7A80;
  if ( *(int *)(v13 + 12) >= 0 )
  {
    if ( (v16 & 0x2000) != 0 && !(unsigned int)IsShellProcess(v13) && a2 == v12 )
    {
      v17 = 5;
      goto LABEL_18;
    }
  }
  else
  {
    v16 |= 0x2000u;
  }
  if ( (unsigned __int64)a1 >= 2 && *((_QWORD *)a1 + 2) != gptiCurrent )
  {
    v17 = 1408;
LABEL_18:
    UserSetLastError(v17);
    return 0LL;
  }
  v33 = v16 & 0x200;
  if ( (v16 & 0x200) != 0 && (v11 || a1 == (struct tagWND *)1) )
  {
    return 0LL;
  }
  v34 = (struct tagHOTKEY *)v12;
  HotKey = FindHotKey(gptiCurrent, a1, a3, v15, BugCheckParameter2, &v34);
  v22 = 0LL;
  v23 = HotKey;
  if ( HotKey )
  {
    if ( a2 || v11 || a1 == (struct tagWND *)1 )
    {
      return 0LL;
    }
    if ( v34 )
    {
      if ( (v16 & 0x80u) != 0 && (*((_WORD *)v34 + 17) & 0xA00) == 0 )
      {
        *((_QWORD *)v34 + 3) = a6;
        return 1LL;
      }
LABEL_45:
      v17 = 1409;
      goto LABEL_18;
    }
    v24 = *((_WORD *)HotKey + 17);
    if ( (v24 & 0x1000) != 0 && (v16 & 0x80u) != 0 )
    {
      v25 = (struct tagHOTKEY *)*((_QWORD *)v23 + 7);
      if ( v25 != (struct tagHOTKEY *)((char *)v23 + 56) )
      {
        *((_QWORD *)v25 - 4) = gptiCurrent;
        v34 = (struct tagHOTKEY *)((char *)v25 - 24);
        v35 = a1;
        HMAssignmentLock((__int64)&v34, 0LL);
        *((_QWORD *)v25 - 1) = a6;
        *((_DWORD *)v25 - 3) = a3;
        *((_WORD *)v25 - 8) = v16;
        return 1LL;
      }
      LOBYTE(result) = HKAddChildHotkey(gptiCurrent, v23, a1, a3, v16, a6);
    }
    else
    {
      if ( (v24 & 0x200) == 0 )
      {
        goto LABEL_45;
      }
      if ( v33 )
      {
        if ( (v24 & 0x100) == 0 )
        {
          return 0LL;
        }
        *((_QWORD *)v23 + 2) = 0LL;
        if ( a1 )
        {
          v34 = (struct tagHOTKEY *)((char *)v23 + 16);
          v35 = a1;
          HMAssignmentLock((__int64)&v34, 0LL);
        }
        *((_WORD *)v23 + 17) = v16;
        *(_QWORD *)v23 = gptiCurrent;
        *((_QWORD *)v23 + 1) = 0LL;
        *((_DWORD *)v23 + 10) = a3;
        NotifyHotKeyRegistrationChanged(v23, 0LL, 1u);
        return 1LL;
      }
      LOBYTE(result) = HKAddChildHotkey(gptiCurrent, v23, a1, a3, v16, 0LL);
    }
    return (unsigned __int8)result;
  }
  else
  {
    v26 = v34;
    if ( v34 )
    {
      if ( *((__int16 *)v34 + 17) < 0 || v11 )
      {
        KeBugCheckEx(
          0x164u,
          0x10uLL,
          *((unsigned int *)v34 + 9) | 0x80000000LL,
          *((unsigned __int16 *)v34 + 16),
          *((unsigned __int16 *)v34 + 17));
      }
      *((_WORD *)v34 + 17) = v16;
      if ( *((_WORD *)v26 + 16) != (_WORD)v15 || *((_DWORD *)v26 + 9) != BugCheckParameter2 || !v33 )
      {
        HKRemoveMatchingChildHotkeys((__int64)v26, 0LL, 0LL, 0, 4);
      }
      *((_WORD *)v26 + 16) = v15;
      *((_DWORD *)v26 + 9) = BugCheckParameter2;
      *((_QWORD *)v26 + 3) = a6;
    }
    else
    {
      v28 = (_QWORD *)Win32AllocPoolZInit(72LL, 1802007381LL);
      if ( !v28 )
      {
        return 0LL;
      }
      if ( v11 && !(unsigned int)AddSasKey(BugCheckParameter2, v15, v29) )
      {
        Win32FreePool(v28);
        KeBugCheckEx(0x164u, 0x10uLL, BugCheckParameter2, v15, v16);
      }
      *v28 = gptiCurrent;
      if ( (unsigned __int64)a1 < 2 )
      {
        v28[2] = a1;
      }
      else
      {
        v35 = a1;
        v28[2] = 0LL;
        v34 = (struct tagHOTKEY *)(v28 + 2);
        HMAssignmentLock((__int64)&v34, 0LL);
      }
      *((_DWORD *)v28 + 10) = a3;
      if ( v11 )
      {
        *((_WORD *)v28 + 17) = 0x8000;
      }
      else
      {
        *((_WORD *)v28 + 17) = 0;
      }
      *((_WORD *)v28 + 17) |= v16;
      *((_WORD *)v28 + 16) = v15;
      *((_DWORD *)v28 + 9) = BugCheckParameter2;
      v28[1] = a2;
      v28[3] = a6;
      v28[8] = v28 + 7;
      v28[7] = v28 + 7;
      HKInsertHashElement((struct tagHOTKEY *)v28, v27, v29);
      NotifyHotKeyRegistrationChanged((struct tagHOTKEY *const)v28, 0LL, 1u);
    }
    if ( *(_QWORD *)(SGDGetUserSessionState(v21, v20, v22) + 13792) )
    {
      *(_QWORD *)(SGDGetUserSessionState(v31, v30, v32) + 13792) = 0LL;
    }
    return 1LL;
  }
}
