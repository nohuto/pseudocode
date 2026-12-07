/*
 * XREFs of GrepDeleteDC
 * Callers:
 *     ?DestroyDC@@YAXPEAPEAUHDC__@@@Z
 *     ?SetMonitorData@@YAPEAUtagMONITOR@@PEAU1@K@Z
 *     ?vAltUnlockFast@XDCOBJ@@QEAAXXZ
 *     ?vCleanupDCs@@YAXK@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     DestroyCacheDC
 *     GreDeleteDC
 *     hdcOpenDCW
 *     NtGdiDeleteObjectApp
 * Callees:
 *     ??0DCOBJ@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ?GrepDeleteDCOBJ@@YAHAEAVXDCOBJ@@KPEAH@Z
 *     ?vLock@XDCOBJ@@IEAAXPEAUHDC__@@@Z
 *     ?vLockIgnoreAttributes@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     EngSetLastError
 *     UserReleaseDC
 */

__int64 __fastcall GrepDeleteDC(struct HOBJ__ *a1, unsigned int a2)
{
  unsigned int v2; // edi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD v11[8]; // [rsp+20h] [rbp-48h] BYREF
  int v12; // [rsp+80h] [rbp+18h] BYREF

  v2 = 0;
  v12 = 0;
  v5 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  DCOBJ::DCOBJ((DCOBJ *)v11, (struct Gre::Base::SESSION_GLOBALS *)v5);
  if ( !*(_DWORD *)(v5 + 3192)
    && (CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v7, v6, v8)) != 0LL
    && *CurrentProcessWin32Process )
  {
    XDCOBJ::vLock((XDCOBJ *)v11, a1);
  }
  else
  {
    XDCOBJ::vLockIgnoreAttributes((XDCOBJ *)v11, a1);
  }
  if ( v11[0] && (unsigned int)GrepDeleteDCOBJ((struct XDCOBJ *)v11, a2, &v12) )
  {
    DCOBJ::~DCOBJ((DCOBJ *)v11);
    if ( v12 )
    {
      LOBYTE(v2) = (unsigned int)UserReleaseDC((__int64)a1) != 0;
      return v2;
    }
    else
    {
      return 1LL;
    }
  }
  else
  {
    EngSetLastError(0xAAu);
    DCOBJ::~DCOBJ((DCOBJ *)v11);
    return 0LL;
  }
}
