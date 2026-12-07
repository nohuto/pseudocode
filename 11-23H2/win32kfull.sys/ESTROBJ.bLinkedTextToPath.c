/*
 * XREFs of ?bLinkedTextToPath@ESTROBJ@@QEAAHAEAVEPATHOBJ@@AEAVXDCOBJ@@@Z
 * Callers:
 *     ?GreExtTextOutWLocked@@YAHAEAVXDCOBJ@@HHIPEAUtagRECT@@PEAGHPEAHKPEAXKAEBUTag@RFONTOBJ@@@Z
 * Callees:
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bAdjusBaseLine@@YAHAEAVRFONTOBJ@@0PEAU_POINTL@@@Z
 *     ?bTextToPathWorkhorse@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 *     ?ptlBaseLineAdjustSet@ESTROBJ@@QEAAXAEAU_POINTL@@@Z
 *     ?vFontSet@ESTROBJ@@QEAAXJ@Z
 */

__int64 __fastcall ESTROBJ::bLinkedTextToPath(ESTROBJ *this, struct EPATHOBJ *a2, struct XDCOBJ *a3)
{
  struct XDCOBJ **v3; // rdi
  _WORD *v4; // r14
  int v7; // esi
  unsigned __int64 v8; // r12
  int v9; // r15d
  struct XDCOBJ **v10; // r10
  __int64 v11; // rcx
  __int64 v12; // rdx
  struct XDCOBJ *v13; // rax
  _DWORD *v14; // rcx
  _WORD *v15; // r8
  _WORD *v16; // r9
  int v17; // edx
  __int64 v18; // rax
  struct RFONTOBJ *v19; // rcx
  __int64 result; // rax
  struct _POINTL v21; // [rsp+60h] [rbp+40h] BYREF
  struct XDCOBJ *v22; // [rsp+70h] [rbp+50h] BYREF

  v22 = a3;
  v3 = (struct XDCOBJ **)*((_QWORD *)this + 7);
  v4 = (_WORD *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)((char *)this + 4) = 0LL;
  v7 = 0;
  v8 = *((_QWORD *)this + 26) + 4LL * *(unsigned int *)this;
  v9 = *((_DWORD *)*v3 + 210) + 4;
  if ( v9 <= 0 )
  {
LABEL_32:
    *((_QWORD *)this + 5) = v4;
    result = 1LL;
    *((_QWORD *)this + 7) = v3;
    return result;
  }
  while ( 1 )
  {
    v22 = 0LL;
    *((_QWORD *)this + 7) = v3;
    if ( !v7 )
    {
      v10 = v3;
      goto LABEL_18;
    }
    if ( v7 != 1 )
    {
      break;
    }
    if ( *((_DWORD *)this + 62) )
    {
      v13 = (struct XDCOBJ *)*((_QWORD *)*v3 + 90);
      goto LABEL_16;
    }
LABEL_28:
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v22);
    if ( ++v7 >= v9 )
    {
      goto LABEL_32;
    }
  }
  if ( v7 == 2 )
  {
    if ( *((_DWORD *)this + 63) )
    {
      v13 = (struct XDCOBJ *)*((_QWORD *)*v3 + 91);
      goto LABEL_16;
    }
    goto LABEL_28;
  }
  if ( v7 == 3 )
  {
    if ( *((_DWORD *)this + 64) )
    {
      v13 = (struct XDCOBJ *)*((_QWORD *)*v3 + 92);
      goto LABEL_16;
    }
    goto LABEL_28;
  }
  v11 = *((_QWORD *)this + 33);
  if ( !v11 )
  {
    goto LABEL_28;
  }
  v12 = (unsigned int)(v7 - 4);
  if ( !*(_DWORD *)(v11 + 4 * v12) )
  {
    goto LABEL_28;
  }
  v13 = *(struct XDCOBJ **)(*((_QWORD *)*v3 + 93) + 8 * v12);
LABEL_16:
  if ( !v13 )
  {
    goto LABEL_31;
  }
  v22 = v13;
  v10 = &v22;
LABEL_18:
  v14 = (_DWORD *)*((_QWORD *)this + 26);
  v15 = v4;
  v16 = (_WORD *)*((_QWORD *)this + 25);
  v17 = 0;
  if ( (unsigned __int64)v14 >= v8 )
  {
    goto LABEL_27;
  }
  do
  {
    if ( *v14 == v7 )
    {
      *v16++ = *v15;
      ++v17;
    }
    ++v15;
    ++v14;
  }
  while ( (unsigned __int64)v14 < v8 );
  if ( !v17 )
  {
    goto LABEL_27;
  }
  v18 = *((_QWORD *)this + 25);
  *(_DWORD *)this = v17;
  *((_QWORD *)this + 5) = v18;
  *((_QWORD *)this + 7) = v10;
  ESTROBJ::vFontSet(this, v7);
  if ( v7 )
  {
    v19 = (struct RFONTOBJ *)*((_QWORD *)this + 7);
    v21 = 0LL;
    if ( (unsigned int)bAdjusBaseLine(v19, (struct RFONTOBJ *)&v22, &v21) )
    {
      ESTROBJ::ptlBaseLineAdjustSet(this, &v21);
    }
  }
  if ( (unsigned int)ESTROBJ::bTextToPathWorkhorse((STROBJ *)this, a2) )
  {
LABEL_27:
    v22 = 0LL;
    goto LABEL_28;
  }
  *((_QWORD *)this + 5) = v4;
  *((_QWORD *)this + 7) = v3;
  v22 = 0LL;
LABEL_31:
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v22);
  return 0LL;
}
