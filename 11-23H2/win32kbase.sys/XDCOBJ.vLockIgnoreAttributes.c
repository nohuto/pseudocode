/*
 * XREFs of ?vLockIgnoreAttributes@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 * Callers:
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?bLock@DEVLOCKOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?vLock@XDCOBJ@@IEAAXPEAUHDC__@@@Z
 *     GrepDeleteDC
 *     GreSelectBitmap
 * Callees:
 *     ?GetThreadCurrentObj@UMPDOBJ@@SAPEAV1@PEAU_W32THREAD@@@Z
 *     ?HmgLockExFastOpt@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EH@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?LogUmpdCallbackStatus@XDCOBJ@@AEAAXPEAVUMPDOBJ@@@Z
 *     HmgLockEx
 *     W32GetCurrentThread
 */

void __fastcall XDCOBJ::vLockIgnoreAttributes(XDCOBJ *this, struct HOBJ__ *a2)
{
  bool v4; // al
  int v5; // r8d
  struct _BASEOBJECT *v6; // rax
  struct _W32THREAD *CurrentThread; // rax
  struct UMPDOBJ *ThreadCurrentObj; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  int v11; // ebx

  v4 = IsGlobalsOptimizationFeatureEnabled();
  v5 = *((_DWORD *)this + 6);
  if ( v4 )
  {
    v6 = HmgLockExFastOpt(*((struct Gre::Base::SESSION_GLOBALS **)this + 2), a2, 1, v5);
  }
  else
  {
    v6 = HmgLockEx(a2, 1, v5);
  }
  *(_QWORD *)this = v6;
  if ( v6 )
  {
    CurrentThread = (struct _W32THREAD *)W32GetCurrentThread();
    ThreadCurrentObj = UMPDOBJ::GetThreadCurrentObj(CurrentThread);
    v9 = *(_QWORD *)this;
    if ( *(_WORD *)(*(_QWORD *)this + 12LL) == 1 )
    {
      *(_QWORD *)(v9 + 2168) = ThreadCurrentObj;
      *(_DWORD *)(*(_QWORD *)this + 2176LL) = 0xFFFF;
    }
    else if ( *(struct UMPDOBJ **)(v9 + 2168) != ThreadCurrentObj )
    {
      XDCOBJ::LogUmpdCallbackStatus(this, ThreadCurrentObj);
LABEL_13:
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)this + 12LL));
      *(_QWORD *)this = 0LL;
      return;
    }
    v10 = *(_QWORD *)this;
    if ( *((_DWORD *)this + 6) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 40LL) & 0x8000) == 0 )
      {
        goto LABEL_13;
      }
      v11 = *(_DWORD *)(v10 + 2112);
      if ( v11 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        goto LABEL_13;
      }
    }
    else if ( *(_DWORD *)(v10 + 2112) )
    {
      *(_DWORD *)(v10 + 2112) = 0;
    }
  }
  else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
  {
    PsGetWin32KFilterSet();
  }
}
