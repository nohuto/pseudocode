/*
 * XREFs of ?iSelect@DC@@QEAAHPEAVREGION@@H@Z
 * Callers:
 *     GreExtSelectClipRgnInternal
 *     NtGdiSelectClipPath
 * Callees:
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bOffsetSubtract@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?vGet_sizlWindow@DC@@QEBAXPEAUtagSIZE@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall DC::iSelect(DC *this, struct REGION *a2, unsigned int a3)
{
  __int64 v3; // rsi
  unsigned int v6; // ebx
  __int64 v8; // rcx
  __int64 v9; // rcx
  const struct _POINTL *v10; // rbx
  __int64 *v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v13[8]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v14; // [rsp+30h] [rbp-30h] BYREF
  struct REGION *v15; // [rsp+38h] [rbp-28h] BYREF
  struct tagSIZE v16; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v17[2]; // [rsp+48h] [rbp-18h] BYREF

  v3 = *((_QWORD *)this + 20);
  v6 = 0;
  if ( a3 == 5 )
  {
    if ( !a2 )
    {
      v6 = 2;
      if ( v3 )
      {
        v15 = (struct REGION *)*((_QWORD *)this + 20);
        --*(_DWORD *)(v3 + 76);
        if ( !*((_DWORD *)v15 + 19) )
        {
          RGNOBJ::vDeleteRGNOBJ((__int64)&v15);
        }
        *((_QWORD *)this + 20) = 0LL;
LABEL_7:
        DC::vReleaseRao((__int64)this);
        return v6;
      }
      return v6;
    }
  }
  else if ( a3 != 1 || !a2 || v3 )
  {
    v15 = a2;
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v14);
    if ( !v14 )
    {
      return v6;
    }
    if ( v3 )
    {
      v12 = v3;
      v6 = RGNOBJ::iCombine((__int64)&v14, (__int64)&v12, (__int64)&v15, a3);
      if ( v6 )
      {
        ++*(_DWORD *)(v14 + 76);
        *((_QWORD *)this + 20) = v14;
        DC::vReleaseRao((__int64)this);
        --*(_DWORD *)(v12 + 76);
        goto LABEL_40;
      }
    }
    else
    {
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v12);
      RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v12);
      v16 = 0LL;
      if ( v12 )
      {
        DC::vGet_sizlWindow(this, &v16);
        v10 = (const struct _POINTL *)*((_QWORD *)this + 6);
        v17[1] = v16;
        v17[0] = 0LL;
        if ( *((_QWORD *)this + 62) )
        {
          DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v13);
          if ( (v10[5].x & 0x20000) != 0 && *(int *)(*((_QWORD *)this + 62) + 112LL) < 0 )
          {
            ERECTL::bOffsetAdd((ERECTL *)v17, v10 + 320, 0);
          }
          DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v13);
        }
        ERECTL::bOffsetSubtract((ERECTL *)v17, (const struct _POINTL *)this + (*((_DWORD *)this + 10) & 1) + 127, 0);
        RGNOBJ::vSet((__int64)&v12, (__int64)v17);
        v6 = RGNOBJ::iCombine((__int64)&v14, (__int64)&v12, (__int64)&v15, a3);
        if ( v6 )
        {
          ++*(_DWORD *)(v14 + 76);
          *((_QWORD *)this + 20) = v14;
          DC::vReleaseRao((__int64)this);
        }
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v12);
      if ( v6 )
      {
        return v6;
      }
    }
    v11 = &v14;
    goto LABEL_42;
  }
  v15 = a2;
  v12 = v3;
  if ( v3 && *(_DWORD *)(v3 + 76) == 1 )
  {
    if ( !(unsigned int)RGNOBJ::bCopy((__int64)&v12, (__int64)&v15) )
    {
      return v6;
    }
    v8 = v12 + 52;
    if ( !v12 )
    {
      v8 = 28LL;
    }
    if ( *(_DWORD *)v8 == 1 )
    {
      v6 = 1;
    }
    else
    {
      v9 = v12 + 48;
      if ( !v12 )
      {
        v9 = 24LL;
      }
      LOBYTE(v6) = *(_DWORD *)v9 > 0x38u;
      v6 += 2;
    }
    *((_QWORD *)this + 20) = v12;
    goto LABEL_7;
  }
  RGNMEMOBJ::RGNMEMOBJ((__int64)&v14, *((unsigned int *)a2 + 12));
  if ( v14 )
  {
    RGNOBJ::vCopy((__int64)&v14, (__int64)&v15);
    ++*(_DWORD *)(v14 + 76);
    v6 = RGNOBJ::iComplexity((RGNOBJ *)&v14);
    *((_QWORD *)this + 20) = v14;
    DC::vReleaseRao((__int64)this);
    if ( v3 )
    {
      --*(_DWORD *)(v12 + 76);
LABEL_40:
      if ( *(_DWORD *)(v12 + 76) )
      {
        return v6;
      }
      v11 = &v12;
LABEL_42:
      RGNOBJ::vDeleteRGNOBJ((__int64)v11);
    }
  }
  return v6;
}
