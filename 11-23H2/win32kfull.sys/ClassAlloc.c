/*
 * XREFs of ?ClassAlloc@@YAPEAXPEAUtagDESKTOP@@KK@Z
 * Callers:
 *     ReferenceClass
 * Callees:
 *     ??$UserAllocateIsolatedType@V?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@@@YAPEAXXZ
 *     ??$UserFreeIsolatedType@V?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@@@YAXPEAX@Z
 */

_QWORD *__fastcall ClassAlloc(PVOID *a1, unsigned int a2)
{
  __int64 v2; // rsi
  _QWORD *v4; // rbx
  _BYTE *Heap; // rax
  __int64 v7; // rax

  v2 = a2;
  if ( !a1 )
  {
    v4 = UserAllocateIsolatedType<NSInstrumentation::CTypeIsolation<36864,144>>();
    if ( !v4 )
    {
      return v4;
    }
    v7 = Win32AllocPoolZInit(v2, 1818456917LL);
    v4[1] = v7;
    if ( v7 )
    {
      v4[2] = 0LL;
      return v4;
    }
    goto LABEL_10;
  }
  v4 = UserAllocateIsolatedType<NSInstrumentation::CTypeIsolation<36864,144>>();
  if ( !v4 )
  {
    return 0LL;
  }
  Heap = RtlAllocateHeap(a1[17], 0, (unsigned int)v2);
  v4[1] = Heap;
  if ( !Heap )
  {
LABEL_10:
    UserFreeIsolatedType<NSInstrumentation::CTypeIsolation<36864,144>>(v4);
    return 0LL;
  }
  v4[2] = Heap - (_BYTE *)a1[2];
  return v4;
}
