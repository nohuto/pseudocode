/*
 * XREFs of GreClientRgnUpdated
 * Callers:
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?vForceClientRgnUpdate@@YAXXZ
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     NtGdiBitBltInternal
 *     zzzLockDisplayAreaAndInvalidateDCCache
 *     zzzUpdateLayeredWindow
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?vSetClip@EWNDOBJ@@QEAAXPEAVREGION@@VERECTL@@@Z
 *     ?vStamp@REGION@@QEAAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     ?vUpdateDrvDelta@TRACKOBJ@@QEAAXPEAVEWNDOBJ@@K@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall GreClientRgnUpdated(Gre::Base *a1)
{
  char v1; // r15
  struct Gre::Base::SESSION_GLOBALS *v2; // rbx
  Gre::Base *v3; // rcx
  struct Gre::Base::SESSION_GLOBALS *v4; // rax
  __int64 i; // rdi
  int v6; // eax
  int v7; // eax
  __int64 j; // rbx
  int v9; // eax
  REGION **v10; // rsi
  __int128 *v11; // r14
  __int64 k; // rbx
  REGION **v13; // rbx
  REGION *v14; // rdx
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // [rsp+20h] [rbp-20h] BYREF
  __int128 v18; // [rsp+30h] [rbp-10h] BYREF
  __int64 v19; // [rsp+78h] [rbp+38h] BYREF
  __int64 v20; // [rsp+80h] [rbp+40h] BYREF
  REGION *v21; // [rsp+88h] [rbp+48h] BYREF

  v1 = (char)a1;
  v2 = Gre::Base::Globals(a1);
  GreAcquireSemaphore(*((_QWORD *)v2 + 12));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemVisRgnUniqueness", *((_QWORD *)v2 + 12), 10LL);
  v4 = Gre::Base::Globals(v3);
  ++*((_DWORD *)v4 + 1629);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemVisRgnUniqueness", *((_QWORD *)v2 + 12));
  GreReleaseSemaphoreInternal(*((_QWORD *)v2 + 12));
  if ( (v1 & 1) != 0 )
  {
    v17 = *((_QWORD *)v2 + 7);
    GreAcquireSemaphore(v17);
    for ( i = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState() + 32) + 23664LL); i; i = *(_QWORD *)(i + 8) )
    {
      v6 = *(_DWORD *)(i + 48);
      if ( v6 < 0 )
      {
        v7 = v6 & 0x7FFFFFFF;
        *(_DWORD *)(i + 48) = v7;
        if ( (v7 & 0x12) == 0x12 )
        {
          for ( j = *(_QWORD *)(i + 24); j; j = *(_QWORD *)(j + 160) )
          {
            v9 = *(_DWORD *)(j + 184);
            if ( v9 >= 0 )
            {
              v21 = *(REGION **)(j + 200);
              GreAcquireSemaphore((__int64)v21);
              (*(void (__fastcall **)(__int64, __int64))(i + 40))(j, 2LL);
              SEMOBJ::vUnlock((SEMOBJ *)&v21);
            }
            else
            {
              *(_DWORD *)(j + 184) = v9 & 0x7FFFFFFF;
            }
          }
        }
        if ( (*(_DWORD *)(i + 48) & 0xC) != 0 )
        {
          v10 = *(REGION ***)(i + 16);
          RGNMEMOBJ::RGNMEMOBJ((__int64)&v20);
          RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v20);
          RGNMEMOBJ::RGNMEMOBJ((__int64)&v19);
          RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v19);
          if ( v20 && v19 )
          {
            v11 = (__int128 *)(v10 + 4);
            RGNOBJ::vSet((__int64)&v19, (__int64)(v10 + 4));
            for ( k = *(_QWORD *)(i + 24); k; k = *(_QWORD *)(k + 160) )
            {
              v21 = *(REGION **)(k + 56);
              if ( (unsigned int)RGNOBJ::iCombine((__int64)&v20, (__int64)&v19, (__int64)&v21, 4LL) )
              {
                RGNOBJ::vSwap((__int64)&v19, (__int64)&v20);
              }
            }
            if ( (*(_DWORD *)(i + 48) & 4) != 0 )
            {
              v13 = v10 + 7;
              v21 = v10[7];
              if ( (unsigned int)RGNOBJ::iCombine((__int64)&v20, (__int64)&v19, (__int64)&v21, 4LL) )
              {
                RGNOBJ::vSwap((__int64)(v10 + 7), (__int64)&v20);
                REGION::vStamp(*v13);
                v14 = *v13;
                v18 = *v11;
                EWNDOBJ::vSetClip((__int64)v10, (__int64)v14, &v18);
                TRACKOBJ::vUpdateDrvDelta((TRACKOBJ *)i, (struct EWNDOBJ *)v10);
              }
            }
            RGNOBJ::vSwap((__int64)(v10 + 7), (__int64)&v19);
            REGION::vStamp(v10[7]);
            v15 = (__int64)v10[7];
            v18 = *v11;
            EWNDOBJ::vSetClip((__int64)v10, v15, &v18);
            if ( (*(_DWORD *)(i + 48) & 8) != 0 )
            {
              (*(void (__fastcall **)(REGION **, __int64))(i + 40))(v10, 8LL);
            }
          }
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v19);
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v20);
        }
        (*(void (__fastcall **)(_QWORD, __int64))(i + 40))(0LL, 16LL);
        v16 = *(_DWORD *)(i + 48);
        if ( (v16 & 0x40) != 0 )
        {
          if ( (v1 & 2) != 0 )
          {
            *(_DWORD *)(i + 48) = v16 | 0x4000000;
          }
          else
          {
            (*(void (__fastcall **)(_QWORD, __int64))(i + 40))(0LL, 64LL);
            *(_DWORD *)(i + 48) &= ~0x4000000u;
          }
        }
      }
    }
    SEMOBJ::vUnlock((SEMOBJ *)&v17);
  }
}
