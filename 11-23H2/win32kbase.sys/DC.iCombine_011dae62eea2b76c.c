/*
 * XREFs of ?iCombine@DC@@QEAAJPEAVEXFORMOBJ@@PEAU_RECTL@@J@Z
 * Callers:
 *     GreIntersectClipRect
 * Callees:
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??0PATHMEMOBJ@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bCloseFigure@EPATHOBJ@@QEAAHXZ
 *     ?bMoveTo@EPATHOBJ@@QEAAHPEAVEXFORMOBJ@@PEAU_POINTL@@@Z
 *     ?bPolyLineTo@EPATHOBJ@@QEAAHPEAVEXFORMOBJ@@PEAU_POINTL@@K@Z
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?iComplexity@RGNCOREOBJ@@QEBAJXZ
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ?vDeleteREGION@REGION@@QEAAXXZ
 *     ?vGet_sizlWindow@DC@@QEBAXPEAUtagSIZE@@@Z
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 *     ?vReleaseRao@DC@@QEAAXXZ
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vUnlock@EPATHOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     EngSetLastError
 *     PopThreadGuardedObject
 */

__int64 __fastcall DC::iCombine(DC *this, struct EXFORMOBJ *a2, struct _RECTL *a3, int a4)
{
  LONG left; // r9d
  LONG top; // edx
  int v9; // r15d
  unsigned int v10; // ebx
  __int64 v12; // rdi
  unsigned __int64 v13; // rcx
  PVOID v15; // rax
  LONG v16; // edi
  int v17; // r14d
  LONG v18; // r12d
  _DWORD *v19; // rbx
  __int64 v20; // rcx
  int v21; // eax
  LONG v22; // edi
  int v23; // eax
  PVOID Entry; // [rsp+20h] [rbp-B9h] BYREF
  _BYTE v25[8]; // [rsp+28h] [rbp-B1h] BYREF
  PVOID v26; // [rsp+30h] [rbp-A9h] BYREF
  __int64 v27; // [rsp+38h] [rbp-A1h] BYREF
  struct _RECTL v28; // [rsp+40h] [rbp-99h] BYREF
  _BYTE v29[8]; // [rsp+50h] [rbp-89h] BYREF
  __int64 v30; // [rsp+58h] [rbp-81h]
  _QWORD v31[4]; // [rsp+A0h] [rbp-39h] BYREF
  int v32; // [rsp+C0h] [rbp-19h]
  struct _POINTL v33; // [rsp+D0h] [rbp-9h] BYREF
  struct _POINTL v34; // [rsp+D8h] [rbp-1h] BYREF
  LONG x; // [rsp+E0h] [rbp+7h]
  LONG bottom; // [rsp+E4h] [rbp+Bh]
  LONG v37; // [rsp+E8h] [rbp+Fh]
  LONG v38; // [rsp+ECh] [rbp+13h]

  left = a3->left;
  top = a3->top;
  v34.x = a3->right;
  x = v34.x;
  bottom = a3->bottom;
  v38 = bottom;
  v33.x = left;
  v33.y = top;
  v34.y = top;
  v37 = left;
  PATHMEMOBJ::PATHMEMOBJ((PATHMEMOBJ *)v29);
  v9 = 0;
  if ( !v30 )
  {
    goto LABEL_2;
  }
  if ( !(unsigned int)EPATHOBJ::bMoveTo((EPATHOBJ *)v29, a2, &v33)
    || !(unsigned int)EPATHOBJ::bPolyLineTo((EPATHOBJ *)v29, a2, &v34, 3u)
    || !(unsigned int)EPATHOBJ::bCloseFigure((EPATHOBJ *)v29) )
  {
    goto LABEL_3;
  }
  v26 = 0LL;
  RGNMEMOBJ::vCreate((RGNMEMOBJ *)&v26, (struct EPATHOBJ *)v29, 1, 0LL);
  if ( !v26 )
  {
LABEL_2:
    EngSetLastError(8u);
LABEL_3:
    v10 = 0;
    goto LABEL_4;
  }
  v12 = *((_QWORD *)this + 20);
  v10 = 0;
  DC::vReleaseRao(this);
  if ( v12 )
  {
    Entry = 0LL;
    RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&Entry, 0x70uLL);
    if ( Entry )
    {
      *(_QWORD *)&v28.left = v12;
      v10 = RGNOBJ::iCombine((RGNOBJ *)&Entry, (struct RGNOBJ *)&v28, (struct RGNOBJ *)&v26, a4);
      if ( v10 )
      {
        v13 = *(_QWORD *)&v28.left;
        ++*((_DWORD *)Entry + 19);
        *((_QWORD *)this + 20) = Entry;
        if ( (*(_DWORD *)(v13 + 76))-- == 1 )
        {
          REGION::vDeleteREGION(v13);
        }
      }
      else
      {
        REGION::vDeleteREGION((unsigned __int64)Entry);
        Entry = 0LL;
      }
    }
  }
  else
  {
    if ( a4 == 1 )
    {
      ++*((_DWORD *)v26 + 19);
      v15 = v26;
      *((_QWORD *)this + 20) = v26;
      *(_QWORD *)&v28.left = ((unsigned __int64)v15 + 24) & -(__int64)(v15 != 0LL);
      v10 = RGNCOREOBJ::iComplexity((RGNCOREOBJ *)&v28);
      goto LABEL_4;
    }
    Entry = 0LL;
    RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&Entry, 0x70uLL);
    *(_QWORD *)&v28.left = 0LL;
    if ( Entry )
    {
      v27 = 0LL;
      RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v27, 0x70uLL);
      RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v27);
      if ( !v27 )
      {
        goto LABEL_27;
      }
      DC::vGet_sizlWindow(this, (struct tagSIZE *)&v28);
      v16 = v28.left;
      v17 = 0;
      v18 = v28.top;
      v19 = (_DWORD *)*((_QWORD *)this + 6);
      if ( *((_QWORD *)this + 62) )
      {
        DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v25);
        if ( (v19[10] & 0x20000) != 0 && *(int *)(*((_QWORD *)this + 62) + 112LL) < 0 )
        {
          v17 = v19[640];
          v16 += v17;
          v9 = v19[641];
          v18 += v9;
        }
        DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v25);
      }
      v20 = *((_DWORD *)this + 10) & 1;
      v21 = *((_DWORD *)this + 2 * v20 + 254);
      v22 = v16 - v21;
      v28.left = v17 - v21;
      v23 = *((_DWORD *)this + 2 * v20 + 255);
      v28.top = v9 - v23;
      v28.bottom = v18 - v23;
      v28.right = v22;
      RGNOBJ::vSet((RGNOBJ *)&v27, &v28);
      v10 = RGNOBJ::iCombine((RGNOBJ *)&Entry, (struct RGNOBJ *)&v27, (struct RGNOBJ *)&v26, a4);
      if ( v10 )
      {
        ++*((_DWORD *)Entry + 19);
        *((_QWORD *)this + 20) = Entry;
      }
      else
      {
LABEL_27:
        REGION::vDeleteREGION((unsigned __int64)Entry);
        Entry = 0LL;
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v27);
    }
  }
  REGION::vDeleteREGION((unsigned __int64)v26);
  v26 = 0LL;
LABEL_4:
  EPATHOBJ::vUnlock((EPATHOBJ *)v29);
  if ( v32 )
  {
    PopThreadGuardedObject(v31);
  }
  return v10;
}
