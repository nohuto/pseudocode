/*
 * XREFs of GreNotifyDirtySprite
 * Callers:
 *     RecreateRedirectionBitmap
 * Callees:
 *     ??0DWMALTSPRITEREF@@QEAA@PEAUHWND__@@@Z
 *     ??0PUSHLOCKEX@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ??1PUSHLOCKEX@@QEAA@XZ
 *     ?bSpDwmNotifyDirty@@YAHPEAUHSPRITE__@@PEAVSFMLOGICALSURFACE@@K_K@Z
 *     IsDwmActive
 */

__int64 __fastcall GreNotifyDirtySprite(Gre::Base *a1)
{
  __int64 result; // rax
  Gre::Base *v3; // rcx
  struct Gre::Base::SESSION_GLOBALS *v4; // rdi
  Gre::Base *v5; // rcx
  __int64 *v6; // rbx
  struct SFMLOGICALSURFACE *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // r9
  unsigned __int64 *v10; // [rsp+38h] [rbp+10h] BYREF

  result = IsDwmActive(a1);
  if ( (_DWORD)result )
  {
    v4 = Gre::Base::Globals(v3);
    GreAcquireSemaphoreSharedInternal(*((_QWORD *)v4 + 9));
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v4 + 9));
    if ( IsDwmActive(v5) )
    {
      DWMALTSPRITEREF::DWMALTSPRITEREF((DWMALTSPRITEREF *)&v10, (HWND)a1);
      v6 = (__int64 *)v10;
      if ( v10 )
      {
        PUSHLOCKEX::PUSHLOCKEX((PUSHLOCKEX *)&v10, (struct _EX_PUSH_LOCK *)(v10 + 11));
        v7 = (struct SFMLOGICALSURFACE *)v6[18];
        v8 = *((_QWORD *)v7 + 23);
        if ( v8 )
        {
          v9 = *(_QWORD *)(v8 + 8);
        }
        else
        {
          v9 = 0LL;
        }
        bSpDwmNotifyDirty(*v6, v7, 1LL, v9);
        PUSHLOCKEX::~PUSHLOCKEX(&v10);
        if ( v6 )
        {
          DEC_SHARE_REF_CNT(v6);
        }
      }
    }
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v4 + 9));
    return GreReleaseSemaphoreInternal(*((_QWORD *)v4 + 9));
  }
  return result;
}
