/*
 * XREFs of ?hbmSelectBitmapInternal@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@PEAU1@HHH@Z
 * Callers:
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     GreSelectBitmap
 *     hbmSelectBitmap
 * Callees:
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0SURFREF@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1SEMOBJEXORSHARED@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?AcquireDcVisRgnShared@DC@@QEAA@XZ
 *     ?bDeleteSurface@SURFREF@@QEAAHH@Z
 *     ?bDIBSection@SURFACE@@QEAAHXZ
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?dwSetLayout@DC@@QEAAKJK@Z
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?hdev@SURFACE@@QEAAXPEAUHDEV__@@@Z
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?vDec_cRef@SURFACE@@QEAAXXZ
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     ?vUpdate_VisRect@DC@@QEAAXPEAVREGION@@@Z
 *     bIsCompatible
 *     bIsSurfaceAllowedInDC
 *     DEC_SHARE_REF_CNT
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreShared
 *     GreAcquireHmgrSemaphore
 *     GreAcquireSemaphoreSharedInternal
 *     GreReleaseHmgrSemaphore
 *     HmgIncrementShareReferenceCount
 *     HmgPentryFromPobj
 *     HmgShareLockCheck
 *     IsvMirrorIncludeNotifySupported
 *     vMirrorIncludeNotifyWrap
 */

