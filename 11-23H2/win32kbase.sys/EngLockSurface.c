/*
 * XREFs of EngLockSurface
 * Callers:
 *     ?MulEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 *     EngCreateLockedBitmap
 *     EngCreateLockedDeviceBitmap
 *     EngCreateLockedRedirectionDeviceBitmap
 * Callees:
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@HHH@Z
 *     ??0SURFREF@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?TrackObjectReferenceIncrement@@YAXW4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     HmgIncrementShareReferenceCount
 */

SURFOBJ *__stdcall EngLockSurface(HSURF hsurf)
{
  SURFOBJ *v2; // rbx
  struct OBJECT *v3; // rdi
  __int64 v5; // [rsp+30h] [rbp-58h] BYREF
  int v6; // [rsp+38h] [rbp-50h]
  _BYTE v7[32]; // [rsp+50h] [rbp-38h] BYREF
  struct OBJECT *v8; // [rsp+70h] [rbp-18h]

  SURFREF::SURFREF((SURFREF *)v7);
  v2 = 0LL;
  v3 = 0LL;
  HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v5, (struct HOBJ__ *)hsurf, 1, 0, 0);
  if ( v6 )
  {
    if ( *(_BYTE *)(v5 + 14) == 5 && ((*(unsigned __int16 *)(v5 + 12) ^ ((unsigned int)hsurf >> 16)) & 0xFFFFFF7F) == 0 )
    {
      v3 = HANDLELOCK::pObj((HANDLELOCK *)&v5);
      ++*((_DWORD *)v3 + 2);
      TrackObjectReferenceIncrement(
        0,
        *((struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)v3 + 85));
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v5);
    if ( v6 )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v5);
    }
  }
  v8 = v3;
  if ( v3 )
  {
    HmgIncrementShareReferenceCount(v3);
    v2 = (SURFOBJ *)(((unsigned __int64)v8 + 24) & -(__int64)(v8 != 0LL));
  }
  SURFREF::~SURFREF((SURFREF *)v7);
  return v2;
}
