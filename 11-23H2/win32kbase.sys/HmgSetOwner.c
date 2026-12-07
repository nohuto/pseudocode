/*
 * XREFs of HmgSetOwner
 * Callers:
 *     ?GreCreateBitmapInternal@@YAPEAUHBITMAP__@@HHIIAEAV?$umptr_r@E@@@Z
 *     ?MultiUserGreCleanupHmgRemoveAllLocks@@YAXE@Z
 *     ?vGlobal@BRUSHMEMOBJ@@QEAAXXZ
 *     bInitBMOBJ
 *     bInitICM
 *     bInitPALOBJ
 *     CleanupGDI
 *     CreateEmptyRgnPublic
 *     GreMakeBitmapNonStock
 *     GreSetBitmapOwner
 *     GreSetBitmapOwnerEx
 *     GreSetPaletteOwner
 *     GreSetRegionOwner
 *     SetOrCreateRectRgnIndirectPublic
 * Callees:
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@HHH@Z
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?Pid@HANDLELOCK@@QEAAXK@Z
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     HmgDecProcessHandleCount
 *     HmgIncProcessHandleCountEx
 *     HmgIsGarbageCollectibleType
 *     W32GetCurrentThread
 */

__int64 __fastcall HmgSetOwner(struct HOBJ__ *a1, unsigned int a2, char a3)
{
  unsigned int v4; // ebx
  unsigned int v6; // ebp
  int v7; // r14d
  __int64 v8; // rsi
  struct OBJECT *v9; // rdi
  __int64 CurrentThread; // rax
  __int64 v11; // rcx
  unsigned int v12; // esi
  __int16 v13; // ax
  __int64 v15; // [rsp+30h] [rbp-48h] BYREF
  int v16; // [rsp+38h] [rbp-40h]
  struct Gre::Base::SESSION_GLOBALS *v17; // [rsp+98h] [rbp+20h] BYREF

  v4 = a2;
  v6 = 0;
  v7 = 0;
  if ( a2 == -2147483646 )
  {
    v4 = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
  }
  MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v17);
  HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v15, a1, 0, 0, 0);
  if ( v16 )
  {
    v8 = v15;
    if ( *(_BYTE *)(v15 + 14) == a3 && *(_WORD *)(v15 + 12) == WORD1(a1) )
    {
      v9 = HANDLELOCK::pObj((HANDLELOCK *)&v15);
      CurrentThread = W32GetCurrentThread();
      if ( CurrentThread )
      {
        v11 = *(_QWORD *)(CurrentThread + 72);
        if ( v11 && v4 )
        {
          v7 = 1;
        }
      }
      else
      {
        v11 = 0LL;
      }
      if ( !*((_WORD *)v9 + 6) )
      {
        goto LABEL_15;
      }
      if ( *((struct _KTHREAD **)v9 + 2) == KeGetCurrentThread() || v7 )
      {
        v8 = v15;
LABEL_15:
        v6 = 1;
        v12 = *(_DWORD *)(v8 + 8) & 0xFFFFFFFE;
        if ( v7 )
        {
          v4 = *(_DWORD *)(v11 + 8);
        }
        if ( v12 != v4 )
        {
          v6 = HmgIncProcessHandleCountEx(v4, 1LL, 0);
          if ( v6 )
          {
            HmgDecProcessHandleCount(v12);
            HANDLELOCK::Pid((HANDLELOCK *)&v15, v4);
            if ( v4 )
            {
              if ( v4 != -2147483630 && HmgIsGarbageCollectibleType(a3) && (*((_WORD *)v9 + 6) || *((_DWORD *)v9 + 2)) )
              {
                v13 = *((_WORD *)v9 + 7);
                if ( (v13 & 0x4000) == 0 )
                {
                  *((_WORD *)v9 + 7) = v13 | 0x4000;
                }
              }
            }
          }
        }
      }
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v15);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v15);
  MLOCKFAST::~MLOCKFAST(&v17);
  return v6;
}
