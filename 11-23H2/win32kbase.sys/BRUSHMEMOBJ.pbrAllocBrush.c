/*
 * XREFs of ?pbrAllocBrush@BRUSHMEMOBJ@@AEAAPEAVBRUSH@@H@Z
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ??0BRUSHMEMOBJ@@QEAA@PEAUHBITMAP__@@0HKKH@Z
 * Callees:
 *     ?AcquireReferenceCountedObjectHandle@@YA_NW4ReferenceTrackerCountedType@@PEAXPEAPEAX@Z
 *     ?Allocate@?$CTypeIsolation@$0KAAA@$0KA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0MAAA@$0MA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?FreeBrushMemory@@YAXPEAVBRUSH@@@Z
 */

struct BRUSH *__fastcall BRUSHMEMOBJ::pbrAllocBrush(BRUSHMEMOBJ *this, int a2)
{
  __int64 v3; // rcx
  char *v4; // rax
  __int64 v5; // rcx
  char *v6; // rbx

  *((_DWORD *)this + 12) = 0;
  if ( a2 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SGDGetSessionState(this) + 24) + 6504LL) + 24LL);
    if ( !v5 )
    {
      v6 = 0LL;
      goto LABEL_5;
    }
    v4 = (char *)NSInstrumentation::CTypeIsolation<49152,192>::Allocate(v5);
  }
  else
  {
    v3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SGDGetSessionState(this) + 24) + 6504LL) + 16LL);
    if ( !v3 )
    {
      return 0LL;
    }
    v4 = (char *)NSInstrumentation::CTypeIsolation<40960,160>::Allocate(v3);
  }
  v6 = v4;
LABEL_5:
  if ( v6 )
  {
    *((_QWORD *)v6 + 11) = 0LL;
    *((_DWORD *)v6 + 21) = 0;
    *((_DWORD *)v6 + 24) = 0;
    *((_DWORD *)v6 + 25) = -1;
    *((_DWORD *)v6 + 36) = a2 != 0;
    *((_QWORD *)v6 + 6) = v6 + 72;
    *((_DWORD *)v6 + 11) = _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(SGDGetSessionState(v5) + 24)
                                                                           + 744LL));
    if ( !AcquireReferenceCountedObjectHandle(2LL, v6, (unsigned __int64 **)v6 + 17) )
    {
      FreeBrushMemory(v6);
      return 0LL;
    }
  }
  return (struct BRUSH *)v6;
}
