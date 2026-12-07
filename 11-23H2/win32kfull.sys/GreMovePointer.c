/*
 * XREFs of GreMovePointer
 * Callers:
 *     ?MovePointer@CursorApiRouter@@QEAAXPEAUHDEV__@@HHK@Z
 *     ?SetPointerShape@CursorApiRouter@@QEAAXPEAU_CURSINFO@@KKK@Z
 *     GreHidePointer
 *     GreStretchBltInternal
 *     zzzUpdateCursorImage
 * Callees:
 *     ??0SEMOBJSHARED@@QEAA@PEAUHSEMAPHORE__@@@Z
 *     ?bDontShowPointer@@YAHXZ
 *     ?vMovePointer@@YAXPEAUHDEV__@@HHJ@Z
 *     ?vUnlock@SPRITERANGELOCK@@QEAAXXZ
 *     W32GetThreadWin32Thread
 */

void __fastcall GreMovePointer(_DWORD *a1, int a2, int a3, int a4)
{
  int v5; // r12d
  __int64 ThreadWin32Thread; // rax
  Gre::Base *v7; // rcx
  __int64 v8; // rsi
  unsigned __int8 v9; // al
  struct Gre::Base::SESSION_GLOBALS *v10; // r14
  int v11; // edi
  int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rcx
  BOOL v15; // eax
  __int64 v16; // rcx
  _BOOL8 v17; // rbx
  HDEV v18; // rax
  int v19; // r8d
  __int64 v20; // rcx
  bool v21; // zf
  __int64 **v22; // rcx
  __int64 v23; // rsi
  __int64 *v24; // rdi
  int v25; // r13d
  _BOOL8 v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // r8
  __int64 v29; // rdx
  HDEV v30; // [rsp+20h] [rbp-30h] BYREF
  __int64 v31; // [rsp+28h] [rbp-28h]
  _BOOL8 v32; // [rsp+30h] [rbp-20h]
  __int64 v33; // [rsp+38h] [rbp-18h]
  _BYTE v34[16]; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int8 v35; // [rsp+90h] [rbp+40h]
  int v36; // [rsp+98h] [rbp+48h] BYREF
  int v37; // [rsp+A0h] [rbp+50h] BYREF
  int v38; // [rsp+A8h] [rbp+58h]

  v38 = a4;
  v37 = a3;
  v36 = a2;
  v30 = (HDEV)a1;
  v5 = 0;
  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  v33 = ThreadWin32Thread;
  v8 = ThreadWin32Thread;
  v35 = 0;
  if ( ThreadWin32Thread )
  {
    v9 = *(_BYTE *)(ThreadWin32Thread + 328);
    *(_DWORD *)(v8 + 328) &= ~1u;
    v35 = v9;
  }
  v10 = Gre::Base::Globals(v7);
  SEMOBJSHARED::SEMOBJSHARED((SEMOBJSHARED *)v34, *((_QWORD *)v10 + 10));
  if ( !(unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v30) )
  {
    GreAcquireSemaphore(*((_QWORD *)v10 + 15));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemGreLock", *((_QWORD *)v10 + 15), 2LL);
  }
  GreAcquireSemaphore(*((_QWORD *)v30 + 7));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"po.hsemPointer()", *((_QWORD *)v30 + 7), 4LL);
  DrvUniformSpaceToPixelSpacePoint((__int64)&v36, (__int64)&v37);
  v11 = v37;
  v12 = v36;
  v14 = *(_QWORD *)(SGDGetSessionState(v13) + 32);
  *(_DWORD *)(v14 + 8660) = v11;
  *(_DWORD *)(v14 + 8664) = v38;
  *(_QWORD *)(v14 + 8648) = a1;
  *(_DWORD *)(v14 + 8656) = v12;
  v15 = bDontShowPointer(v14);
  v17 = v15;
  v31 = 0LL;
  if ( v15 )
  {
    v20 = *(_QWORD *)(SGDGetSessionState(v16) + 32);
    v21 = gbForceSoftwareCursor == 0;
    v31 = 0LL;
    *(_DWORD *)(v20 + 8680) = 1;
    if ( !v21 )
    {
      v5 = 1;
      v31 = 1LL;
    }
  }
  v18 = v30;
  if ( ((_DWORD)v30[10] & 0x20000) == 0 )
  {
    if ( !v17 || ((_DWORD)v30[524] & 0x2000) != 0 || v5 )
    {
      vMovePointer(a1, (unsigned int)v36, (unsigned int)v37);
      goto LABEL_9;
    }
    goto LABEL_10;
  }
  v22 = (__int64 **)*((_QWORD *)v30 + 221);
  v23 = v31;
  v32 = v17;
  v24 = *v22;
  v25 = *((_DWORD *)v22 + 4);
  v26 = v17;
  do
  {
    v27 = v24[6];
    if ( v36 < *((_DWORD *)v24 + 7)
      || v36 >= *((_DWORD *)v24 + 9)
      || v37 < *((_DWORD *)v24 + 8)
      || v37 >= *((_DWORD *)v24 + 10) )
    {
      if ( !v26 || (*(_DWORD *)(v27 + 2096) & 0x2000) != 0 )
      {
        GreAcquireSemaphore(*(_QWORD *)(v27 + 56));
        EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"poThis.hsemPointer()", *(_QWORD *)(v27 + 56), 4LL);
        v28 = 0xFFFFFFFFLL;
        v29 = 0xFFFFFFFFLL;
        goto LABEL_32;
      }
    }
    else if ( !v26 || (*(_DWORD *)(v27 + 2096) & 0x2000) != 0 || v23 )
    {
      GreAcquireSemaphore(*(_QWORD *)(v27 + 56));
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"poThis.hsemPointer()", *(_QWORD *)(v27 + 56), 4LL);
      v28 = (unsigned int)(v37 - *((_DWORD *)v24 + 8));
      v29 = (unsigned int)(v36 - *((_DWORD *)v24 + 7));
LABEL_32:
      vMovePointer((_DWORD *)v24[6], v29, v28);
      EtwTraceGreLockReleaseSemaphore((__int64)L"poThis.hsemPointer()", *(_QWORD *)(v27 + 56));
      GreReleaseSemaphoreInternal(*(_QWORD *)(v27 + 56));
      v26 = v32;
    }
    v24 = (__int64 *)*v24;
    --v25;
  }
  while ( v25 );
  v8 = v33;
LABEL_9:
  v18 = v30;
LABEL_10:
  v19 = v37;
  *((_DWORD *)v18 + 16) = v36;
  *((_DWORD *)v30 + 17) = v19;
  EtwTraceGreLockReleaseSemaphore((__int64)L"po.hsemPointer()", *((_QWORD *)v30 + 7));
  GreReleaseSemaphoreInternal(*((_QWORD *)v30 + 7));
  if ( !(unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v30) )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", *((_QWORD *)v10 + 15));
    GreReleaseSemaphoreInternal(*((_QWORD *)v10 + 15));
  }
  if ( v8 )
  {
    *(_DWORD *)(v8 + 328) ^= (*(_DWORD *)(v8 + 328) ^ v35) & 1;
  }
  SPRITERANGELOCK::vUnlock((SPRITERANGELOCK *)v34);
}
