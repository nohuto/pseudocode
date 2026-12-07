/*
 * XREFs of GreDeleteWnd
 * Callers:
 *     ?GreDoBanding@@YAHPEAUHDC__@@HPEAU_POINTL@@PEAUtagSIZE@@@Z
 *     EngDeleteWnd
 *     NtGdiEndPage
 *     xxxFreeWindow
 * Callees:
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?bValid@EWNDOBJ@@QEBAHXZ
 *     ?vDelete@EWNDOBJ@@QEAAXXZ
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vSpWndobjChange@@YAXPEAUHDEV__@@PEAVEWNDOBJ@@@Z
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall GreDeleteWnd(EWNDOBJ *this)
{
  __int64 result; // rax
  __int64 v3; // rcx
  _QWORD *v4; // rbx
  Gre::Base *v5; // rcx
  EWNDOBJ *v6; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  EWNDOBJ *v12; // rcx
  __int128 v13; // [rsp+20h] [rbp-39h] BYREF
  HDEV v14; // [rsp+30h] [rbp-29h]
  int v15; // [rsp+38h] [rbp-21h]
  _QWORD v16[4]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v17[40]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v18; // [rsp+88h] [rbp+2Fh]
  __int64 v19; // [rsp+90h] [rbp+37h]
  HDEV v20; // [rsp+C0h] [rbp+67h] BYREF
  __int64 v21; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 v22; // [rsp+D0h] [rbp+77h] BYREF

  result = EWNDOBJ::bValid(this);
  if ( (_DWORD)result )
  {
    v4 = *(_QWORD **)(v3 + 168);
    v20 = *(HDEV *)(v4[4] + 48LL);
    DLODCOBJ::DLODCOBJ((DLODCOBJ *)v16);
    v19 = 0LL;
    v18 = 0LL;
    v16[0] = 0LL;
    v13 = 0LL;
    v15 = 1;
    v5 = (Gre::Base *)*((unsigned int *)v20 + 10);
    if ( ((unsigned __int8)v5 & 1) != 0 )
    {
      Gre::Base::Globals(v5);
      *(_QWORD *)&v13 = *((_QWORD *)v20 + 6);
      v14 = v20;
      GreAcquireSemaphore(v13);
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", v13, 11LL);
    }
    v22 = *((_QWORD *)Gre::Base::Globals(v5) + 7);
    GreAcquireSemaphore(v22);
    v21 = *((_QWORD *)this + 25);
    GreAcquireSemaphore(v21);
    ((void (__fastcall *)(EWNDOBJ *, __int64))v4[5])(this, 32LL);
    SEMOBJ::vUnlock((SEMOBJ *)&v21);
    v6 = (EWNDOBJ *)v4[3];
    if ( v6 == this )
    {
      v4[3] = *((_QWORD *)this + 20);
    }
    else
    {
      while ( v6 )
      {
        v7 = (_QWORD *)((char *)v6 + 160);
        v6 = (EWNDOBJ *)*((_QWORD *)v6 + 20);
        if ( v6 == this )
        {
          *v7 = *((_QWORD *)this + 20);
          break;
        }
      }
    }
    EWNDOBJ::vDelete(this);
    *((_DWORD *)this + 38) = 0;
    Win32FreePool(this);
    if ( !v4[3] )
    {
      v9 = *(_QWORD *)(SGDGetSessionState(v8) + 32);
      v10 = *(_QWORD **)(v9 + 23664);
      if ( v4 == v10 )
      {
        *(_QWORD *)(v9 + 23664) = v4[1];
      }
      else
      {
        while ( v10 )
        {
          v11 = v10 + 1;
          v10 = (_QWORD *)v10[1];
          if ( v10 == v4 )
          {
            *v11 = v4[1];
            break;
          }
        }
      }
      v12 = (EWNDOBJ *)v4[2];
      if ( v12 )
      {
        EWNDOBJ::vDelete(v12);
        *(_DWORD *)(v4[2] + 152LL) = 0;
        Win32FreePool((void *)v4[2]);
      }
      *(_DWORD *)v4 = 0;
      Win32FreePool(v4);
    }
    vSpWndobjChange(v20, 0LL);
    SEMOBJ::vUnlock((SEMOBJ *)&v22);
    DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)&v13);
    if ( v16[0] )
    {
      DLODCOBJ::vUnlock((DLODCOBJ *)v16);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v17);
    return PDEVOBJ::vUnreferencePdev((__int64)&v20);
  }
  return result;
}
