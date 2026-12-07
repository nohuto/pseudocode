/*
 * XREFs of ?vProfileDriver@PDEVOBJ@@QEAAXXZ
 * Callers:
 *     PDEVOBJ_vProfileDriverWrap
 * Callees:
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?bDeleteSurface@SURFREF@@QEAAHH@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?CreateCompatibleSurface@@YA?AVSURFREF@@PEAUHDEV__@@KPEAUHPALETTE__@@HHHHHHHHHKKPEAX@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

void __fastcall PDEVOBJ::vProfileDriver(PDEVOBJ *this)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rax
  __int64 v3; // rdx
  struct Gre::Base::SESSION_GLOBALS *v4; // rbx
  __int64 v5; // rax
  Gre::Base *v6; // rcx
  __int64 v7; // rax
  __int64 *v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // r15
  __int64 v12; // rsi
  BOOL (__stdcall *v13)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *); // r12
  __int64 v14; // rdx
  signed __int32 v15; // ett
  BOOL (__stdcall *v16)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *); // r10
  __int64 v17; // rdx
  __int64 v18; // rdx
  signed __int32 v19; // ett
  __int64 v20; // rdx
  __int64 v21; // rdx
  signed __int32 v22; // ett
  BOOL (__stdcall *v23)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, ULONG, ULONG); // r10
  __int64 v24; // rdx
  __int64 v25; // [rsp+28h] [rbp-E0h]
  __int64 v26; // [rsp+40h] [rbp-C8h]
  __int64 v27; // [rsp+48h] [rbp-C0h]
  __int64 v28; // [rsp+50h] [rbp-B8h]
  __int64 v29; // [rsp+58h] [rbp-B0h]
  Gre::Base *v30; // [rsp+88h] [rbp-80h] BYREF
  Gre::Base *v31; // [rsp+90h] [rbp-78h] BYREF
  Gre::Base *v32; // [rsp+98h] [rbp-70h] BYREF
  Gre::Base *v33; // [rsp+A0h] [rbp-68h] BYREF
  Gre::Base *v34; // [rsp+A8h] [rbp-60h] BYREF
  Gre::Base *v35; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v36; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v37; // [rsp+C8h] [rbp-40h]
  __int64 v38; // [rsp+D8h] [rbp-30h] BYREF
  char v39; // [rsp+E0h] [rbp-28h]
  int v40; // [rsp+E4h] [rbp-24h]
  __int64 v41; // [rsp+E8h] [rbp-20h] BYREF
  _DWORD v42[4]; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v43; // [rsp+100h] [rbp-8h]
  int v44; // [rsp+108h] [rbp+0h]
  int v45; // [rsp+10Ch] [rbp+4h]
  _BYTE v46[32]; // [rsp+110h] [rbp+8h] BYREF
  __int64 v47; // [rsp+130h] [rbp+28h]
  __int128 v48; // [rsp+138h] [rbp+30h] BYREF
  __int64 v49; // [rsp+148h] [rbp+40h]
  int v50; // [rsp+150h] [rbp+48h]
  _QWORD v51[4]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v52[40]; // [rsp+178h] [rbp+70h] BYREF
  __int64 v53; // [rsp+1A0h] [rbp+98h]
  __int64 v54; // [rsp+1A8h] [rbp+A0h]
  __m128i v55; // [rsp+1B8h] [rbp+B0h] BYREF
  int v56; // [rsp+1C8h] [rbp+C0h] BYREF
  __m128i si128; // [rsp+1CCh] [rbp+C4h]
  int v58; // [rsp+1DCh] [rbp+D4h]

  v2 = Gre::Base::Globals(this);
  v3 = *(_QWORD *)this;
  v42[3] = 0;
  v45 = 0;
  v4 = v2;
  v36 = 0LL;
  v37 = 0LL;
  if ( (*(_DWORD *)(v3 + 40) & 1) != 0 )
  {
    DLODCOBJ::DLODCOBJ((DLODCOBJ *)v51);
    v5 = *(_QWORD *)this;
    v48 = 0LL;
    v54 = 0LL;
    v53 = 0LL;
    v51[0] = 0LL;
    v50 = 1;
    v6 = (Gre::Base *)*(unsigned int *)(v5 + 40);
    if ( ((unsigned __int8)v6 & 1) != 0 )
    {
      Gre::Base::Globals(v6);
      v7 = *(_QWORD *)this;
      *(_QWORD *)&v48 = *(_QWORD *)(*(_QWORD *)this + 48LL);
      v49 = v7;
      GreAcquireSemaphore(v48);
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", v48, 11LL);
    }
    v41 = *((_QWORD *)v4 + 14);
    GreAcquireSemaphore(v41);
    v8 = (__int64 *)*((_QWORD *)v4 + 751);
    v9 = *((_QWORD *)v4 + 750);
    v10 = *(_QWORD *)this;
    LODWORD(v29) = 0;
    LODWORD(v28) = 0;
    v11 = *(_QWORD *)(*(_QWORD *)this + 2528LL);
    v12 = *(_QWORD *)(*(_QWORD *)this + 1776LL);
    v58 = 0;
    v56 = 0;
    LODWORD(v27) = 1;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LODWORD(v26) = 0;
    v55 = si128;
    *(_DWORD *)(v10 + 2408) = 0;
    v42[0] = 6;
    v43 = *v8;
    v38 = 0LL;
    v39 = 0;
    v40 = 0;
    v32 = 0LL;
    v31 = 0LL;
    v30 = 0LL;
    v42[1] = 40;
    v42[2] = 40;
    v44 = 1;
    LODWORD(v25) = 0;
    v13 = EngAlphaBlend;
    if ( (unsigned int)SURFMEM::bCreateDIB((__int64)&v38, (__int64)v42, 0LL, 0LL, v25, 0LL, 0LL, v26, v27, v28, v29)
      && (unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v32, 0LL, 0, (__int64)v8, (__int64)v8, v9, v9, 0, 0, 0, 0)
      && (unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v31, 0LL, 0, v12, (__int64)v8, v9, v9, 0, 0, 0, 0)
      && (unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v30, 0LL, 0, (__int64)v8, v12, v9, v9, 0, 0, 0, 0) )
    {
      v14 = *(_QWORD *)this;
      *((_QWORD *)&v36 + 1) = v32;
      *(_QWORD *)&v37 = v31;
      *((_QWORD *)&v37 + 1) = v30;
      WORD1(v36) = 511;
      _m_prefetchw((const void *)(v14 + 40));
      do
      {
        v15 = *(_DWORD *)(v14 + 40);
      }
      while ( v15 != _InterlockedCompareExchange((volatile signed __int32 *)(v14 + 40), v15 & 0xFFFBFFFF, v15) );
      if ( (*(_DWORD *)(v11 + 112) & 0x10000) != 0 )
      {
        v16 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *))(*(_QWORD *)this + 3232LL);
      }
      else
      {
        v16 = EngAlphaBlend;
      }
      v17 = v38 + 24;
      if ( !v38 )
      {
        v17 = 0LL;
      }
      if ( ((unsigned int (__fastcall *)(__int64, __int64, int *, Gre::Base *, __m128i *, __m128i *, __int128 *))v16)(
             (v11 + 24) & -(__int64)(v11 != 0),
             v17,
             &v56,
             v30,
             &v55,
             &v55,
             &v36)
        && (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x40000) == 0 )
      {
        *(_DWORD *)(*(_QWORD *)this + 2408LL) |= 2u;
        *(_DWORD *)(*(_QWORD *)this + 44LL) |= 2u;
      }
    }
    EXLATEOBJ::vAltUnlock(&v30);
    EXLATEOBJ::vAltUnlock(&v31);
    EXLATEOBJ::vAltUnlock(&v32);
    SURFMEM::~SURFMEM((__int64)&v38);
    CreateCompatibleSurface(
      (SURFREF *)v46,
      *(_QWORD *)this,
      *(_DWORD *)(v11 + 96),
      0LL,
      0x28u,
      0x28u,
      1u,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0LL);
    if ( v47 )
    {
      v35 = 0LL;
      v34 = 0LL;
      v33 = 0LL;
      if ( (unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v35, 0LL, 0, v12, v12, v9, v9, 0, 0, 0, 0)
        && (unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v34, 0LL, 0, v12, (__int64)v8, v9, v9, 0, 0, 0, 0)
        && (unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v33, 0LL, 0, (__int64)v8, v12, v9, v9, 0, 0, 0, 0) )
      {
        v18 = *(_QWORD *)this;
        *((_QWORD *)&v36 + 1) = v34;
        *(_QWORD *)&v37 = v34;
        *((_QWORD *)&v37 + 1) = v33;
        LODWORD(v36) = 8716288;
        _m_prefetchw((const void *)(v18 + 40));
        do
        {
          v19 = *(_DWORD *)(v18 + 40);
        }
        while ( v19 != _InterlockedCompareExchange((volatile signed __int32 *)(v18 + 40), v19 & 0xFFFBFFFF, v19) );
        if ( (*(_DWORD *)(v11 + 112) & 0x10000) != 0 )
        {
          v13 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *))(*(_QWORD *)this + 3232LL);
        }
        v20 = v47 + 24;
        if ( !v47 )
        {
          v20 = 0LL;
        }
        if ( ((unsigned int (__fastcall *)(__int64, __int64, int *, Gre::Base *, __m128i *, __m128i *, __int128 *))v13)(
               (v11 + 24) & -(__int64)(v11 != 0),
               v20,
               &v56,
               v35,
               &v55,
               &v55,
               &v36)
          && (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x40000) == 0 )
        {
          *(_DWORD *)(*(_QWORD *)this + 2408LL) |= 1u;
          *(_DWORD *)(*(_QWORD *)this + 44LL) |= 1u;
        }
      }
      v21 = *(_QWORD *)this;
      _m_prefetchw((const void *)(*(_QWORD *)this + 40LL));
      do
      {
        v22 = *(_DWORD *)(v21 + 40);
      }
      while ( v22 != _InterlockedCompareExchange((volatile signed __int32 *)(v21 + 40), v22 & 0xFFFBFFFF, v22) );
      if ( (*(_DWORD *)(v11 + 112) & 0x8000) != 0 )
      {
        v23 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, ULONG, ULONG))(*(_QWORD *)this + 3256LL);
      }
      else
      {
        v23 = EngTransparentBlt;
      }
      v24 = v47 + 24;
      if ( !v47 )
      {
        v24 = 0LL;
      }
      if ( ((unsigned int (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __m128i *, __m128i *, int, _DWORD))v23)(
             (v11 + 24) & -(__int64)(v11 != 0),
             v24,
             0LL,
             0LL,
             &v55,
             &v55,
             1,
             0)
        && (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x40000) == 0 )
      {
        *(_DWORD *)(*(_QWORD *)this + 44LL) |= 4u;
      }
      EXLATEOBJ::vAltUnlock(&v33);
      EXLATEOBJ::vAltUnlock(&v34);
      EXLATEOBJ::vAltUnlock(&v35);
    }
    SURFREF::bDeleteSurface((SURFREF *)v46, 0);
    if ( v47 )
    {
      DEC_SHARE_REF_CNT();
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v46);
    SEMOBJ::vUnlock((SEMOBJ *)&v41);
    DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)&v48);
    if ( v51[0] )
    {
      DLODCOBJ::vUnlock((DLODCOBJ *)v51);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v52);
  }
}