HBITMAP __fastcall hbmSelectBitmapInternal(struct XDCOBJ *a1, struct HOBJ__ *a2, int a3, int a4, int a5)
{
  HBITMAP v6; // r13
  struct Gre::Base::SESSION_GLOBALS *v9; // rdi
  HSEMAPHORE v10; // rbx
  int v11; // edi
  __int64 v12; // rcx
  SURFACE *v13; // rsi
  __int64 v14; // rbx
  __int64 v15; // rax
  _QWORD *v16; // r9
  unsigned int v17; // r14d
  DC *v18; // rcx
  __int64 v19; // r14
  struct _BASEOBJECT *v20; // rcx
  struct HOBJ__ *v21; // r12
  DC *v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  BOOL v25; // r8d
  unsigned int v26; // ecx
  int v27; // edx
  bool v28; // al
  unsigned int v29; // edx
  int v30; // eax
  int v31; // r9d
  int v32; // ecx
  unsigned int *v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // r9
  __int64 v36; // rax
  struct Gre::Base::SESSION_GLOBALS *v37; // rbx
  _BYTE v39[4]; // [rsp+38h] [rbp-71h] BYREF
  unsigned int v40; // [rsp+3Ch] [rbp-6Dh]
  unsigned int v41; // [rsp+40h] [rbp-69h]
  __int64 v42; // [rsp+48h] [rbp-61h] BYREF
  char v43; // [rsp+50h] [rbp-59h]
  struct _BASEOBJECT *v44; // [rsp+58h] [rbp-51h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v45; // [rsp+60h] [rbp-49h]
  HSEMAPHORE v46; // [rsp+68h] [rbp-41h] BYREF
  _BYTE v47[32]; // [rsp+70h] [rbp-39h] BYREF
  SURFACE *v48; // [rsp+90h] [rbp-19h]
  _BYTE v49[96]; // [rsp+98h] [rbp-11h] BYREF

  v6 = 0LL;
  SURFREF::SURFREF((SURFREF *)v47);
  v45 = (struct Gre::Base::SESSION_GLOBALS *)XDCOBJ::GreBaseGlobalsCached(a1);
  v9 = v45;
  DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v39);
  v48 = HmgShareLockCheck(a2, 5);
  if ( v48 )
  {
    v10 = (HSEMAPHORE)*((_QWORD *)v9 + 15);
    v11 = 1;
    v46 = v10;
    if ( a4 == 1 )
    {
      GreAcquireSemaphoreSharedInternal((__int64)v10);
      EtwTraceGreLockAcquireSemaphoreShared((__int64)L"hsem", (__int64)v10);
    }
    else
    {
      EngAcquireSemaphore(v10);
    }
    GreAcquireHmgrSemaphore();
    v12 = *(_QWORD *)a1;
    v13 = v48;
    v44 = 0LL;
    v14 = *(_QWORD *)(v12 + 48);
    v15 = HmgPentryFromPobj((_DWORD *)v12);
    v16 = *(_QWORD **)a1;
    v17 = *(_DWORD *)(v15 + 8) & 0xFFFFFFFE;
    if ( *(_DWORD *)(*(_QWORD *)a1 + 32LL) == 1
      && (!*((_DWORD *)v13 + 42)
       || (*(_DWORD *)v13 & 0x800000) != 0 && _bittest16((const signed __int16 *)v13 + 51, 9u)
       || *((_QWORD *)v13 + 20) == *v16)
      && (unsigned int)bIsCompatible(&v44, *((_QWORD *)v13 + 16), (__int64)v13, v16[6], 1)
      && (unsigned int)bIsSurfaceAllowedInDC((__int64)v13, *(_QWORD *)(*(_QWORD *)a1 + 48LL))
      && (!v17 || (*((_DWORD *)v13 + 28) & 0x800) == 0)
      && (a5 || v17) )
    {
      v18 = *(DC **)a1;
      v19 = *(_QWORD *)(*(_QWORD *)a1 + 496LL);
      if ( !v19 )
      {
        v19 = SURFACE::pdibDefault;
      }
      if ( _bittest((const signed __int32 *)(v19 + 112), 0x1Au)
        && _bittest((const signed __int32 *)v13 + 28, 0x1Au)
        && (*(_DWORD *)(v19 + 116) & 0x200) == 0
        || a4
        || a3 )
      {
        v41 = *(_DWORD *)(*((_QWORD *)v18 + 122) + 108LL);
        v40 = v41 & 7;
        if ( (v41 & 7) != 0 )
        {
          DC::dwSetLayout(v18, -1, 0);
        }
        v20 = v44;
        if ( *((struct _BASEOBJECT **)v13 + 16) != v44 )
        {
          *((_DWORD *)v13 + 28) |= 0x8000000u;
          *((_QWORD *)v13 + 16) = v20;
          if ( v20 )
          {
            HmgIncrementShareReferenceCount(v20);
          }
        }
        if ( (*(_DWORD *)(v19 + 112) & 0x1000000) != 0 )
        {
          v21 = *(struct HOBJ__ **)v19;
        }
        else
        {
          v21 = 0LL;
        }
        v6 = *(HBITMAP *)(v19 + 32);
        if ( a2 != (struct HOBJ__ *)v6 )
        {
          v22 = *(DC **)a1;
          if ( v13 == (SURFACE *)SURFACE::pdibDefault )
          {
            DC::pSurface(v22, 0LL);
          }
          else
          {
            DC::pSurface(v22, v13);
            if ( (*(_DWORD *)v13 & 0x800000) != 0 && _bittest16((const signed __int16 *)v13 + 51, 9u)
              || !*((_WORD *)v13 + 50) && *((_DWORD *)v13 + 54) )
            {
              *(_DWORD *)(*(_QWORD *)a1 + 36LL) |= 0x10000u;
            }
            else
            {
              *(_DWORD *)(*(_QWORD *)a1 + 36LL) &= ~0x10000u;
            }
          }
          *(_QWORD *)(*(_QWORD *)a1 + 512LL) = *((_QWORD *)v13 + 7);
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) |= 0xFu;
          if ( v19 != SURFACE::pdibDefault )
          {
            if ( (*(_DWORD *)(v19 + 112) & 0x10) != 0 && (int)IsvMirrorIncludeNotifySupported() >= 0 )
            {
              vMirrorIncludeNotifyWrap((__int64)a1, v19, 0LL);
            }
            SURFACE::vDec_cRef((SURFACE *)v19);
            if ( !*(_DWORD *)(v19 + 168) )
            {
              if ( v21 )
              {
                v21 = *(struct HOBJ__ **)v19;
              }
              if ( (*(_DWORD *)(v19 + 112) & 0x8000000) != 0 )
              {
                v23 = *(_QWORD *)(v19 + 128);
                *(_QWORD *)(v19 + 128) = 0LL;
                v42 = v23;
                XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v42);
              }
              *(_DWORD *)(v19 + 112) &= ~0x8000000u;
            }
          }
          if ( (int)IsvMirrorIncludeNotifySupported() >= 0 )
          {
            vMirrorIncludeNotifyWrap((__int64)a1, (__int64)v13, 1LL);
          }
          v24 = *((_DWORD *)v13 + 28);
          v25 = (v24 & 0x4000) != 0 || (v24 & 0x800010) != 0 && (*(_DWORD *)(v14 + 40) & 1) != 0;
          v26 = *(_DWORD *)(*(_QWORD *)a1 + 36LL) | 0x200;
          if ( !v25 )
          {
            v26 = *(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0xFFFFFDFF;
          }
          *(_DWORD *)(*(_QWORD *)a1 + 36LL) = v26;
          v27 = *(_DWORD *)(*(_QWORD *)a1 + 36LL);
          v28 = (v27 & *((_DWORD *)v13 + 28) & 0x200) != 0;
          v29 = v27 | 0x8000;
          if ( !v28 )
          {
            v29 = *(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0xFFFF7FFF;
          }
          *(_DWORD *)(*(_QWORD *)a1 + 36LL) = v29;
          if ( v13 != (SURFACE *)SURFACE::pdibDefault )
          {
            HmgIncrementShareReferenceCount(v13);
            ++*((_DWORD *)v13 + 42);
            if ( (*(_DWORD *)v13 & 0x800000) == 0 || (*((_WORD *)v13 + 51) & 0x200) == 0 )
            {
              *((_QWORD *)v13 + 20) = **(_QWORD **)a1;
              SURFACE::hdev(v13, *(HDEV *)(*(_QWORD *)a1 + 48LL));
            }
          }
          v30 = SURFACE::bDIBSection(v13);
          v32 = v31;
          LOBYTE(v32) = v30 != 0;
          *v33 = *v33 & 0xFFFFFFFE | v32;
          if ( (unsigned int)SURFACE::bDIBSection(v13) )
          {
            v36 = *((_QWORD *)v13 + 25);
          }
          else
          {
            v36 = v35;
          }
          *(_QWORD *)(v34 + 24) = v36;
          DEC_SHARE_REF_CNT((__int64)v48);
          v11 = 0;
          v48 = 0LL;
          GreReleaseHmgrSemaphore();
          DC::bSetDefaultRegion(*(REGION ***)a1);
          DC::AcquireDcVisRgnShared(*(DC **)a1, (__int64)&v42);
          DC::vUpdate_VisRect(*(DC **)a1, *(struct REGION **)(*(_QWORD *)a1 + 1136LL));
          if ( v43 )
          {
            CPushLock::ReleaseLock((CPushLock *)(v42 + 1112));
          }
          if ( v21 )
          {
            v37 = v45;
            SURFREF::SURFREF((SURFREF *)v49, v21, v45);
            SURFREF::bDeleteSurface((SURFREF *)v49);
            v6 = *(HBITMAP *)(*((_QWORD *)v37 + 396) + 168LL);
            SURFREF::~SURFREF((SURFREF *)v49);
          }
        }
        if ( v40 )
        {
          DC::dwSetLayout(*(DC **)a1, -1, v41);
        }
      }
    }
    if ( v11 )
    {
      GreReleaseHmgrSemaphore();
    }
    SEMOBJEXORSHARED::~SEMOBJEXORSHARED((SEMOBJEXORSHARED *)&v46);
  }
  DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v39);
  SURFREF::~SURFREF((SURFREF *)v47);
  return v6;
}
