/*
 * XREFs of ?ppfeMapFont@LFONTOBJ@@QEAAPEAVPFE@@AEAVXDCOBJ@@PEAKPEAU_POINTL@@1H@Z
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 *     ?dwGetFontLanguageInfo@@YAKAEAVXDCOBJ@@@Z
 *     ?GreGetOutlineTextMetricsInternalW@@YAKPEAUHDC__@@KPEAU_OUTLINETEXTMETRICW@@PEAU_TMDIFF@@W4EntryPoint@RFONTOBJ@@@Z
 *     GreGetCharSet
 *     GreGetTextFaceW
 * Callees:
 *     ?bDpiScaleTransform@DC@@QEBAHXZ
 *     ?ppfeGetAMatch@@YAPEAVPFE@@AEAVXDCOBJ@@PEAUtagENUMLOGFONTEXDVW@@PEBGKKPEAKPEAU_POINTL@@3H@Z
 *     ?pPvtDataMatch@PFFOBJ@@QEAAPEAUtagPvtData@@XZ
 *     memmove
 */

struct PFE *__fastcall LFONTOBJ::ppfeMapFont(
        LFONTOBJ *this,
        float **a2,
        unsigned int *a3,
        struct _POINTL *a4,
        unsigned int *a5,
        int a6)
{
  int v6; // r14d
  float *v7; // r13
  DC **v8; // rbp
  int v10; // r12d
  __int64 v11; // rsi
  struct Gre::Base::SESSION_GLOBALS *v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rax
  DC *v15; // rdx
  char v16; // bl
  Gre::Base *v17; // rcx
  struct Gre::Base::SESSION_GLOBALS *v18; // rdi
  int v19; // esi
  int v20; // r10d
  Gre::Base *v21; // rcx
  __int64 v22; // r9
  int v23; // ebp
  __int64 v24; // rdi
  struct PFE *v25; // rsi
  __int64 v26; // rbx
  int v27; // eax
  bool v28; // zf
  __int64 v29; // r9
  char v30; // al
  unsigned int *v31; // rbx
  _DWORD *v32; // rcx
  struct PFE *result; // rax
  unsigned int v34; // edx
  DC *v35; // rcx
  char v36; // cl
  int v37; // edx
  __int64 v38; // rdx
  __int64 v39; // rax
  int v40; // edx
  char v41; // al
  int v42; // edx
  __int64 v43; // [rsp+50h] [rbp-88h]
  struct Gre::Base::SESSION_GLOBALS *v44; // [rsp+58h] [rbp-80h]
  __int64 v45; // [rsp+60h] [rbp-78h]
  __int64 v46; // [rsp+68h] [rbp-70h]
  __int64 v47; // [rsp+70h] [rbp-68h]
  _QWORD v48[12]; // [rsp+78h] [rbp-60h] BYREF
  int v49; // [rsp+E0h] [rbp+8h]

  v6 = 0;
  v7 = *a2;
  v8 = (DC **)a2;
  v46 = *(_QWORD *)this;
  v49 = 0;
  v43 = *(_QWORD *)this + 40LL;
  v10 = 0;
  v11 = *((_QWORD *)*a2 + 6);
  v45 = v11;
  v12 = Gre::Base::Globals(this);
  v44 = v12;
  v14 = SGDGetSessionState(v13);
  v15 = *v8;
  v47 = *(_QWORD *)(v14 + 32);
  if ( (*((_DWORD *)*v8 + 62) & 1) != 0 )
  {
LABEL_51:
    v20 = a6;
    goto LABEL_52;
  }
  v16 = *(_BYTE *)(*(_QWORD *)this + 302LL);
  if ( (*((_DWORD *)v15 + 9) & 1) != 0 || *((_DWORD *)v15 + 8) == 1 )
  {
    if ( (*((_DWORD *)v12 + 41) & 2) != 0 )
    {
      if ( v16 == 3 )
      {
        goto LABEL_27;
      }
    }
    else if ( (unsigned __int8)(v16 - 4) > 2u )
    {
      goto LABEL_27;
    }
    if ( *((_QWORD *)v15 + 62) )
    {
      if ( IsGlobalsOptimizationFeatureEnabled() )
      {
        v18 = Gre::Base::Globals(v17);
      }
      else
      {
        v18 = (struct Gre::Base::SESSION_GLOBALS *)Gre::Base::UnusedGlobals;
      }
      if ( IsGlobalsOptimizationFeatureEnabled() )
      {
        GreAcquireHmgrSemaphore((__int64)v18);
      }
      else
      {
        GreAcquireHmgrSemaphore();
      }
      v19 = *(_DWORD *)(*((_QWORD *)*v8 + 62) + 96LL);
      v49 = v19;
      if ( v19 == 6 || v19 == 4 || v19 == 5 )
      {
        v10 = 0x10000;
        if ( v16 == 6 )
        {
          v10 = 1342242816;
        }
        else if ( v16 == 5 || (*((_DWORD *)v44 + 41) & 0x10) != 0 )
        {
          v10 = 268500992;
        }
      }
      if ( IsGlobalsOptimizationFeatureEnabled() )
      {
        GreReleaseHmgrSemaphore((__int64)v18);
      }
      else
      {
        GreReleaseHmgrSemaphore();
      }
      v11 = v45;
      v12 = v44;
    }
  }
LABEL_27:
  v20 = a6;
  if ( !a6 )
  {
    v21 = (Gre::Base *)*(unsigned int *)(*((_QWORD *)v12 + 241) + 1573016LL);
    if ( *(_DWORD *)(*(_QWORD *)this + 36LL) != (_DWORD)v21 )
    {
      *(_DWORD *)(*(_QWORD *)this + 32LL) = 0;
      v21 = *(Gre::Base **)this;
      *(_DWORD *)(*(_QWORD *)this + 36LL) = *(_DWORD *)(*((_QWORD *)v12 + 241) + 1573016LL);
    }
    if ( *(int *)(*(_QWORD *)this + 32LL) > 0 )
    {
      v22 = v43;
      v23 = 1;
      v24 = v43;
      while ( v11 != *(_QWORD *)v24
           || *(float *)(v24 + 8) != v7[80]
           || *(float *)(v24 + 12) != v7[81]
           || *(float *)(v24 + 16) != v7[82]
           || *(float *)(v24 + 20) != v7[83] )
      {
LABEL_49:
        ++v6;
        ++v23;
        v24 += 56LL;
        if ( v6 >= *(_DWORD *)(*(_QWORD *)this + 32LL) )
        {
          v8 = (DC **)a2;
          goto LABEL_51;
        }
      }
      v25 = *(struct PFE **)(v24 + 24);
      if ( !v25 )
      {
LABEL_46:
        v21 = (Gre::Base *)*(unsigned int *)(*(_QWORD *)this + 32LL);
        if ( v23 < (int)v21 )
        {
          memmove(
            (void *)(v22 + 56LL * v6),
            (const void *)(v22 + 56LL * v23),
            (unsigned int)(56 * ((_DWORD)v21 - v6) - 56));
        }
        --v6;
        v22 = v43;
        --v23;
        v11 = v45;
        --*(_DWORD *)(*(_QWORD *)this + 32LL);
        v24 -= 56LL;
        goto LABEL_49;
      }
      v48[0] = *(_QWORD *)v25;
      v26 = v48[0];
      if ( *(_QWORD *)(v26 + 128) != *((_QWORD *)Gre::Base::Globals(v21) + 796) || PFFOBJ::pPvtDataMatch((PFFOBJ *)v48) )
      {
        v27 = *(_DWORD *)(v24 + 32);
        if ( !v10 )
        {
          v28 = (v27 & 0x10000) == 0;
LABEL_44:
          if ( v28 )
          {
            v31 = a5;
            v8 = (DC **)a2;
            v32 = (_DWORD *)(v46 + 56LL * v6);
            *a3 = v32[18];
            a4->x = v32[19];
            a4->y = v32[20];
            *a5 = v32[21];
            goto LABEL_75;
          }
          goto LABEL_45;
        }
        if ( (v27 & 0x10010000) == v10 )
        {
          v28 = v49 == *(_DWORD *)(v24 + 48);
          goto LABEL_44;
        }
      }
LABEL_45:
      v22 = v43;
      goto LABEL_46;
    }
  }
LABEL_52:
  v29 = *(_QWORD *)this;
  if ( (*(_DWORD *)(*(_QWORD *)this + 28LL) & 2) == 0 || (unsigned int)DC::bDpiScaleTransform(*v8) )
  {
    v30 = 0;
  }
  else
  {
    v30 = 64;
  }
  v31 = a5;
  result = ppfeGetAMatch(
             (struct XDCOBJ *)v8,
             (struct tagENUMLOGFONTEXDVW *)(v29 + 276),
             (const unsigned __int16 *)(v29 + 208),
             v29,
             v30,
             a3,
             a4,
             a5,
             v20);
  v25 = result;
  if ( !result )
  {
    return result;
  }
  if ( (*((_DWORD *)*v8 + 62) & 1) == 0 )
  {
    if ( !v10
      || (*(_DWORD *)(*((_QWORD *)result + 4) + 48LL) & 0x40) == 0
      || (v34 = *a3, *a3 |= 0x10000u, v35 = *v8, (*((_DWORD *)*v8 + 9) & 1) == 0) && *((_DWORD *)v35 + 8) != 1
      || !*((_QWORD *)v35 + 62)
      || (*(_DWORD *)(*((_QWORD *)result + 4) + 48LL) & 1) == 0
      || (v36 = *(_BYTE *)(*(_QWORD *)this + 302LL), v36 == 4) )
    {
LABEL_71:
      if ( !a6 )
      {
        if ( v6 >= 3 )
        {
          v6 = 0;
          *(_DWORD *)(*(_QWORD *)this + 32LL) = 0;
        }
        v38 = 56LL * v6;
        *(_QWORD *)(v38 + v46 + 40) = v45;
        *(_QWORD *)(v38 + v46 + 64) = result;
        *(_DWORD *)(v38 + v46 + 72) = *a3;
        *(_DWORD *)(v38 + v46 + 76) = a4->x;
        *(_DWORD *)(v38 + v46 + 80) = a4->y;
        v39 = 14LL * v6;
        *(float *)(v46 + 4 * v39 + 48) = v7[80];
        *(float *)(v46 + 4 * v39 + 52) = v7[81];
        *(float *)(v46 + 4 * v39 + 56) = v7[82];
        *(float *)(v46 + 4 * v39 + 60) = v7[83];
        *(_DWORD *)(v38 + v46 + 84) = *a5;
        *(_DWORD *)(v38 + v46 + 88) = v49;
        ++*(_DWORD *)(*(_QWORD *)this + 32LL);
      }
      goto LABEL_75;
    }
    if ( v36 != 5 )
    {
      if ( v36 == 6 )
      {
        v37 = v34 | 0x50010000;
        goto LABEL_70;
      }
      if ( (*((_BYTE *)v44 + 164) & 0x12) != 0x12 )
      {
        goto LABEL_71;
      }
    }
    v37 = v34 | 0x10010000;
LABEL_70:
    *a3 = v37;
    goto LABEL_71;
  }
LABEL_75:
  v40 = *(_DWORD *)(v47 + 18736);
  if ( v40 && (*(_BYTE *)(*(_QWORD *)this + 301LL) & 0x40) == 0 )
  {
    if ( (v41 = *((_BYTE *)v31 + 3), v42 = *(_DWORD *)(v47 + 18740) | v40, !v41) && (v42 & 2) != 0
      || v41 == -1 && (v42 & 1) != 0 )
    {
      *v31 = *v31 & 0xFF0000FF | (*(unsigned __int16 *)(v47 + 18744) << 8);
    }
  }
  *(_DWORD *)(*((_QWORD *)*v8 + 122) + 4LL) = *v31 >> 8;
  result = v25;
  *(_DWORD *)(*((_QWORD *)*v8 + 122) + 152LL) &= ~0x10u;
  return result;
}
