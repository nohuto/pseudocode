/*
 * XREFs of xxxSendMessageCallback
 * Callers:
 *     ?QueueNotifyTransformableMessage@@YAXPEAUtagWND@@I_K_JHH@Z
 *     ?xxxPaintIconsInSwitchWindow@@YAXPEAUtagWND@@PEAUtagSwitchWndInfo@@PEAUHDC__@@HHHHHPEAUtagCURSOR@@@Z
 *     ?xxxWrapSendMessageCallback@@YA_JPEAUtagWND@@I_K_J1@Z
 *     _anonymous_namespace_::NotifyIAMWindowManagementEvent
 *     xxxBroadcastMessageEx
 *     xxxCapture
 *     xxxSendNotifyMessage
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HOOK@@@SharedUserCritOnly@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     FreeDelayedHooks
 *     SfnDWORD
 *     UserSetLastError
 *     xxxBroadcastMessageEx
 *     xxxInterSendMsgEx
 */

__int64 __fastcall xxxSendMessageCallback(
        struct tagWND *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        void (__fastcall *a5)(struct tagWND *, _QWORD, __int64, __int64),
        __int64 a6,
        int a7,
        int a8,
        int a9)
{
  __int64 v11; // rsi
  int v13; // edi
  ULONG_PTR v15; // r9
  __int64 v16; // rax
  __int64 *v17; // rcx
  BOOL v19; // ecx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 *v22; // rcx
  unsigned __int64 v23; // rax
  int *v24; // rcx
  int v25; // eax
  unsigned int *v26; // rcx
  unsigned int v27; // eax
  unsigned int v28; // eax
  BOOL v29; // ecx
  __int64 *v30; // [rsp+30h] [rbp-F8h]
  __int64 v31; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v32; // [rsp+58h] [rbp-D0h]
  __int64 v33; // [rsp+60h] [rbp-C8h]
  __int64 v34[2]; // [rsp+68h] [rbp-C0h] BYREF
  __int128 v35; // [rsp+78h] [rbp-B0h]
  __int128 v36; // [rsp+88h] [rbp-A0h]
  int v37; // [rsp+98h] [rbp-90h]
  ULONG_PTR BugCheckParameter3; // [rsp+A0h] [rbp-88h]
  ULONG_PTR BugCheckParameter2; // [rsp+A8h] [rbp-80h]
  _BYTE v40[56]; // [rsp+B0h] [rbp-78h] BYREF

  v32 = a4;
  v11 = a2;
  BugCheckParameter2 = (ULONG_PTR)a1;
  v31 = 0LL;
  *(_OWORD *)v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v13 = 1;
  if ( a2 < 0x400 && (_bittest16(&MessageTable[a2], 9u) || a2 == 537 && (a3 & 0x8000) != 0) )
  {
    UserSetLastError(1159);
    return 0LL;
  }
  if ( a1 != (struct tagWND *)-1LL )
  {
    v15 = 0LL;
    BugCheckParameter3 = 0LL;
    if ( a1 )
    {
      v16 = *(_QWORD *)a1;
    }
    else
    {
      v16 = 0LL;
    }
    v33 = v16;
    v37 = (unsigned __int16)v16;
    if ( (unsigned __int64)(unsigned __int16)v16 >= *(_QWORD *)(gpsi + 8LL)
      || (v15 = gSharedInfo[1] + LODWORD(gSharedInfo[2]) * (unsigned int)(unsigned __int16)v16,
          *(struct tagWND **)(gpKernelHandleTable + 24LL * (unsigned __int16)v16) != a1)
      || *(_BYTE *)(v15 + 24) != 1 )
    {
      KeBugCheckEx(0x197u, 1uLL, (ULONG_PTR)a1, v15, 1uLL);
    }
    if ( __PAIR128__(a6, (unsigned __int64)a5) == __PAIR128__(1LL, 0LL) || gptiCurrent != *((_QWORD *)a1 + 2) )
    {
      v17 = 0LL;
      if ( a5 )
      {
        LODWORD(v34[0]) = a7 != 0 ? 257 : 1;
        v34[1] = (__int64)a5;
        *(_QWORD *)&v35 = a6;
        v17 = v34;
      }
      return xxxInterSendMsgEx(a1, a2, a3, a4, 0, *((_QWORD *)a1 + 2), v17, a8, a9);
    }
    SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v40);
    if ( ((*(_BYTE *)(gptiCurrent + 688LL) | *(_BYTE *)(**(_QWORD **)(gptiCurrent + 472LL) + 16LL)) & 0x20) != 0 )
    {
      v19 = (unsigned int)v11 < 0x400 && ((unsigned __int16)MessageTable[v11] >> 14) & 1;
      if ( !v19 || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 18LL) & 4) == 0 )
      {
        *((_QWORD *)&v35 + 1) = *(_QWORD *)a1;
        LODWORD(v35) = v11;
        v34[1] = a3;
        v34[0] = v32;
        *(_QWORD *)&v36 = 0LL;
        xxxCallHook(0LL, 0LL, (unsigned int *)v34, 4);
      }
    }
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v40);
    FreeDelayedHooks();
    v20 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v20 + 18) & 4) == 0 )
    {
      xxxSendMessageToClient(a1, v11, a3, v32, 0LL, 0, &v31);
      v21 = v31;
LABEL_25:
      if ( a5 )
      {
        if ( a7 )
        {
          v24 = *(int **)(gptiCurrent + 456LL);
          v25 = *v24;
          LODWORD(v33) = *v24 & 8;
          *v24 = v25 | 4;
          **(_DWORD **)(gptiCurrent + 456LL) |= 8u;
          if ( (_DWORD)v11 == 576 || (_DWORD)v11 == 281 )
          {
            ((void (__fastcall *)(struct tagWND *, _QWORD, __int64, __int64, void (__fastcall *)(struct tagWND *, _QWORD, __int64, __int64), _QWORD, int, _QWORD))gapfnScSendMessage[(unsigned __int8)MessageTable[(unsigned __int16)v11]])(
              a1,
              (unsigned int)v11,
              a6,
              v31,
              a5,
              *(_QWORD *)(gpsi + 752LL),
              1,
              0LL);
          }
          else
          {
            LODWORD(v30) = 1;
            SfnDWORD(
              (__int64 *)a1,
              (unsigned int)v11,
              a6,
              v31,
              (__int64)a5,
              *(_QWORD *)(gpsi + 752LL),
              (__int64)v30,
              0LL);
          }
          **(_DWORD **)(gptiCurrent + 456LL) &= ~4u;
          v26 = *(unsigned int **)(gptiCurrent + 456LL);
          v27 = *v26;
          if ( (_DWORD)v33 )
          {
            v28 = v27 | 8;
          }
          else
          {
            v28 = v27 & 0xFFFFFFF7;
          }
          *v26 = v28;
        }
        else
        {
          a5(a1, (unsigned int)v11, a6, v21);
        }
      }
      SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v40);
      if ( ((*(_DWORD *)(gptiCurrent + 688LL) | *(_DWORD *)(**(_QWORD **)(gptiCurrent + 472LL) + 16LL)) & 0x2000) != 0 )
      {
        v29 = (unsigned int)v11 < 0x400 && ((unsigned __int16)MessageTable[v11] >> 14) & 1;
        if ( !v29 || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 18LL) & 4) == 0 )
        {
          v36 = *(unsigned __int64 *)a1;
          DWORD2(v35) = v11;
          *(_QWORD *)&v35 = a3;
          v34[1] = v32;
          v34[0] = v31;
          xxxCallHook(0LL, 0LL, (unsigned int *)v34, 12);
        }
      }
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v40);
      FreeDelayedHooks();
      return 1LL;
    }
    v23 = *(_QWORD *)(v20 + 120);
    if ( v23 < 7 )
    {
      v21 = ((__int64 (__fastcall *)(struct tagWND *, _QWORD, __int64, __int64))(&gServerHandlers)[v23])(
              a1,
              (unsigned int)v11,
              a3,
              v32);
      v31 = v21;
      goto LABEL_25;
    }
    return 0LL;
  }
  v22 = 0LL;
  if ( a5 )
  {
    v13 = 3;
    v34[0] = (__int64)a5;
    v34[1] = a6;
    LODWORD(v35) = a7;
    v22 = v34;
  }
  return xxxBroadcastMessageEx(0LL, a2, a3, a4, v13, v22, a8, 0);
}
