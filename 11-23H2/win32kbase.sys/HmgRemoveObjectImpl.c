/*
 * XREFs of ?HmgRemoveObjectImpl@@YAPEAXPEAUHOBJ__@@JJKEPEAK@Z
 * Callers:
 *     ??1PALMEMOBJ@@QEAA@XZ
 *     ?bDeleteColorSpace@@YAHPEAUHCOLORSPACE__@@W4_CLEANUPTYPE@@@Z
 *     ?bDeleteHandle@RGNOBJAPI@@QEAAHXZ
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?bGarbageCollect@EPATHOBJGC@@QEAA_NXZ
 *     ?vUnlock@EPATHOBJ@@QEAAXXZ
 *     bDeleteBrush
 *     GreDeleteObject
 * Callees:
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@HHH@Z
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?GetEntry@GdiHandleEntryDirectory@@QEAAPEAU_ENTRY@@I_N@Z
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?TrackObjectReferenceDecrement@@YAXW4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 */

struct OBJECT *__fastcall HmgRemoveObjectImpl(
        struct HOBJ__ *a1,
        __int16 a2,
        int a3,
        char a4,
        char a5,
        unsigned int *a6)
{
  struct OBJECT *v10; // rdi
  struct OBJECT *v11; // rax
  struct Gre::Base::SESSION_GLOBALS *v12; // rbp
  struct OBJECT *v13; // rbx
  unsigned int v14; // eax
  __int64 v15; // rbp
  unsigned int v16; // r14d
  __int64 v17; // r15
  unsigned int v18; // r12d
  unsigned int v19; // r13d
  __int64 v20; // r8
  unsigned int v21; // eax
  __int64 v22; // rsi
  __int64 v23; // rax
  struct OBJECT *v24; // rdx
  char v25; // al
  unsigned int v27; // r15d
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v28; // rdx
  unsigned int v29; // ecx
  struct Gre::Base::SESSION_GLOBALS *v30; // [rsp+38h] [rbp-50h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v31; // [rsp+40h] [rbp-48h] BYREF
  int v32; // [rsp+48h] [rbp-40h]

  SGDGetSessionState();
  MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v30);
  v10 = 0LL;
  HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v31, a1, (a4 & 2) == 0, 0, 0);
  if ( !v32 )
  {
    goto LABEL_37;
  }
  v11 = HANDLELOCK::pObj((HANDLELOCK *)&v31);
  v12 = v31;
  v13 = v11;
  if ( (a4 & 2) != 0 )
  {
    v27 = *((_DWORD *)v31 + 2) & 0xFFFFFFFE;
    if ( v27 != -2147483630 && v27 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) && v27 )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v31);
LABEL_37:
      v13 = 0LL;
      goto LABEL_30;
    }
  }
  if ( *((_BYTE *)v12 + 14) == a5 && *((_WORD *)v12 + 6) == WORD1(a1) )
  {
    if ( (a4 & 4) != 0 || (v14 = *((_DWORD *)v13 + 2), v14 == a3) && *((_WORD *)v13 + 6) == a2 )
    {
      if ( (a4 & 1) != 0 || (*((_BYTE *)v12 + 15) & 1) == 0 )
      {
        v15 = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState() + 24) + 8008LL);
        v16 = (unsigned __int16)*(_DWORD *)v13 | (*(_DWORD *)v13 >> 8) & 0xFF0000;
        if ( v16 >= 0x10000 )
        {
          if ( *(_DWORD *)v15 > 0x10000u )
          {
            if ( *((unsigned __int8 *)GdiHandleEntryDirectory::GetEntry(
                                        *(GdiHandleEntryDirectory **)(v15 + 16),
                                        (unsigned __int16)*(_DWORD *)v13,
                                        1)
                 + 13) == HIWORD(v16) )
            {
              v16 = (unsigned __int16)v16;
            }
          }
          else
          {
            v16 = (unsigned __int16)*(_DWORD *)v13;
          }
        }
        v17 = *(_QWORD *)(v15 + 16);
        v18 = *(_DWORD *)(v17 + 2056);
        v19 = v18 + ((*(unsigned __int16 *)(v17 + 2) + 0xFFFF) << 16);
        if ( v16 >= v19 )
        {
          v22 = 0LL;
        }
        else
        {
          if ( v16 >= v18 )
          {
            v20 = *(_QWORD *)(v17 + 8LL * (((v16 - v18) >> 16) + 1) + 8);
            v21 = v16 + -65536 * ((v16 - v18) >> 16) - v18;
          }
          else
          {
            v20 = *(_QWORD *)(v17 + 8);
            v21 = v16;
          }
          v22 = 0LL;
          if ( v21 < *(_DWORD *)(v20 + 20)
            && *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v20 + 24) + 8 * ((unsigned __int64)v21 >> 8))
                         + 16LL * (unsigned __int8)v21
                         + 8) )
          {
            v22 = *(_QWORD *)v20 + 24LL * v21;
          }
        }
        if ( v16 >= 0x10000 )
        {
          if ( *(_DWORD *)v15 > 0x10000u )
          {
            if ( *((unsigned __int8 *)GdiHandleEntryDirectory::GetEntry(
                                        (GdiHandleEntryDirectory *)v17,
                                        (unsigned __int16)v16,
                                        1)
                 + 13) == HIWORD(v16) )
            {
              v16 = (unsigned __int16)v16;
            }
          }
          else
          {
            v16 = (unsigned __int16)v16;
          }
        }
        if ( v16 >= v19
          || (v16 >= v18
            ? (v23 = *(_QWORD *)(v17 + 8LL * (((v16 - v18) >> 16) + 1) + 8), v16 += -65536 * ((v16 - v18) >> 16) - v18)
            : (v23 = *(_QWORD *)(v17 + 8)),
              v16 >= *(_DWORD *)(v23 + 20)) )
        {
          v24 = 0LL;
        }
        else
        {
          v24 = *(struct OBJECT **)(*(_QWORD *)(**(_QWORD **)(v23 + 24) + 8 * ((unsigned __int64)v16 >> 8))
                                  + 16LL * (unsigned __int8)v16
                                  + 8);
        }
        if ( v24 != v13 )
        {
          v22 = 0LL;
        }
        v25 = *(_BYTE *)(v22 + 14);
        if ( v25 == 5 )
        {
          v28 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)v13 + 85);
          v29 = 0;
        }
        else
        {
          if ( v25 != 16 )
          {
LABEL_29:
            HANDLELOCK::vUnlockAndRelease(&v31);
LABEL_30:
            v10 = v13;
            goto LABEL_31;
          }
          v28 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)v13 + 17);
          v29 = 2;
        }
        TrackObjectReferenceDecrement(v29, v28);
        goto LABEL_29;
      }
    }
    else
    {
      *((_BYTE *)v12 + 15) |= 8u;
      if ( a6 )
      {
        *a6 = v14;
      }
    }
  }
  HANDLELOCK::vUnlock((HANDLELOCK *)&v31);
LABEL_31:
  if ( v32 )
  {
    HANDLELOCK::vUnlock((HANDLELOCK *)&v31);
  }
  MLOCKFAST::~MLOCKFAST(&v30);
  return v10;
}
