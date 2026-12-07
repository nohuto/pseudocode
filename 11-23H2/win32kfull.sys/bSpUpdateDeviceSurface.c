/*
 * XREFs of ?bSpUpdateDeviceSurface@@YAHPEAU_SURFOBJ@@PEAPEAU_CLIPOBJ@@AEAVRGNOBJ@@PEAVECLIPOBJ@@@Z
 * Callers:
 *     ??0ENUMUNDERLAYS@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 * Callees:
 *     ??0SEMOBJSHARED@@QEAA@PEAUHSEMAPHORE__@@@Z
 *     ??1?$lambda_call@V_lambda_d4ac050843a32da14874304f2689d2a8_@@@details@wil@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??ZERECTL@@QEAAXAEBU_POINTL@@@Z
 *     ?AcquireDcVisRgnShared@DC@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 *     ?vUnlock@SPRITERANGELOCK@@QEAAXXZ
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall bSpUpdateDeviceSurface(
        struct _SURFOBJ *a1,
        struct _CLIPOBJ **a2,
        struct RGNOBJ *a3,
        struct _CLIPOBJ *a4)
{
  unsigned int v5; // ebx
  __int64 ThreadWin32Thread; // rax
  Gre::Base *v9; // rcx
  __int64 v10; // rdi
  struct Gre::Base::SESSION_GLOBALS *v11; // r12
  Gre::Base *v12; // rcx
  struct Gre::Base::SESSION_GLOBALS *v13; // r15
  Gre::Base *v14; // rcx
  struct Gre::Base::SESSION_GLOBALS *v15; // rax
  unsigned int v16; // ecx
  unsigned int v17; // edx
  unsigned int v18; // eax
  DC **v19; // rdi
  __int64 v21; // r12
  _QWORD *v22; // r15
  struct REGION *v23; // rax
  __int64 v24; // r10
  __int64 v25; // rax
  __int64 v26; // r9
  HDEV hdev; // rax
  struct _POINTL v28; // [rsp+20h] [rbp-50h] BYREF
  __int64 v29; // [rsp+28h] [rbp-48h] BYREF
  _DWORD v30[2]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v31[8]; // [rsp+38h] [rbp-38h] BYREF
  __int128 v32; // [rsp+40h] [rbp-30h] BYREF
  struct REGION *v33; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v34[24]; // [rsp+58h] [rbp-18h] BYREF

  v5 = 1;
  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  v10 = ThreadWin32Thread;
  if ( ThreadWin32Thread && (*(_DWORD *)(ThreadWin32Thread + 328) & 1) != 0 && a1->iType == 1 )
  {
    v11 = Gre::Base::Globals(v9);
    SEMOBJSHARED::SEMOBJSHARED((SEMOBJSHARED *)&v32, *((_QWORD *)v11 + 12));
    v13 = Gre::Base::Globals(v12);
    v15 = Gre::Base::Globals(v14);
    v16 = *(_DWORD *)(v10 + 336);
    v17 = *((_DWORD *)v15 + 1629);
    if ( v16 == v17 )
    {
      goto LABEL_12;
    }
    v18 = *((_DWORD *)v13 + 1629);
    if ( v17 <= v18 )
    {
      if ( v16 >= v17 && v16 <= v18 )
      {
LABEL_12:
        SPRITERANGELOCK::vUnlock((SPRITERANGELOCK *)&v32);
        if ( v5 || !a2 || !*a2 )
        {
          return v5;
        }
        SEMOBJSHARED::SEMOBJSHARED((SEMOBJSHARED *)v31, *((_QWORD *)v11 + 16));
        v19 = *(DC ***)(v10 + 312);
        if ( !v19 )
        {
          SPRITERANGELOCK::vUnlock((SPRITERANGELOCK *)v31);
          return 1LL;
        }
        v21 = (__int64)*a2;
        v22 = (_QWORD *)((unsigned __int64)&(*a2)[2].rclBounds.top & -(__int64)(*a2 != 0LL));
        DC::AcquireDcVisRgnShared(*v19, (__int64)v34);
        v29 = *((_QWORD *)*v19 + 142);
        v23 = DC::prgnVisSnap(*v19);
        v33 = v23;
        if ( v24 && v23 )
        {
          if ( (unsigned int)RGNOBJ::bEqual((__int64)&v33, (__int64)&v29) )
          {
            if ( (*((_DWORD *)*v19 + 9) & 0x4000) == 0 )
            {
              v25 = *((_QWORD *)*v19 + 6);
              v32 = *(_OWORD *)(v29 + 56);
              if ( (*(_DWORD *)(v25 + 40) & 0x20000) != 0 )
              {
                v28 = (struct _POINTL)*((_QWORD *)a1->hdev + 320);
                ERECTL::operator-=((ERECTL *)&v32, &v28);
              }
            }
LABEL_25:
            v5 = 1;
            goto LABEL_35;
          }
          if ( *(_QWORD *)a3 )
          {
            if ( *(_QWORD *)a3 != *v22 )
            {
              if ( (unsigned int)RGNOBJ::bCopy((__int64)a3, (__int64)&v29) )
              {
                RGNMEMOBJ::RGNMEMOBJ((__int64)&v28);
                RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v28);
                if ( v28 )
                {
                  if ( (*(_DWORD *)(*((_QWORD *)*v19 + 6) + 40LL) & 0x20000) != 0 )
                  {
                    hdev = a1->hdev;
                    v30[0] = -*((_DWORD *)hdev + 640);
                    v30[1] = -*((_DWORD *)hdev + 641);
                    RGNOBJ::bOffset((__int64)a3, (__int64)v30);
                  }
                  LOBYTE(v26) = 8;
                  if ( (unsigned int)RGNOBJ::bMerge((__int64)&v28, (__int64)v22, (__int64)a3, v26) )
                  {
                    if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v28) != 1 )
                    {
                      RGNOBJ::vSwap((__int64)&v28, (__int64)a3);
                      XCLIPOBJ::vSetup((__int64)a4, *(_QWORD *)a3, v21 + 4, 1LL);
                      if ( !ERECTL::bEmpty((ERECTL *)&a4->rclBounds) )
                      {
                        *a2 = a4;
                        v5 = 1;
                      }
                    }
                  }
                }
                RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v28);
              }
              goto LABEL_35;
            }
            goto LABEL_25;
          }
        }
LABEL_35:
        wil::details::lambda_call<_lambda_d4ac050843a32da14874304f2689d2a8_>::~lambda_call<_lambda_d4ac050843a32da14874304f2689d2a8_>(v34);
        SPRITERANGELOCK::vUnlock((SPRITERANGELOCK *)v31);
        return v5;
      }
    }
    else if ( v16 <= v18 || v16 >= v17 )
    {
      goto LABEL_12;
    }
    v5 = 0;
    goto LABEL_12;
  }
  return 1LL;
}
