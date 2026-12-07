/*
 * XREFs of GdiThreadCallout
 * Callers:
 *     <none>
 * Callees:
 *     ?Get@ThreadRestrictNewHandlesRegion@@SAPEAV1@XZ
 *     ?OnThreadTermination@ThreadRestrictNewHandlesRegion@@QEAAXXZ
 *     ?vUMPDThreadCleanup@@YAXPEAU_W32THREAD@@@Z
 *     _guard_dispatch_icall_nop
 *     bDeletePalette
 *     Feature_1474291000__private_IsEnabledDeviceUsage
 *     HmgFreeDcAttr
 *     IsUmfdIsCurrentProcessUmfdHostNoLockSupported
 *     PopThreadGuardedObject
 *     UmfdIsCurrentProcessUmfdHostNoLock
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall GdiThreadCallout(__int64 a1, int a2)
{
  unsigned int v4; // ebx
  __int64 ThreadWin32Thread; // rax
  __int64 v6; // rdi
  ThreadRestrictNewHandlesRegion *v7; // rax
  __int64 v8; // rcx
  _QWORD **v9; // r14
  _QWORD *v10; // rsi
  __int64 v11; // r15
  void (__fastcall *v12)(__int64); // rbp
  struct HOBJ__ **v13; // rsi
  _QWORD *v14; // rax
  __int64 v15; // rdx

  v4 = 0;
  if ( (int)IsUmfdIsCurrentProcessUmfdHostNoLockSupported() >= 0 && (unsigned int)UmfdIsCurrentProcessUmfdHostNoLock() )
  {
    if ( a2 )
    {
      if ( a2 == 1 && qword_1C028CAA8 && (int)qword_1C028CAA8() >= 0 && qword_1C028CAB0 )
      {
        qword_1C028CAB0();
      }
    }
    else
    {
      ThreadWin32Thread = W32GetThreadWin32Thread(a1);
      if ( ThreadWin32Thread )
      {
        *(_QWORD *)(ThreadWin32Thread + 96) = ThreadWin32Thread + 88;
        *(_QWORD *)(ThreadWin32Thread + 88) = ThreadWin32Thread + 88;
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  else if ( a2 )
  {
    if ( a2 == 1 )
    {
      v6 = W32GetThreadWin32Thread(a1);
      if ( (unsigned int)Feature_1474291000__private_IsEnabledDeviceUsage() )
      {
        v7 = ThreadRestrictNewHandlesRegion::Get();
        if ( v7 )
        {
          ThreadRestrictNewHandlesRegion::OnThreadTermination(v7);
        }
      }
      if ( qword_1C028CDE8 && (int)qword_1C028CDE8() >= 0 && qword_1C028CDF0 )
      {
        qword_1C028CDF0();
      }
      v8 = *(_QWORD *)(v6 + 24);
      if ( v8 )
      {
        HmgFreeDcAttr(v8);
      }
      vUMPDThreadCleanup((struct _W32THREAD *)v6);
      v9 = (_QWORD **)(v6 + 88);
      while ( 1 )
      {
        v10 = *v9;
        if ( *v9 == v9 )
        {
          break;
        }
        if ( v10 )
        {
          KeEnterCriticalRegion();
          v11 = v10[2];
          v12 = (void (__fastcall *)(__int64))v10[3];
          PopThreadGuardedObject(v10);
          if ( v12 )
          {
            v12(v11);
          }
          KeLeaveCriticalRegion();
        }
      }
      v13 = *(struct HOBJ__ ***)(v6 + 288);
      if ( v13 )
      {
        *(_QWORD *)(v6 + 288) = 0LL;
        bDeletePalette(*v13);
        if ( qword_1C028CE28 )
        {
          if ( (int)qword_1C028CE28() >= 0 && qword_1C028CE30 )
          {
            qword_1C028CE30(v13);
          }
        }
      }
      if ( *(_QWORD *)(v6 + 80) )
      {
        DxDdThreadCallout(v6 + 80, 0LL);
      }
    }
  }
  else
  {
    v14 = (_QWORD *)W32GetThreadWin32Thread(a1);
    LOBYTE(v15) = 1;
    v14[6] = v14 + 5;
    v14[5] = v14 + 5;
    v14[12] = v14 + 11;
    v14[11] = v14 + 11;
    v14[35] = v14 + 14;
    v14[10] = 0LL;
    return (unsigned int)DxDdThreadCallout((__int64)(v14 + 10), v15);
  }
  return v4;
}
