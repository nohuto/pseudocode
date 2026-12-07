/*
 * XREFs of SmRegistrationCtxStart
 * Callers:
 *     SmcCacheCreatePrepare
 *     SmFirstTimeInit
 *     SmGetRegistrationInfo
 * Callees:
 *     ObfDereferenceObject
 *     SmCreateEvent
 */

__int64 __fastcall SmRegistrationCtxStart(_QWORD *a1)
{
  int v2; // ebx
  PVOID v3; // rcx
  PVOID v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  v2 = SmCreateEvent((__int64)a1, &v5);
  if ( v2 < 0 )
  {
    v3 = v5;
  }
  else
  {
    v3 = 0LL;
    *a1 = v5;
    v2 = 0;
  }
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
  return (unsigned int)v2;
}
