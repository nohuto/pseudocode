/*
 * XREFs of ?vClearRenderState@DEVLOCKBLTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 * Callers:
 *     ?bDisposeSrcDco@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bDisposeTrgDco@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?bPrepareSrcDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@HH@Z
 *     ?bPrepareTrgDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@H@Z
 * Callees:
 *     ?vClearRendering@DC@@QEAAXXZ
 */

void __fastcall DEVLOCKBLTOBJ::vClearRenderState(DEVLOCKBLTOBJ *this, DC **a2)
{
  DC *v4; // rdx
  _QWORD *v5; // rax
  int v6; // eax
  __int64 *ThreadWin32Thread; // rax
  __int64 v8; // rax
  _QWORD *v9; // rax
  Gre::Base *v10; // rcx
  _QWORD *v11; // rax
  struct Gre::Base::SESSION_GLOBALS *v12; // rbx
  Gre::Base *v13; // rcx
  struct Gre::Base::SESSION_GLOBALS *v14; // rbx

  v4 = *a2;
  if ( v4 )
  {
    if ( (*((_DWORD *)this + 28) & 0x1000) != 0
      && (!*((_QWORD *)this + 24)
       || !*((_BYTE *)this + 257)
       || (v5 = (_QWORD *)*((_QWORD *)this + 15)) == 0LL
       || !*((_BYTE *)this + 185)
       || **((_QWORD **)this + 24) != *v5) )
    {
      v6 = *((_DWORD *)v4 + 9);
      if ( (v6 & 0x200) != 0 )
      {
        if ( (v6 & 0x4000) == 0 )
        {
          ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
          if ( ThreadWin32Thread )
          {
            v8 = *ThreadWin32Thread;
            if ( v8 )
            {
              *(_DWORD *)(v8 + 328) &= ~1u;
            }
          }
        }
        v9 = (_QWORD *)*((_QWORD *)this + 15);
        if ( v9 && *((_BYTE *)this + 185) && (v10 = *a2, *(_QWORD *)*a2 == *v9) && !*((_QWORD *)this + 34)
          || (v11 = (_QWORD *)*((_QWORD *)this + 24)) != 0LL
          && *((_BYTE *)this + 257)
          && (v10 = *a2, *(_QWORD *)*a2 == *v11)
          && !*((_QWORD *)this + 37) )
        {
          v12 = Gre::Base::Globals(v10);
          GreAcquireSemaphoreSharedInternal(*((_QWORD *)v12 + 11));
          EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDCVisRgn", *((_QWORD *)v12 + 11));
          DC::vClearRendering(*a2);
          v14 = Gre::Base::Globals(v13);
          EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDCVisRgn", *((_QWORD *)v14 + 11));
          GreReleaseSemaphoreInternal(*((_QWORD *)v14 + 11));
        }
      }
    }
  }
}
