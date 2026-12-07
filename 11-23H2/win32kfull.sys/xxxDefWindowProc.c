/*
 * XREFs of xxxDefWindowProc
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     ?xxxGetColorObjects@@YAPEAUHBRUSH__@@PEAUtagWND@@PEAUHDC__@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     xxxEventWndProc
 *     xxxGetControlColor
 *     xxxGetWindowText
 *     xxxMenuWindowProc
 *     xxxSBWndProc
 *     xxxSendTransformableMessageTimeout
 *     xxxSwitchWndProc
 *     xxxTooltipWndProc
 *     xxxValidateClassAndSize
 * Callees:
 *     _guard_dispatch_icall_nop
 *     SfnDWORD
 *     xxxLoadUserApiHook
 *     xxxRealDefWindowProc
 */

__int64 __fastcall xxxDefWindowProc(struct tagWND *a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned int v4; // ebx
  unsigned __int64 v7; // rdi
  __int64 v8; // rcx
  unsigned int v10; // edx
  __int64 v11; // rax
  __int64 v12; // [rsp+30h] [rbp-28h]

  v4 = a2;
  if ( (_DWORD)a2 == 397 || (_DWORD)a2 == 325 )
  {
    return 0LL;
  }
  v7 = 0LL;
  if ( (_DWORD)a2 != 60 )
  {
    v7 = a4;
  }
  if ( gihmodUserApiHook < 0 )
  {
    return xxxRealDefWindowProc(a1, v4, a3, v7);
  }
  v8 = *((_QWORD *)a1 + 5);
  if ( *(char *)(v8 + 19) < 0 && ((_DWORD)a2 != 130 || (*(_BYTE *)(v8 + 18) & 4) == 0 || *(__int16 *)(v8 + 42) < 0) )
  {
    return xxxRealDefWindowProc(a1, v4, a3, v7);
  }
  if ( (*(_DWORD *)(gptiCurrent + 496LL) & 1) != 0 || !(unsigned int)xxxLoadUserApiHook(gptiCurrent, a2) )
  {
    return xxxRealDefWindowProc(a1, v4, a3, v7);
  }
  v10 = v4 & 0x1FFFF;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 18LL) & 8) != 0 )
  {
    LODWORD(v12) = 1;
    if ( v10 < 0x400 )
    {
      return ((__int64 (__fastcall *)(struct tagWND *, _QWORD, unsigned __int64, unsigned __int64, _QWORD, _QWORD, int, _QWORD))gapfnScSendMessage[(unsigned __int8)MessageTable[(unsigned __int16)v4]])(
               a1,
               v4,
               a3,
               v7,
               0LL,
               *(_QWORD *)(gpsi + 552LL),
               1,
               0LL);
    }
    v11 = *(_QWORD *)(gpsi + 552LL);
    return SfnDWORD((__int64 *)a1, v4, a3, v7, 0LL, v11, v12, 0LL);
  }
  LODWORD(v12) = 0;
  if ( v10 >= 0x400 )
  {
    v11 = *(_QWORD *)(gpsi + 744LL);
    return SfnDWORD((__int64 *)a1, v4, a3, v7, 0LL, v11, v12, 0LL);
  }
  return ((__int64 (__fastcall *)(struct tagWND *, _QWORD, unsigned __int64, unsigned __int64, _QWORD, _QWORD, _DWORD, _QWORD))gapfnScSendMessage[(unsigned __int8)MessageTable[(unsigned __int16)v4]])(
           a1,
           v4,
           a3,
           v7,
           0LL,
           *(_QWORD *)(gpsi + 744LL),
           0,
           0LL);
}
