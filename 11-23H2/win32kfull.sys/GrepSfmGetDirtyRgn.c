/*
 * XREFs of ?GrepSfmGetDirtyRgn@@YAJPEAVSFMLOGICALSURFACE@@_KPEAPEAUHRGN__@@222PEAU_POINTL@@PEAH4@Z
 * Callers:
 *     GreSfmGetDirtyRgn
 * Callees:
 *     ??0PUSHLOCKEX@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ??1PUSHLOCKEX@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 *     ?vClearMoveData@METAREGION@@QEAAXH@Z
 */

__int64 __fastcall GrepSfmGetDirtyRgn(
        struct SFMLOGICALSURFACE *a1,
        __int64 a2,
        HRGN *a3,
        HRGN *a4,
        HRGN *a5,
        HRGN *a6,
        struct _POINTL *a7,
        int *a8,
        int *a9)
{
  unsigned int v13; // edi
  int *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r9
  struct HOBJ__ *v19; // rax
  bool v21; // zf
  __int64 *v22; // rdx
  struct HOBJ__ *v23; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  HRGN *v26; // r14
  HRGN *v27; // rdi
  struct HOBJ__ *v28; // rax
  struct _POINTL *v29; // rcx
  __int64 v30; // [rsp+20h] [rbp-20h] BYREF
  __int64 v31; // [rsp+28h] [rbp-18h] BYREF
  unsigned __int64 *v32[2]; // [rsp+30h] [rbp-10h] BYREF
  struct OBJECT *v33; // [rsp+70h] [rbp+30h] BYREF

  v13 = -1073741811;
  PUSHLOCKEX::PUSHLOCKEX((PUSHLOCKEX *)v32, (struct SFMLOGICALSURFACE *)((char *)a1 + 256));
  v14 = a9;
  *a9 = 0;
  if ( *((_QWORD *)a1 + 23) )
  {
    *v14 = *((_DWORD *)a1 + 42);
    if ( *((_DWORD *)a1 + 42) == 1
      && ((v24 = *((_QWORD *)a1 + 23)) == 0 ? (v25 = 0LL) : (v25 = *(_QWORD *)(v24 + 8)), v25 == a2) )
    {
      v26 = a6;
      if ( a6 )
      {
        v27 = a5;
        v33 = (struct OBJECT *)*((_QWORD *)a1 + 20);
        if ( a5 && *((_QWORD *)a1 + 18) )
        {
          a9 = (int *)*((_QWORD *)a1 + 18);
          *v27 = (HRGN)RGNOBJ::hrgnAssociate((struct OBJECT **)&a9);
        }
        EtwTranslationUpdateOffsetDWM(*(_QWORD *)a1, *((unsigned int *)a1 + 38), HIDWORD(*((_QWORD *)a1 + 19)));
        EtwTraceMoveRegion(*(_QWORD *)a1, 0LL, 6LL, *((_QWORD *)a1 + 20));
        v28 = RGNOBJ::hrgnAssociate(&v33);
        v29 = a7;
        *v26 = (HRGN)v28;
        if ( v29 )
        {
          *v29 = *(struct _POINTL *)((char *)a1 + 152);
        }
        METAREGION::vClearMoveData((struct SFMLOGICALSURFACE *)((char *)a1 + 128), 0);
      }
    }
    else if ( a6 )
    {
      *a6 = 0LL;
    }
    if ( a8 )
    {
      *a8 = (*((_DWORD *)a1 + 63) >> 4) & 1;
    }
    if ( a3 )
    {
      v15 = *((_QWORD *)a1 + 23);
      if ( v15 )
      {
        v15 = *(_QWORD *)(v15 + 8);
      }
      if ( v15 == a2 )
      {
        a9 = (int *)*((_QWORD *)a1 + 16);
        if ( a9 )
        {
          EtwTraceDWMGetDirtyRegion(*(_QWORD *)a1, 0LL);
          v23 = RGNOBJ::hrgnAssociate((struct OBJECT **)&a9);
          *a3 = (HRGN)v23;
          if ( v23 )
          {
            *((_QWORD *)a1 + 16) = 0LL;
            *((_DWORD *)a1 + 63) &= ~2u;
          }
        }
      }
    }
    if ( !a4 || (*((_DWORD *)a1 + 63) & 4) == 0 && a2 )
    {
      goto LABEL_28;
    }
    RGNMEMOBJ::RGNMEMOBJ((__int64)&a9);
    v16 = *((_QWORD *)a1 + 11);
    v17 = *((_QWORD *)a1 + 10);
    v31 = v16;
    v30 = v17;
    if ( !a9 )
    {
      goto LABEL_28;
    }
    if ( (v16 != 0) == (v17 != 0) )
    {
      if ( v16 )
      {
        if ( !v17 )
        {
LABEL_25:
          if ( a9 )
          {
            v19 = RGNOBJ::hrgnAssociate((struct OBJECT **)&a9);
            *a4 = (HRGN)v19;
            if ( !v19 )
            {
              RGNOBJ::vDeleteRGNOBJ((__int64)&a9);
            }
          }
LABEL_28:
          v13 = 0;
          goto LABEL_29;
        }
        RGNMEMOBJ::RGNMEMOBJ((__int64)&v33);
        RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v33);
        if ( (*((_DWORD *)a1 + 63) & 4) != 0 )
        {
          if ( v33 )
          {
            LOBYTE(v18) = 8;
            if ( (unsigned int)RGNOBJ::bMerge((__int64)&v33, (__int64)&v31, (__int64)&v30, v18) )
            {
              RGNOBJ::vSwap((__int64)&v33, (__int64)&a9);
            }
          }
        }
        else
        {
          RGNOBJ::bCopy((__int64)&a9, (__int64)&v31);
        }
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v33);
      }
    }
    else
    {
      v21 = v17 == 0;
      v22 = &v30;
      if ( v21 )
      {
        v22 = &v31;
      }
      RGNOBJ::bCopy((__int64)&a9, (__int64)v22);
    }
    if ( v30 && (*((_DWORD *)a1 + 63) & 0x10) != 0 )
    {
      RGNOBJ::vSet((__int64)&v30);
    }
    goto LABEL_25;
  }
LABEL_29:
  PUSHLOCKEX::~PUSHLOCKEX(v32);
  return v13;
}
