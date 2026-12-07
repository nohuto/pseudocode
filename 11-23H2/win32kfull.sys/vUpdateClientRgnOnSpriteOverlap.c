/*
 * XREFs of ?vUpdateClientRgnOnSpriteOverlap@@YAXPEAVEWNDOBJ@@AEAVRGNOBJ@@@Z
 * Callers:
 *     ?vSpUpdateWndobjOverlap@@YAXPEAU_SPRITESTATE@@PEAVEWNDOBJ@@@Z
 *     ?vUndo@UNDOWNDOBJSPRITEOVERLAPCLIP@@QEAAXXZ
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bValid@EWNDOBJ@@QEBAHXZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?vSetClip@EWNDOBJ@@QEAAXPEAVREGION@@VERECTL@@@Z
 *     ?vStamp@REGION@@QEAAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall vUpdateClientRgnOnSpriteOverlap(struct EWNDOBJ *a1, struct RGNOBJ *a2)
{
  _QWORD *v4; // rdx
  __int64 v5; // rcx
  BOOL v6; // edi
  __int64 v7; // r9
  __int64 v8; // r9
  Gre::Base *v9; // rcx
  REGION *v10; // rcx
  __int64 v11; // rdx
  REGION *v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  __int128 v15; // [rsp+40h] [rbp-10h] BYREF
  __int64 v16; // [rsp+80h] [rbp+30h] BYREF
  __int64 v17; // [rsp+88h] [rbp+38h] BYREF

  if ( EWNDOBJ::bValid(a1) && (*(_DWORD *)(v5 + 184) & 0x200) != 0 )
  {
    v12 = *(REGION **)(v5 + 56);
    v17 = *(_QWORD *)(v5 + 192);
    if ( v17 )
    {
      if ( *v4 )
      {
        RGNMEMOBJ::RGNMEMOBJ((__int64)&v16);
        RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v16);
        if ( v16 )
        {
          v6 = 0;
          if ( (unsigned int)RGNOBJ::iComplexity(a2) == 1 )
          {
            RGNOBJ::bCopy((__int64)&v16, (__int64)&v17);
          }
          else
          {
            LOBYTE(v7) = 8;
            if ( (unsigned int)RGNOBJ::bMerge((__int64)&v16, (__int64)a2, (__int64)&v17, v7) )
            {
              if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v16) != 1 )
              {
                RGNOBJ::vSwap((__int64)&v16, (__int64)a2);
                LOBYTE(v8) = 4;
                if ( (unsigned int)RGNOBJ::bMerge((__int64)&v16, (__int64)&v17, (__int64)a2, v8) )
                {
                  v6 = RGNOBJ::iComplexity((RGNOBJ *)&v16) != 1;
                }
              }
            }
            if ( !v6 )
            {
              RGNOBJ::vSet((__int64)&v16);
              goto LABEL_16;
            }
          }
          if ( !(unsigned int)RGNOBJ::bEqual((__int64)&v12, (__int64)&v16) )
          {
            v14 = *((_QWORD *)Gre::Base::Globals(v9) + 7);
            GreAcquireSemaphore(v14);
            v13 = *((_QWORD *)a1 + 25);
            GreAcquireSemaphore(v13);
            RGNOBJ::vSwap((__int64)&v16, (__int64)&v12);
            v10 = v12;
            *((_QWORD *)a1 + 7) = v12;
            REGION::vStamp(v10);
            v11 = *((_QWORD *)a1 + 7);
            v15 = *((_OWORD *)a1 + 2);
            EWNDOBJ::vSetClip((__int64)a1, v11, &v15);
            (*(void (__fastcall **)(struct EWNDOBJ *, __int64))(*((_QWORD *)a1 + 21) + 40LL))(a1, 512LL);
            SEMOBJ::vUnlock((SEMOBJ *)&v13);
            SEMOBJ::vUnlock((SEMOBJ *)&v14);
          }
        }
LABEL_16:
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v16);
      }
    }
  }
}
