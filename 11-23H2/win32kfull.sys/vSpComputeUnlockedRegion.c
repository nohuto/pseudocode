/*
 * XREFs of ?vSpComputeUnlockedRegion@@YAXPEAU_SPRITESTATE@@@Z
 * Callers:
 *     ?bSpTearDownSprites@@YAHPEAUHDEV__@@PEAU_RECTL@@H@Z
 *     ?vSpComputeNoPresentRegion@@YAXPEAU_SPRITESTATE@@H@Z
 *     ?vSpDeviceControlSprites@@YAXPEAUHDEV__@@PEAVEWNDOBJ@@K@Z
 *     ?vSpDeviceWndobjChange@@YAXPEAUHDEV__@@PEAVEWNDOBJ@@@Z
 *     ?vSpRedrawSpriteOverlapPresent@@YAXPEAUHDEV__@@@Z
 *     vSpUnTearDownSprites
 * Callees:
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??0UNDODESKTOPCOORD@@QEAA@PEAVEWNDOBJ@@PEAU_SPRITESTATE@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1UNDODESKTOPCOORD@@QEAA@XZ
 *     ?sizl@PDEVOBJ@@QEAA?AUtagSIZE@@XZ
 *     ?vSpComputeSpriteRanges@@YAXPEAU_SPRITESTATE@@@Z
 *     ?vStamp@REGION@@QEAAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     DxDdEnumLockedSurfaceRect
 */

void __fastcall vSpComputeUnlockedRegion(struct _SPRITESTATE *a1)
{
  __int64 v1; // rbx
  struct Gre::Base::SESSION_GLOBALS *v3; // r12
  __int64 v4; // r15
  Gre::Base *v5; // rcx
  int v6; // edi
  int v7; // r14d
  __int64 *i; // rdx
  __int64 v9; // r9
  __int64 *v10; // rdi
  Gre::Base *v11; // rcx
  __int64 j; // rdi
  __int64 k; // rbx
  __int64 v14; // r9
  __int64 v15; // r9
  REGION *v16; // [rsp+28h] [rbp-A9h] BYREF
  __int64 v17; // [rsp+30h] [rbp-A1h] BYREF
  __int64 v18; // [rsp+38h] [rbp-99h] BYREF
  __int64 v19; // [rsp+40h] [rbp-91h] BYREF
  _QWORD v20[2]; // [rsp+48h] [rbp-89h] BYREF
  __int128 v21; // [rsp+58h] [rbp-79h] BYREF
  __int64 v22; // [rsp+68h] [rbp-69h]
  int v23; // [rsp+70h] [rbp-61h]
  _QWORD v24[12]; // [rsp+78h] [rbp-59h] BYREF
  __int128 v25; // [rsp+D8h] [rbp+7h] BYREF
  __int128 v26; // [rsp+E8h] [rbp+17h] BYREF

  v1 = *(_QWORD *)a1;
  v25 = 0LL;
  v20[0] = v1;
  v3 = Gre::Base::Globals(a1);
  if ( *((_QWORD *)a1 + 129) )
  {
    REGION::vDeleteREGION();
    *((_QWORD *)a1 + 129) = 0LL;
  }
  v4 = *(_QWORD *)(SGDGetSessionState() + 32);
  if ( *(_QWORD *)(v4 + 23664) || *((_QWORD *)a1 + 130) )
  {
    goto LABEL_9;
  }
  DLODCOBJ::DLODCOBJ((DLODCOBJ *)v24);
  v24[10] = 0LL;
  v21 = 0LL;
  v24[9] = 0LL;
  v24[0] = 0LL;
  v23 = 1;
  if ( (*(_DWORD *)(v1 + 40) & 1) != 0 )
  {
    Gre::Base::Globals(v5);
    *(_QWORD *)&v21 = *(_QWORD *)(v1 + 48);
    v22 = v1;
    GreAcquireSemaphore(v21);
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", v21, 11LL);
  }
  v6 = *(_DWORD *)(v1 + 2616);
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v21);
  if ( v6 )
  {
LABEL_9:
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v16);
    if ( v16 )
    {
      *(_QWORD *)&v25 = 0LL;
      v7 = 0;
      *((_QWORD *)&v25 + 1) = **(_QWORD **)&PDEVOBJ::sizl((PDEVOBJ *)v20, &v19);
      RGNOBJ::vSet((__int64)&v16, (__int64)&v25);
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v18);
      RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v18);
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v17);
      RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v17);
      if ( !v18 || !v17 )
      {
        goto LABEL_34;
      }
      v26 = 0LL;
      GreLockDisplayDevice(v1);
      for ( i = 0LL; ; i = v10 )
      {
        v10 = DxDdEnumLockedSurfaceRect(v1, i, &v26);
        if ( !v10 )
        {
          break;
        }
        RGNOBJ::vSet((__int64)&v18, (__int64)&v26);
        RGNOBJ::bCopy((__int64)&v17, (__int64)&v16);
        LOBYTE(v9) = 4;
        if ( (unsigned int)RGNOBJ::bMerge((__int64)&v16, (__int64)&v17, (__int64)&v18, v9) )
        {
          v7 = 1;
        }
        else
        {
          RGNOBJ::vSet((__int64)&v16);
        }
      }
      GreUnlockDisplayDevice(v1);
      v19 = *((_QWORD *)Gre::Base::Globals(v11) + 7);
      GreAcquireSemaphore(v19);
      for ( j = *(_QWORD *)(v4 + 23664); j; j = *(_QWORD *)(j + 8) )
      {
        for ( k = *(_QWORD *)(j + 24); k; k = *(_QWORD *)(k + 160) )
        {
          UNDODESKTOPCOORD::UNDODESKTOPCOORD((UNDODESKTOPCOORD *)v20, (struct EWNDOBJ *)k, a1);
          if ( (*(_DWORD *)(k + 184) & 0x1000000) != 0 )
          {
            RGNOBJ::bCopy((__int64)&v17, (__int64)&v16);
            LOBYTE(v14) = 4;
            if ( (unsigned int)RGNOBJ::bMerge((__int64)&v16, (__int64)&v17, k + 56, v14) )
            {
              v7 = 1;
            }
            else
            {
              RGNOBJ::vSet((__int64)&v16);
            }
          }
          UNDODESKTOPCOORD::~UNDODESKTOPCOORD((UNDODESKTOPCOORD *)v20);
        }
      }
      if ( *((_QWORD *)a1 + 130) )
      {
        v20[0] = *((_QWORD *)a1 + 130);
        RGNOBJ::bCopy((__int64)&v17, (__int64)&v16);
        LOBYTE(v15) = 8;
        if ( (unsigned int)RGNOBJ::bMerge((__int64)&v16, (__int64)&v17, (__int64)v20, v15) )
        {
          v7 = 1;
        }
        else
        {
          RGNOBJ::vSet((__int64)&v16);
        }
      }
      SEMOBJ::vUnlock((SEMOBJ *)&v19);
      if ( v7 == 1 )
      {
        REGION::vStamp(v16);
        *((_QWORD *)a1 + 129) = v16;
      }
      else
      {
LABEL_34:
        REGION::vDeleteREGION(v16);
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v17);
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v18);
    }
  }
  *((_DWORD *)a1 + 29) = 0;
  vSpComputeSpriteRanges(a1);
  ++*((_DWORD *)v3 + 1620);
}
