/*
 * XREFs of GreGetAppClipBox
 * Callers:
 *     NtGdiGetAppClipBox
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bFullScreen@XDCOBJ@@QEAAHXZ
 *     ?bXform@EXFORMOBJ@@QEAAHPEAU_POINTL@@_K@Z
 *     ?prgnRao@DC@@QEBAPEAVREGION@@XZ
 *     ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vLockIgnoreAttributes@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     bCvtPts1
 */

__int64 __fastcall GreGetAppClipBox(__int64 a1, __int64 a2)
{
  DC *v4; // rcx
  unsigned int v5; // ebx
  __int64 UserAttr; // rax
  unsigned int v7; // esi
  DC *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdi
  DC *v12; // r10
  struct REGION *v13; // rax
  DC *v14; // r10
  struct REGION *v15; // rsi
  __int64 v16; // r9
  int v17; // r8d
  int v18; // r11d
  __int64 v19; // rcx
  LONG v20; // edx
  LONG v21; // r8d
  LONG v22; // r11d
  int v23; // ecx
  int v24; // eax
  int v25; // eax
  bool v26; // zf
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // rax
  int v30; // esi
  LONG v31; // edx
  LONG v32; // eax
  LONG x; // r9d
  LONG v34; // r11d
  LONG v35; // eax
  LONG v36; // esi
  LONG v37; // eax
  LONG v38; // eax
  LONG v39; // ecx
  LONG y; // r8d
  bool v41; // cc
  LONG v42; // r10d
  LONG v43; // eax
  LONG v44; // eax
  LONG v45; // r14d
  LONG v46; // eax
  LONG v47; // eax
  LONG v48; // eax
  LONG v49; // eax
  LONG v50; // eax
  LONG v51; // eax
  LONG v52; // eax
  LONG v53; // eax
  int v54; // eax
  int v55; // ecx
  _DWORD v56[4]; // [rsp+30h] [rbp-D0h] BYREF
  DC *v57; // [rsp+40h] [rbp-C0h] BYREF
  int v58; // [rsp+48h] [rbp-B8h]
  __int64 v59; // [rsp+50h] [rbp-B0h]
  unsigned int v60; // [rsp+58h] [rbp-A8h]
  _OWORD v61[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v62; // [rsp+80h] [rbp-80h] BYREF
  int v63; // [rsp+8Ch] [rbp-74h]
  _BYTE v64[32]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v65[4]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v66[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int16 v67; // [rsp+F0h] [rbp-10h]
  struct _POINTL v68; // [rsp+110h] [rbp+10h] BYREF
  LONG v69; // [rsp+118h] [rbp+18h]
  LONG v70; // [rsp+11Ch] [rbp+1Ch]
  LONG v71; // [rsp+120h] [rbp+20h]
  int v72; // [rsp+124h] [rbp+24h]
  LONG v73; // [rsp+128h] [rbp+28h]
  int v74; // [rsp+12Ch] [rbp+2Ch]

  XDCOBJ::XDCOBJ((XDCOBJ *)&v57);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v61);
  XDCOBJ::vLockIgnoreAttributes((XDCOBJ *)&v57, a1);
  v4 = v57;
  v5 = 0;
  if ( !v57 )
  {
    goto LABEL_7;
  }
  if ( (*((_DWORD *)v57 + 11) & 2) != 0 )
  {
LABEL_19:
    if ( (*((_DWORD *)v4 + 130) & 4) != 0 )
    {
      DC::vMarkTransformDirty(v4);
      v4 = v57;
    }
    if ( !v4 )
    {
      goto LABEL_7;
    }
    if ( *((_WORD *)v4 + 6) != 1 )
    {
      TraceLoggingWriteUnsupportedGdiUsage(21, 0LL, *((unsigned __int16 *)v4 + 6), 4LL, 0LL);
      EngSetLastError(6u);
LABEL_30:
      DCOBJ::~DCOBJ((DCOBJ *)&v57);
      return v5;
    }
    XDCOBJ::XDCOBJ((XDCOBJ *)v65);
    UnexpectedThreadTerminationHandler<DLODCOBJ>::UnexpectedThreadTerminationHandler<DLODCOBJ>(v66);
    v67 = 256;
    DEVLOCKOBJ::bLock((__int64)v64, (__int64)&v57, 1LL);
    if ( (v64[24] & 1) == 0 )
    {
      if ( (unsigned int)XDCOBJ::bFullScreen((XDCOBJ *)&v57) )
      {
        *(_QWORD *)a2 = 0LL;
        *(_QWORD *)(a2 + 8) = 0LL;
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v64);
        v5 = 3;
      }
      else
      {
        DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v64);
        if ( v65[0] )
        {
          DLODCOBJ::vUnlock((DLODCOBJ *)v65);
        }
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v66);
      }
      goto LABEL_30;
    }
    if ( DC::prgnRao(v57) )
    {
      v13 = DC::prgnRao(v12);
    }
    else
    {
      v13 = DC::prgnVisSnap(v12);
    }
    v15 = v13;
    *(_OWORD *)a2 = *(_OWORD *)((char *)v13 + 56);
    if ( *(_DWORD *)a2 >= *(_DWORD *)(a2 + 8) || *(_DWORD *)(a2 + 4) >= *(_DWORD *)(a2 + 12) )
    {
      *(_QWORD *)a2 = 0LL;
      v7 = 1;
      *(_QWORD *)(a2 + 8) = 0LL;
    }
    else
    {
      EXFORMOBJ::vQuickInit((EXFORMOBJ *)&v62, (struct XDCOBJ *)&v57, 2147484674LL);
      v16 = v62;
      if ( !v62 )
      {
        v7 = 0;
LABEL_124:
        DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v64);
        if ( v65[0] )
        {
          DLODCOBJ::vUnlock((DLODCOBJ *)v65);
        }
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v66);
        goto LABEL_8;
      }
      v14 = v57;
      v17 = *(_DWORD *)(a2 + 8);
      v18 = *(_DWORD *)(a2 + 4);
      v19 = *((_DWORD *)v57 + 10) & 1LL;
      v20 = *(_DWORD *)a2 - *((_DWORD *)v57 + 2 * v19 + 254);
      *(_DWORD *)a2 = v20;
      v21 = v17 - *((_DWORD *)v14 + 2 * v19 + 254);
      *(_DWORD *)(a2 + 8) = v21;
      v22 = v18 - *((_DWORD *)v14 + 2 * v19 + 255);
      *(_DWORD *)(a2 + 4) = v22;
      v23 = *(_DWORD *)(a2 + 12) - *((_DWORD *)v14 + 2 * v19 + 255);
      *(_DWORD *)(a2 + 12) = v23;
      v24 = *(_DWORD *)(v16 + 32);
      if ( (v24 & 1) != 0 )
      {
        if ( (v24 & 0x43) == 0x43 || (v25 = bCvtPts1(v16, (int *)a2, 2LL), v14 = v57, v26 = v25 == 0, v27 = 0, !v26) )
        {
          v27 = 1;
        }
        if ( v63 )
        {
          ++*(_DWORD *)a2;
          ++*(_DWORD *)(a2 + 8);
        }
        if ( v27 )
        {
          v28 = (__int64)v15 + 52;
          if ( !v15 )
          {
            v28 = 28LL;
          }
          if ( *(_DWORD *)v28 == 1 )
          {
            v7 = 1;
          }
          else
          {
            v26 = v15 == 0LL;
            v29 = (__int64)v15 + 48;
            v30 = 0;
            if ( v26 )
            {
              v29 = 24LL;
            }
            LOBYTE(v30) = *(_DWORD *)v29 > 0x38u;
            v7 = v30 + 2;
          }
        }
        else
        {
          v7 = 0;
        }
      }
      else
      {
        v68.x = v20;
        v69 = v21;
        v71 = v20;
        v72 = v23;
        v73 = v21;
        v74 = v23;
        v68.y = v22;
        v70 = v22;
        EXFORMOBJ::bXform((EXFORMOBJ *)&v62, &v68, 4LL);
        v31 = v69;
        v32 = v69;
        x = v68.x;
        v34 = v71;
        if ( v68.x < v69 )
        {
          v32 = v68.x;
        }
        if ( v32 >= v71 )
        {
          v35 = v71;
        }
        else
        {
          v35 = v69;
          if ( v68.x < v69 )
          {
            v35 = v68.x;
          }
        }
        v36 = v73;
        if ( v35 >= v73 )
        {
          v38 = v73;
        }
        else
        {
          v37 = v69;
          if ( v68.x < v69 )
          {
            v37 = v68.x;
          }
          if ( v37 >= v71 )
          {
            v38 = v71;
          }
          else
          {
            v38 = v69;
            if ( v68.x < v69 )
            {
              v38 = v68.x;
            }
          }
        }
        v39 = v70;
        y = v68.y;
        v41 = v68.y < v70;
        v42 = v72;
        *(_DWORD *)a2 = v38;
        v43 = v39;
        if ( v41 )
        {
          v43 = y;
        }
        if ( v43 >= v42 )
        {
          v44 = v42;
        }
        else
        {
          v44 = v39;
          if ( y < v39 )
          {
            v44 = y;
          }
        }
        v45 = v74;
        if ( v44 >= v74 )
        {
          v47 = v74;
        }
        else
        {
          v46 = v39;
          if ( y < v39 )
          {
            v46 = y;
          }
          if ( v46 >= v42 )
          {
            v47 = v42;
          }
          else
          {
            v47 = v39;
            if ( y < v39 )
            {
              v47 = y;
            }
          }
        }
        *(_DWORD *)(a2 + 4) = v47;
        v48 = v31;
        if ( x > v31 )
        {
          v48 = x;
        }
        if ( v48 <= v34 )
        {
          v49 = v34;
        }
        else
        {
          v49 = v31;
          if ( x > v31 )
          {
            v49 = x;
          }
        }
        if ( v49 <= v36 )
        {
          v31 = v36;
        }
        else
        {
          v50 = v31;
          if ( x > v31 )
          {
            v50 = x;
          }
          if ( v50 <= v34 )
          {
            v31 = v34;
          }
          else if ( x > v31 )
          {
            v31 = x;
          }
        }
        *(_DWORD *)(a2 + 8) = v31;
        v51 = v39;
        if ( y > v39 )
        {
          v51 = y;
        }
        if ( v51 <= v42 )
        {
          v52 = v42;
        }
        else
        {
          v52 = v39;
          if ( y > v39 )
          {
            v52 = y;
          }
        }
        if ( v52 <= v45 )
        {
          v39 = v45;
        }
        else
        {
          v53 = v39;
          if ( y > v39 )
          {
            v53 = y;
          }
          if ( v53 <= v42 )
          {
            v39 = v42;
          }
          else if ( y > v39 )
          {
            v39 = y;
          }
        }
        v14 = v57;
        v7 = 3;
        *(_DWORD *)(a2 + 12) = v39;
      }
      if ( !v7 )
      {
        goto LABEL_124;
      }
    }
    if ( (*(_DWORD *)(*((_QWORD *)v14 + 122) + 108LL) & 1) != 0 )
    {
      v54 = *(_DWORD *)a2;
      v55 = *(_DWORD *)(a2 + 8);
      if ( *(_DWORD *)a2 > v55 )
      {
        *(_DWORD *)a2 = v55;
        *(_DWORD *)(a2 + 8) = v54;
      }
    }
    goto LABEL_124;
  }
  if ( v60 )
  {
LABEL_18:
    *((_DWORD *)v4 + 11) |= 2u;
    v4 = v57;
    v58 = 1;
    goto LABEL_19;
  }
  UserAttr = XDCOBJ::GetUserAttr((__int64)&v57);
  if ( !UserAttr || (unsigned int)DC::SaveAttributes((__int64)v57, UserAttr) )
  {
    v4 = v57;
    goto LABEL_18;
  }
  _InterlockedDecrement((volatile signed __int32 *)v57 + 3);
  v57 = 0LL;
LABEL_7:
  EngSetLastError(6u);
  v7 = 0;
LABEL_8:
  v8 = v57;
  if ( v57 )
  {
    if ( v58 && (*((_DWORD *)v57 + 11) & 2) != 0 )
    {
      if ( !v60 )
      {
        v9 = XDCOBJ::GetUserAttr((__int64)&v57);
        v8 = v57;
        if ( v9 )
        {
          DC::RestoreAttributes((__int64)v57, v9);
          v8 = v57;
        }
      }
      *((_DWORD *)v8 + 11) &= ~2u;
      v8 = v57;
      v58 = 0;
    }
    v56[0] = 0;
    v10 = *(_QWORD *)v8;
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      HmgDecrementExclusiveReferenceCountExFastOpt(v59, (__int64)v57, v60, (__int64)v56);
    }
    else
    {
      HmgDecrementExclusiveReferenceCountEx((__int64)v57, v60, (__int64)v56);
    }
    if ( v56[0] )
    {
      GrepDeleteDC(v10, 0x2000000LL);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v61);
  return v7;
}
