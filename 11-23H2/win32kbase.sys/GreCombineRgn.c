/*
 * XREFs of GreCombineRgn
 * Callers:
 *     ?SetMonitorRegion@@YAXPEAUtagMONITOR@@PEAUHRGN__@@1@Z
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     _GetDCEx
 *     EngCombineRgn
 *     EngCopyRgn
 *     EngIntersectRgn
 *     EngSubtractRgn
 *     EngUnionRgn
 *     EngXorRgn
 *     GetMonitorDC
 *     NtGdiCombineRgn
 *     UserSetDCVisRgn
 *     UserValidateCopyRgn
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?bCopy@RGNOBJAPI@@QEAAHAEAVRGNOBJ@@@Z
 *     ?bSwap@RGNOBJAPI@@QEAAHPEAVRGNOBJ@@@Z
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 *     ?iComplexity@RGNCOREOBJ@@QEBAJXZ
 *     ?vSet@RGNOBJ@@QEAAXXZ
 *     EngSetLastError
 */

__int64 __fastcall GreCombineRgn(HRGN a1, HRGN a2, HRGN a3, int a4)
{
  struct OBJECT *v8; // rax
  unsigned int v9; // ebx
  bool v10; // zf
  RGNOBJAPI *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  struct OBJECT *v14; // rax
  __int64 v15; // r8
  struct OBJECT *v16; // rax
  __int128 *v18; // [rsp+28h] [rbp-79h] BYREF
  __int64 v19; // [rsp+30h] [rbp-71h] BYREF
  struct OBJECT *v20[7]; // [rsp+38h] [rbp-69h] BYREF
  struct OBJECT *v21[7]; // [rsp+70h] [rbp-31h] BYREF
  _QWORD v22[8]; // [rsp+A8h] [rbp+7h] BYREF

  if ( (unsigned int)(a4 - 1) <= 4 )
  {
    if ( a4 == 5 )
    {
      RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v20, (struct HOBJ__ *)a1, 0, 1);
      RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v21, (struct HOBJ__ *)a2, a4 - 4, 0);
      v8 = v20[0];
      v9 = 0;
      if ( v20[0] )
      {
        if ( !v21[0] )
        {
LABEL_9:
          EngSetLastError(6u);
          goto LABEL_10;
        }
        v10 = (unsigned int)RGNOBJAPI::bCopy(v20, (struct RGNOBJ *)v21) == 0;
        v8 = v20[0];
        if ( !v10 )
        {
          v18 = (__int128 *)(((unsigned __int64)v20[0] + 24) & -(__int64)(v20[0] != 0LL));
          v9 = RGNCOREOBJ::iComplexity((RGNCOREOBJ *)&v18);
LABEL_10:
          RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v21);
          v11 = (RGNOBJAPI *)v20;
LABEL_31:
          RGNOBJAPI::~RGNOBJAPI(v11);
          return v9;
        }
      }
      if ( v21[0] && v8 )
      {
        goto LABEL_10;
      }
      goto LABEL_9;
    }
    if ( a1 != a2 && a1 != a3 )
    {
      RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v22, (struct HOBJ__ *)a2, 1, 0);
      RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v21, (struct HOBJ__ *)a3, 1, 0);
      RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v20, (struct HOBJ__ *)a1, 0, 1);
      v12 = v22[0];
      v9 = 0;
      if ( v22[0] )
      {
        if ( v21[0] && v20[0] )
        {
          if ( (unsigned int)RGNOBJAPI::iCombine((RGNOBJAPI *)v20, (struct RGNOBJ *)v22, (struct RGNOBJ *)v21, a4) )
          {
            v18 = (__int128 *)(((unsigned __int64)v20[0] + 24) & -(__int64)(v20[0] != 0LL));
            v9 = RGNCOREOBJ::iComplexity((RGNCOREOBJ *)&v18);
LABEL_23:
            RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v20);
            RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v21);
LABEL_30:
            v11 = (RGNOBJAPI *)v22;
            goto LABEL_31;
          }
          v12 = v22[0];
        }
        if ( v12 && v21[0] && v20[0] )
        {
          goto LABEL_23;
        }
      }
      EngSetLastError(6u);
      goto LABEL_23;
    }
    if ( a2 == a3 )
    {
      RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v22, (struct HOBJ__ *)a1, 0, 1);
      v13 = v22[0];
      v9 = 0;
      if ( v22[0] )
      {
        if ( (unsigned int)(a4 - 3) <= 1 )
        {
          RGNOBJ::vSet((RGNOBJ *)v22);
          v13 = v22[0];
        }
        v18 = (__int128 *)((v13 + 24) & -(__int64)(v13 != 0));
        v9 = RGNCOREOBJ::iComplexity((RGNCOREOBJ *)&v18);
      }
      else
      {
        EngSetLastError(6u);
      }
      goto LABEL_30;
    }
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v18);
    v9 = 0;
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v20, (struct HOBJ__ *)a2, 0, a1 == a2);
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v21, (struct HOBJ__ *)a3, 0, a1 == a3);
    if ( v18 )
    {
      v14 = v20[0];
      if ( !v20[0] )
      {
LABEL_45:
        EngSetLastError(6u);
        goto LABEL_46;
      }
      if ( !v21[0] )
      {
LABEL_43:
        if ( v14 && v21[0] )
        {
          goto LABEL_46;
        }
        goto LABEL_45;
      }
      if ( (unsigned int)RGNOBJ::iCombine((RGNOBJ *)&v18, (struct RGNOBJ *)v20, (struct RGNOBJ *)v21, a4) )
      {
        if ( a1 == a2 )
        {
          if ( !(unsigned int)RGNOBJAPI::bSwap(v20, &v18, v15) )
          {
LABEL_46:
            RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v21);
            RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v20);
            RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v18);
            return v9;
          }
          v16 = v20[0];
        }
        else
        {
          if ( !(unsigned int)RGNOBJAPI::bSwap(v21, &v18, v15) )
          {
            goto LABEL_46;
          }
          v16 = v21[0];
        }
        v19 = ((unsigned __int64)v16 + 24) & -(__int64)(v16 != 0LL);
        v9 = RGNCOREOBJ::iComplexity((RGNCOREOBJ *)&v19);
        goto LABEL_46;
      }
    }
    v14 = v20[0];
    goto LABEL_43;
  }
  EngSetLastError(0x57u);
  return 0LL;
}
