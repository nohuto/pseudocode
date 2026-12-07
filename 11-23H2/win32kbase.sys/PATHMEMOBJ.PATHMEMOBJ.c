/*
 * XREFs of ??0PATHMEMOBJ@@QEAA@XZ
 * Callers:
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJ@@PEAU_RECTL@@J@Z
 *     GreCreatePolyPolygonRgnInternal
 *     GreExtCreateRegion
 * Callees:
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0BEAAA@$0BEA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ??0HmgInsertObjectHelper@@QEAA@XZ
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ?Allocate@?$CTypeIsolation@$0BEAAA@$0BEA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Insert@HmgInsertObjectHelper@@QEAAPEAUHOBJ__@@PEAVOBJECT@@_N1E@Z
 *     PushThreadGuardedObject
 */

PATHMEMOBJ *__fastcall PATHMEMOBJ::PATHMEMOBJ(PATHMEMOBJ *this)
{
  __int64 v2; // rcx
  _DWORD *v3; // rdi
  _BYTE v5[56]; // [rsp+30h] [rbp-38h] BYREF

  *((_DWORD *)this + 28) = 0;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  if ( !*((_DWORD *)this + 28) )
  {
    PushThreadGuardedObject((_QWORD *)this + 10, (__int64)this, (__int64)THREAD_GUARDED_EPATHOBJ::vThreadCleanup);
    *((_DWORD *)this + 28) = 1;
  }
  v2 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SGDGetSessionState(this) + 24) + 6504LL) + 32LL);
  if ( v2 )
  {
    v3 = NSInstrumentation::CTypeIsolation<81920,320>::Allocate(v2);
    if ( v3 )
    {
      HmgInsertObjectHelper::HmgInsertObjectHelper((HmgInsertObjectHelper *)v5);
      if ( HmgInsertObjectHelper::Insert((HmgInsertObjectHelper *)v5, (struct OBJECT *)v3, 1u, 0, 7) )
      {
        *((_QWORD *)this + 1) = v3;
        v3[20] = 3;
        *(_QWORD *)this = 0LL;
      }
      else
      {
        FreeIsolatedType<NSInstrumentation::CTypeIsolation<81920,320>>(v3);
      }
      HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v5);
    }
  }
  return this;
}
