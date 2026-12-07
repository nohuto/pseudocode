/*
 * XREFs of ?bPolygonizePen@WIDEPENOBJ@@QEAAHAEAVEXFORMOBJ@@J@Z
 * Callers:
 *     ??0WIDENER@@QEAA@AEAVEPATHOBJ@@AEAVEXFORMOBJ@@PEBU_LINEATTRS@@@Z
 * Callees:
 *     ?bHobbyize@WIDEPENOBJ@@AEAAHQEAVEVECTORFX@@@Z
 *     ?bPenFlatten@WIDEPENOBJ@@AEAAHPEAU_POINTFIX@@@Z
 *     ?bThicken@WIDEPENOBJ@@AEAAHPEAU_POINTFIX@@@Z
 *     ?bTurnLeftRandom@@YAHPEAVEVECTORFX@@0@Z
 *     ?vHalve@@YAXAEAVEVECTORFX@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall WIDEPENOBJ::bPolygonizePen(WIDEPENOBJ *this, struct EXFORMOBJ *a2, int a3)
{
  int v4; // ecx
  int v5; // edx
  int v6; // eax
  int v7; // r8d
  int v9; // ebx
  int v10; // r11d
  int v11; // r10d
  int v12; // r9d
  __int64 v13; // [rsp+20h] [rbp-60h]
  __int128 v14; // [rsp+30h] [rbp-50h] BYREF
  struct _POINTFIX v15; // [rsp+40h] [rbp-40h] BYREF
  int v16; // [rsp+48h] [rbp-38h]
  int v17; // [rsp+4Ch] [rbp-34h]
  int v18; // [rsp+50h] [rbp-30h]
  int v19; // [rsp+54h] [rbp-2Ch]
  __int64 v20; // [rsp+58h] [rbp-28h]
  int v21; // [rsp+60h] [rbp-20h]
  int v22; // [rsp+64h] [rbp-1Ch]
  int v23; // [rsp+68h] [rbp-18h]
  int v24; // [rsp+6Ch] [rbp-14h]
  int v25; // [rsp+70h] [rbp-10h]
  int v26; // [rsp+74h] [rbp-Ch]

  LODWORD(v14) = a3;
  *(_QWORD *)((char *)&v14 + 4) = 0LL;
  HIDWORD(v14) = -a3;
  LOBYTE(v13) = 0;
  EXFORMOBJ::bXform((__int64)a2, (__int64)&v14, (__int64)&v14, 2LL, v13);
  v4 = v14;
  v5 = DWORD1(v14);
  if ( (_QWORD)v14 == __PAIR64__(-DWORD2(v14), HIDWORD(v14)) || (_QWORD)v14 == __PAIR64__(DWORD2(v14), -HIDWORD(v14)) )
  {
    v6 = v14;
    if ( (int)v14 < 0 )
    {
      v6 = -(int)v14;
    }
    v7 = DWORD1(v14);
    if ( SDWORD1(v14) < 0 )
    {
      v7 = -DWORD1(v14);
    }
    if ( v6 <= v7 )
    {
      if ( SDWORD1(v14) < 0 )
      {
        v5 = -DWORD1(v14);
      }
      v4 = v5;
    }
    else if ( (int)v14 < 0 )
    {
      v4 = -(int)v14;
    }
    if ( v4 < 104 )
    {
      if ( (unsigned int)WIDEPENOBJ::bHobbyize(this, (struct EVECTORFX *const)&v14) )
      {
        return 1LL;
      }
      if ( !*((_QWORD *)this + 1) || *((_DWORD *)this + 30) )
      {
        return 0LL;
      }
    }
  }
  if ( (unsigned int)WIDEPENOBJ::bThicken(this, (struct _POINTFIX *)&v14) )
  {
    return 1LL;
  }
  if ( !*((_QWORD *)this + 1) || *((_DWORD *)this + 30) )
  {
    return 0LL;
  }
  if ( !bTurnLeftRandom((struct EVECTORFX *)&v14, (struct EVECTORFX *)((char *)&v14 + 8)) )
  {
    DWORD2(v14) = -DWORD2(v14);
    HIDWORD(v14) = -HIDWORD(v14);
  }
  vHalve((struct EVECTORFX *)&v14);
  vHalve((struct EVECTORFX *)((char *)&v14 + 8));
  v9 = v14 - ((unsigned __int64)(1922922357LL * (int)v14) >> 32);
  v10 = DWORD1(v14) - ((unsigned __int64)(1922922357LL * SDWORD1(v14)) >> 32);
  v26 = -DWORD1(v14);
  v22 = HIDWORD(v14) - v10;
  v19 = v10 + HIDWORD(v14);
  v20 = *((_QWORD *)&v14 + 1);
  v11 = DWORD2(v14) - ((unsigned __int64)(1922922357LL * SDWORD2(v14)) >> 32);
  v15 = (struct _POINTFIX)v14;
  v12 = HIDWORD(v14) - ((unsigned __int64)(1922922357LL * SHIDWORD(v14)) >> 32);
  v17 = v12 + DWORD1(v14);
  v25 = -(int)v14;
  v24 = v12 - DWORD1(v14);
  v23 = v11 - v14;
  v21 = DWORD2(v14) - v9;
  v18 = v9 + DWORD2(v14);
  v16 = v11 + v14;
  return WIDEPENOBJ::bPenFlatten((struct _POINTFIX **)this, &v15);
}
