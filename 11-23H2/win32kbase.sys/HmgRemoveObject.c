/*
 * XREFs of HmgRemoveObject
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ?bDeleteColorSpace@@YAHPEAUHCOLORSPACE__@@W4_CLEANUPTYPE@@@Z
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     bDeleteBrush
 *     EngDeleteDriverObj
 * Callees:
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@HHH@Z
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?TrackHmgrReferenceDecrement@@YAXEPEAVOBJECT@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 */

struct OBJECT *__fastcall HmgRemoveObject(struct HOBJ__ *a1, __int16 a2, int a3, int a4, char a5, _DWORD *a6)
{
  struct OBJECT *v10; // rbx
  struct OBJECT *v11; // rdi
  int v12; // edx
  __int64 v13; // rax
  struct _ENTRY *EntryFromObject; // rax
  struct Gre::Base::SESSION_GLOBALS *v16; // [rsp+30h] [rbp-30h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v17; // [rsp+38h] [rbp-28h] BYREF
  int v18; // [rsp+40h] [rbp-20h]

  SGDGetSessionState();
  MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v16);
  v10 = 0LL;
  HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v17, a1, 1, 0, 0);
  if ( !v18 )
  {
    HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v17);
    goto LABEL_13;
  }
  v11 = HANDLELOCK::pObj((HANDLELOCK *)&v17);
  if ( *((_BYTE *)v17 + 14) == a5 && *((_WORD *)v17 + 6) == WORD1(a1) )
  {
    v12 = *((_DWORD *)v11 + 2);
    if ( v12 == a3 && *((_WORD *)v11 + 6) == a2 )
    {
      if ( a4 || (*((_BYTE *)v17 + 15) & 1) == 0 )
      {
        v13 = SGDGetSessionState();
        EntryFromObject = GdiHandleManager::GetEntryFromObject(
                            *(GdiHandleEntryDirectory ***)(*(_QWORD *)(v13 + 24) + 8008LL),
                            v11);
        TrackHmgrReferenceDecrement(*((_BYTE *)EntryFromObject + 14), v11);
        HANDLELOCK::vUnlockAndRelease(&v17);
        HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v17);
        v10 = v11;
        goto LABEL_13;
      }
    }
    else
    {
      *((_BYTE *)v17 + 15) |= 8u;
      if ( a6 )
      {
        *a6 = v12;
      }
    }
  }
  HANDLELOCK::vUnlock((HANDLELOCK *)&v17);
  if ( v18 )
  {
    HANDLELOCK::vUnlock((HANDLELOCK *)&v17);
  }
LABEL_13:
  MLOCKFAST::~MLOCKFAST(&v16);
  return v10;
}
