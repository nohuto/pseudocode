/*
 * XREFs of GreAdjustSpriteDirtyAccum
 * Callers:
 *     RecreateRedirectionBitmap
 * Callees:
 *     ??0DWMALTSPRITEREF@@QEAA@PEAUHWND__@@@Z
 *     ??0PUSHLOCKEX@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ??1PUSHLOCKEX@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?GdiAdjustSpriteDirtyAccum@@YAHPEAUHDEV__@@PEAUHWND__@@PEAU_RECTL@@2PEAU_POINTL@@3@Z
 *     IsDwmActive
 */

__int64 __fastcall GreAdjustSpriteDirtyAccum(
        Gre::Base *a1,
        HWND a2,
        struct _RECTL *a3,
        __int64 a4,
        struct _POINTL *a5,
        struct _POINTL *a6)
{
  unsigned int v6; // edi
  struct _RECTL *v7; // rbx
  Gre::Base *v9; // r14
  int v10; // r12d
  BOOL v11; // eax
  Gre::Base *v12; // rcx
  struct _RECTL *v13; // r9
  struct _POINTL *v14; // r13
  struct Gre::Base::SESSION_GLOBALS *v15; // rsi
  Gre::Base *v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // r14
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v22; // [rsp+30h] [rbp-20h] BYREF
  __int64 v23; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 *v24; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int64 *v25; // [rsp+48h] [rbp-8h] BYREF
  __int64 v28; // [rsp+A8h] [rbp+58h] BYREF

  v28 = a4;
  v6 = 0;
  v7 = a3;
  v9 = a1;
  v10 = 1;
  v11 = IsDwmActive(a1);
  v14 = a5;
  if ( !v11 )
  {
    return (unsigned int)GdiAdjustSpriteDirtyAccum(v9, a2, v7, v13, v14, a6);
  }
  v15 = Gre::Base::Globals(v12);
  GreAcquireSemaphoreSharedInternal(*((_QWORD *)v15 + 9));
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v15 + 9));
  if ( IsDwmActive(v16) )
  {
    v10 = 0;
    DWMALTSPRITEREF::DWMALTSPRITEREF((DWMALTSPRITEREF *)&v28, a2);
    v17 = v28;
    if ( v28 )
    {
      v18 = *(_QWORD *)(v28 + 144);
      PUSHLOCKEX::PUSHLOCKEX((PUSHLOCKEX *)&v25, (struct _EX_PUSH_LOCK *)(v28 + 88));
      PUSHLOCKEX::PUSHLOCKEX((PUSHLOCKEX *)&v24, (struct _EX_PUSH_LOCK *)(v18 + 256));
      if ( *(_QWORD *)(v18 + 80) )
      {
        v28 = *(_QWORD *)(v18 + 80);
        RGNMEMOBJ::RGNMEMOBJ((__int64)&v23);
        RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v23);
        RGNMEMOBJ::RGNMEMOBJ((__int64)&v22);
        RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v22);
        if ( v28 )
        {
          if ( v23 )
          {
            if ( v22 )
            {
              if ( (unsigned int)RGNOBJ::bOffset((__int64)&v28, (__int64)v14) )
              {
                RGNOBJ::vSet((__int64)&v23, (__int64)a3);
                LOBYTE(v19) = 8;
                if ( (unsigned int)RGNOBJ::bMerge((__int64)&v22, (__int64)&v28, (__int64)&v23, v19) )
                {
                  RGNOBJ::vSwap((__int64)&v22, (__int64)&v28);
                  v6 = 1;
                  v20 = *(_QWORD *)v18;
                  *(_QWORD *)(v18 + 80) = v28;
                  EtwTraceLifetimeAccum(v20, 1LL);
                }
              }
            }
          }
        }
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v22);
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v23);
      }
      PUSHLOCKEX::~PUSHLOCKEX(&v24);
      PUSHLOCKEX::~PUSHLOCKEX(&v25);
      v9 = a1;
      if ( v17 )
      {
        DEC_SHARE_REF_CNT(v17);
      }
    }
    v7 = a3;
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v15 + 9));
  GreReleaseSemaphoreInternal(*((_QWORD *)v15 + 9));
  if ( v10 )
  {
    return (unsigned int)GdiAdjustSpriteDirtyAccum(v9, a2, v7, v13, v14, a6);
  }
  return v6;
}
