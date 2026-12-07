/*
 * XREFs of vCleanupUMWindowlessSprite
 * Callers:
 *     <none>
 * Callees:
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     ?vUnlock@SPRITERANGELOCK@@QEAAXXZ
 *     GreDeleteSprite
 *     IsDwmActive
 *     W32GetThreadWin32Thread
 */

void __fastcall vCleanupUMWindowlessSprite(Gre::Base *a1)
{
  int v1; // esi
  __int64 v2; // rdx
  __int64 v3; // rcx
  Gre::Base *v4; // rcx
  struct Gre::Base::SESSION_GLOBALS *v5; // rdi
  Gre::Base *HDEV; // rbp
  Gre::Base *v7; // rcx
  struct Gre::Base::SESSION_GLOBALS *v8; // rbx
  Gre::Base *v9; // rcx
  _QWORD **v10; // rax
  _QWORD *v11; // rbx
  __int64 v12; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // [rsp+48h] [rbp+10h] BYREF
  __int64 v16; // [rsp+50h] [rbp+18h] BYREF
  __int64 v17; // [rsp+58h] [rbp+20h] BYREF

  v1 = (int)a1;
  if ( IsDwmActive(a1) && PsGetCurrentProcess(v3, v2) != gpepCSRSS )
  {
    DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v15);
    v5 = Gre::Base::Globals(v4);
    v17 = *((_QWORD *)v5 + 15);
    GreAcquireSemaphore(v17);
    HDEV = (Gre::Base *)UserGetHDEV();
    W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    v8 = Gre::Base::Globals(v7);
    GreAcquireSemaphore(*((_QWORD *)v8 + 14));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemSprite", *((_QWORD *)v8 + 14), 5LL);
    v16 = *((_QWORD *)v5 + 9);
    v15 = 1;
    GreAcquireSemaphore(v16);
    if ( IsDwmActive(v9) )
    {
      v10 = (_QWORD **)(*((_QWORD *)v5 + 38) + 80LL);
      v11 = *v10;
      while ( v11 != v10 )
      {
        v12 = (__int64)v11;
        v13 = (unsigned __int64)(v11 - 3);
        v11 = (_QWORD *)*v11;
        v14 = -v12;
        if ( (*(_DWORD *)((v13 & -(__int64)(v14 != 0)) + 0x48) & 0x400000) != 0
          && *(_DWORD *)((v13 & -(__int64)(v14 != 0)) + 0x70) == v1 )
        {
          GreDeleteSprite(HDEV, 0LL, *(_QWORD **)(v13 & -(__int64)(v14 != 0)), 1);
        }
        v10 = (_QWORD **)(*((_QWORD *)v5 + 38) + 80LL);
      }
    }
    SPRITERANGELOCK::vUnlock((SPRITERANGELOCK *)&v16);
    DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)&v15);
    SEMOBJ::vUnlock((SEMOBJ *)&v17);
    DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v15);
  }
}
