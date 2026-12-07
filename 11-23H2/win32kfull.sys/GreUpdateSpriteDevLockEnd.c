/*
 * XREFs of ?GreUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@H@Z
 * Callers:
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vFlushSpriteUpdates@DEVLOCKBLTOBJ@@QEAAXXZ
 *     ?vFlushSpriteUpdates@DEVLOCKOBJ@@QEAAXH@Z
 *     GreStretchBltInternal
 *     NtGdiBitBltInternal
 * Callees:
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?GdiUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@@Z
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?GreUpdateSpriteInternal@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXPEAUHDC__@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     __security_check_cookie
 *     GreUpdateSprite
 *     memset_0
 */

__int64 __fastcall GreUpdateSpriteDevLockEnd(struct XDCOBJ *this, int a2)
{
  unsigned int updated; // r15d
  HDEV v5; // r12
  struct Gre::Base::SESSION_GLOBALS *v6; // r13
  Gre::Base *v7; // rcx
  __int64 v8; // r10
  struct tagSIZE v9; // rax
  __int64 v10; // r10
  LONG x; // r14d
  struct tagRECT v12; // xmm0
  HDEV v13; // r13
  unsigned int v14; // r12d
  int v15; // r14d
  LONG *v16; // rdi
  __int64 v17; // rax
  int v18; // eax
  HDC *v19; // rax
  HDC v20; // rdi
  HWND v21; // r14
  NTSTATUS v22; // eax
  PVOID Context; // [rsp+20h] [rbp-E0h]
  struct tagSIZE *v25; // [rsp+28h] [rbp-D8h]
  HDC v26; // [rsp+30h] [rbp-D0h]
  struct tagPOINT v27; // [rsp+80h] [rbp-80h] BYREF
  struct tagSIZE v28; // [rsp+88h] [rbp-78h] BYREF
  int v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+98h] [rbp-68h] BYREF
  struct tagPOINT v31; // [rsp+A0h] [rbp-60h] BYREF
  __int64 HDEV; // [rsp+A8h] [rbp-58h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v33; // [rsp+B0h] [rbp-50h]
  struct tagRECT v34; // [rsp+B8h] [rbp-48h] BYREF
  __m256i Parameter; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v36; // [rsp+F0h] [rbp-10h]
  struct tagSIZE *v37; // [rsp+F8h] [rbp-8h]
  HDC v38; // [rsp+100h] [rbp+0h]
  struct tagPOINT *v39; // [rsp+108h] [rbp+8h]
  __int64 v40; // [rsp+110h] [rbp+10h]
  struct tagRECT *v41; // [rsp+118h] [rbp+18h]
  __int64 v42; // [rsp+120h] [rbp+20h]
  int v43; // [rsp+128h] [rbp+28h]
  int v44; // [rsp+12Ch] [rbp+2Ch]
  int v45; // [rsp+130h] [rbp+30h]
  int v46; // [rsp+134h] [rbp+34h]
  __int64 v47; // [rsp+138h] [rbp+38h]
  int v48; // [rsp+150h] [rbp+50h]
  __int64 v49; // [rsp+160h] [rbp+60h]
  unsigned int v50; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v51[20]; // [rsp+174h] [rbp+74h] BYREF

  v29 = a2;
  updated = 0;
  HDEV = UserGetHDEV();
  v5 = (HDEV)HDEV;
  v33 = XDCOBJ::GreBaseGlobalsCached(this);
  v6 = v33;
  if ( (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&HDEV) )
  {
    GreAcquireSemaphoreSharedInternal(*((_QWORD *)v6 + 14));
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemSprite", *((_QWORD *)v6 + 14));
  }
  if ( *((_QWORD *)Gre::Base::Globals(v7) + 38) )
  {
    if ( (unsigned int)GreGetBounds(**(_QWORD **)this, (__int64)&v34, 4LL) )
    {
      v8 = *(_QWORD *)this;
      v9 = *(struct tagSIZE *)(*(_QWORD *)this + 512LL);
      v28 = v9;
      v30 = *(_QWORD *)(v8 + 1184);
      if ( !v30 )
      {
        LODWORD(v26) = v34.bottom;
        LODWORD(v25) = v34.right;
        LODWORD(Context) = v34.top;
        EtwDevLockEndUpdate(
          *(_QWORD *)(v8 + 472),
          (unsigned int)v9.cx,
          (unsigned int)v28.cy,
          (unsigned int)v34.left,
          (__int64)Context,
          (__int64)v25,
          (__int64)v26);
        v19 = *(HDC **)this;
        v27 = 0LL;
        v20 = *v19;
        v21 = (HWND)v19[59];
        if ( (unsigned int)GreStackExpansionRequired(0x2000LL) )
        {
          v38 = v20;
          v37 = &v28;
          v36 = 0LL;
          v39 = &v27;
          Parameter.m256i_i64[0] = (__int64)v5;
          v41 = &v34;
          v46 = v29;
          Parameter.m256i_i64[1] = (__int64)v21;
          *(_OWORD *)&Parameter.m256i_u64[2] = 0LL;
          v40 = 0LL;
          v42 = 0LL;
          v43 = 0;
          v44 = 1075838976;
          v45 = 1;
          v47 = 0LL;
          v22 = KeExpandKernelStackAndCalloutEx(GreUpdateSpriteCallout, &Parameter, 0x2000uLL, 1u, 0LL);
          updated = HIDWORD(v47);
          if ( v22 < 0 )
          {
            updated = 0;
          }
        }
        else
        {
          updated = GreUpdateSpriteInternal(
                      v5,
                      v21,
                      0LL,
                      0LL,
                      0LL,
                      &v28,
                      v20,
                      &v27,
                      0,
                      0LL,
                      0x40200000u,
                      &v34,
                      0LL,
                      1,
                      a2,
                      0);
        }
        goto LABEL_35;
      }
      if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v30) != 1 )
      {
        RGNOBJ::bOffset((__int64)&v30, v10 + 1016 + 8 * (*(_DWORD *)(v10 + 40) & 1LL));
        v42 = 0LL;
        v43 = 0;
        v48 = 1;
        v49 = 0LL;
        v39 = 0LL;
        XCLIPOBJ::vSetup((__int64)&Parameter, v30, (__int64)&v34, 1LL);
        memset_0(&v50, 0, 0x144uLL);
        if ( Parameter.m256i_i8[20] )
        {
          if ( Parameter.m256i_u8[20] != 1 )
          {
            if ( Parameter.m256i_u8[20] == 3 )
            {
              v27.x = 1;
              x = 1;
              XCLIPOBJ::cEnumStart((XCLIPOBJ *)&Parameter, 0, 0, 4u, 0x14u);
LABEL_14:
              updated = 1;
              v13 = v5;
              if ( !x )
              {
                goto LABEL_16;
              }
              do
              {
                x = XCLIPOBJ::bEnum((XCLIPOBJ *)&Parameter, 0x144u, (char *)&v50, 0LL);
                v27.x = x;
LABEL_16:
                v14 = 0;
                if ( v50 )
                {
                  v15 = v29;
                  do
                  {
                    v16 = (LONG *)&v51[v14];
                    if ( *v16 < v34.left )
                    {
                      *v16 = v34.left;
                    }
                    if ( v16[1] < v34.top )
                    {
                      v16[1] = v34.top;
                    }
                    if ( v16[2] > v34.right )
                    {
                      v16[2] = v34.right;
                    }
                    if ( v16[3] > v34.bottom )
                    {
                      v16[3] = v34.bottom;
                    }
                    EtwDevLockEndTightUpdate(*(_QWORD *)(*(_QWORD *)this + 472LL), (unsigned int)v28.cx);
                    v17 = *(_QWORD *)this;
                    v31 = 0LL;
                    v18 = GreUpdateSprite(
                            v13,
                            *(HWND *)(v17 + 472),
                            0LL,
                            0LL,
                            0LL,
                            &v28,
                            *(HDC *)v17,
                            &v31,
                            0,
                            0LL,
                            0x40200000u,
                            (struct tagRECT *)&v51[v14++],
                            0LL,
                            1,
                            v15,
                            0);
                    updated &= -(v18 != 0);
                  }
                  while ( v14 < v50 );
                  x = v27.x;
                }
              }
              while ( x );
              v6 = v33;
              goto LABEL_35;
            }
            goto LABEL_35;
          }
          v12 = *(struct tagRECT *)((char *)Parameter.m256i_i64 + 4);
        }
        else
        {
          v12 = v34;
        }
        x = 0;
        v50 = 1;
        v51[0] = v12;
        v27.x = 0;
        goto LABEL_14;
      }
    }
LABEL_35:
    REGION::vDeleteREGION(*(_QWORD *)(*(_QWORD *)this + 1184LL));
    *(_QWORD *)(*(_QWORD *)this + 1184LL) = 0LL;
    goto LABEL_37;
  }
  GdiUpdateSpriteDevLockEnd((__int64 **)this);
LABEL_37:
  if ( (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&HDEV) )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemSprite", *((_QWORD *)v6 + 14));
    GreReleaseSemaphoreInternal(*((_QWORD *)v6 + 14));
  }
  return updated;
}
