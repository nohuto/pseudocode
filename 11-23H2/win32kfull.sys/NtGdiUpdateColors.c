/*
 * XREFs of NtGdiUpdateColors
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??0XLATEMEMOBJ@@QEAA@VXEPALOBJ@@0@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1XLATEMEMOBJ@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEAAHXZ
 *     ?bValidSurf@XDCOBJ@@QEAAHXZ
 *     ?MulUpdateColors@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall NtGdiUpdateColors(__int64 a1)
{
  unsigned int v1; // r14d
  __int64 v3; // rbx
  __int64 v4; // rsi
  __int64 v5; // r10
  __int64 v6; // r9
  struct REGION *v7; // rax
  struct ECLIPOBJ *v8; // rdx
  BOOL (__stdcall *v9)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  __int64 v10; // rdx
  unsigned int updated; // eax
  __int64 v12; // [rsp+48h] [rbp-C0h] BYREF
  struct _XLATEOBJ *v13; // [rsp+50h] [rbp-B8h] BYREF
  DC *v14[4]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v15[32]; // [rsp+78h] [rbp-90h] BYREF
  __m128i rclBounds; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v17[32]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v18[4]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v19[64]; // [rsp+E8h] [rbp-20h] BYREF
  struct _CLIPOBJ v20; // [rsp+128h] [rbp+20h] BYREF
  __int64 v21; // [rsp+160h] [rbp+58h]
  __int64 v22; // [rsp+178h] [rbp+70h]
  int v23; // [rsp+180h] [rbp+78h]
  int v24; // [rsp+1A8h] [rbp+A0h]
  __int64 v25; // [rsp+1B8h] [rbp+B0h]

  v1 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v14, a1);
  if ( (unsigned int)XDCOBJ::bValidSurf((XDCOBJ *)v14) )
  {
    v3 = *((_QWORD *)v14[0] + 6);
    DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v12);
    DLODCOBJ::DLODCOBJ((DLODCOBJ *)v18);
    DEVLOCKOBJ::bLock((__int64)v17, (__int64)v14, 0LL);
    if ( (*(_DWORD *)(v3 + 2140) & 0x100) != 0 )
    {
      v4 = *((_QWORD *)v14[0] + 62);
      if ( v4 == *(_QWORD *)(v3 + 2528) )
      {
        v5 = *(_QWORD *)(v4 + 128);
        v6 = *((_QWORD *)v14[0] + 11);
        if ( (*((_DWORD *)v14[0] + 9) & 0xE0) != 0 )
        {
          XDCOBJ::vAccumulate((XDCOBJ *)v14, (DC *)((char *)v14[0] + 1032));
        }
        if ( (v17[24] & 1) != 0 )
        {
          if ( *(_QWORD *)(v6 + 80) && *(_QWORD *)(v6 + 88) )
          {
            XLATEMEMOBJ::XLATEMEMOBJ((XLATE **)&v13, v5, v6);
            if ( v13 )
            {
              v7 = XDCOBJ::prgnEffRao(v14);
              v21 = 0LL;
              v22 = 0LL;
              v23 = 0;
              v25 = 0LL;
              v24 = 1;
              XCLIPOBJ::vSetup((__int64)&v20, (__int64)v7, (__int64)v14[0] + 1032, 0LL);
              if ( ERECTL::bEmpty((ERECTL *)&v20.rclBounds) )
              {
                v1 = 1;
              }
              else
              {
                if ( (*((_DWORD *)v14[0] + 9) & 0xE0) != 0 )
                {
                  rclBounds = (__m128i)v20.rclBounds;
                  XDCOBJ::vAccumulateTight((XDCOBJ *)v14, v8, &rclBounds);
                }
                ++*(_DWORD *)(v4 + 92);
                if ( (*(_DWORD *)(v3 + 40) & 0x20000) != 0 )
                {
                  updated = MulUpdateColors((struct _SURFOBJ *)(v4 + 24), &v20, v13);
                }
                else
                {
                  if ( (*(_DWORD *)(v4 + 112) & 0x400) != 0 )
                  {
                    v9 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v3 + 2816);
                  }
                  else
                  {
                    v9 = EngCopyBits;
                  }
                  v10 = (v4 + 24) & -(__int64)(v4 != 0);
                  updated = ((__int64 (__fastcall *)(__int64, __int64, struct _CLIPOBJ *, struct _XLATEOBJ *, RECTL *, RECTL *))v9)(
                              v10,
                              v10,
                              &v20,
                              v13,
                              &v20.rclBounds,
                              &v20.rclBounds);
                }
                v1 = updated;
              }
            }
            XLATEMEMOBJ::~XLATEMEMOBJ((Gre::Base **)&v13);
          }
          else
          {
            v1 = 1;
          }
        }
        else
        {
          v1 = XDCOBJ::bFullScreen((XDCOBJ *)v14);
        }
      }
    }
    DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v17);
    if ( v18[0] )
    {
      DLODCOBJ::vUnlock((DLODCOBJ *)v18);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v19);
    DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v12);
    if ( v14[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v14);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v15);
    return v1;
  }
  else
  {
    DCOBJ::~DCOBJ((DCOBJ *)v14);
    return 0LL;
  }
}
