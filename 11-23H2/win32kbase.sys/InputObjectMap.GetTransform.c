/*
 * XREFs of ?GetTransform@InputObjectMap@@SAJAEBU_LUID@@PEAUtagINPUT_TRANSFORM@@@Z
 * Callers:
 *     ?MapPointsByVisualIdentifierInternal@@YAJPEAU_LUID@@0KPEAUVisualPoint@@1@Z
 * Callees:
 *     ??0CAutoPushLockEx@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ?FindEntry@InputObjectMap@@CAPEAUInputObjectMapEntry@@AEBU_LUID@@@Z
 *     ?QueryTransform@CompositionInputObject@@QEBAJPEAUtagINPUT_TRANSFORM@@@Z
 *     memset
 */

__int64 __fastcall InputObjectMap::GetTransform(const struct _LUID *a1, struct tagINPUT_TRANSFORM *a2)
{
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  struct InputObjectMapEntry *Entry; // rax
  unsigned int Transform; // ebx
  _OWORD v10[4]; // [rsp+20h] [rbp-48h] BYREF
  PULONG_PTR PushLock; // [rsp+78h] [rbp+10h] BYREF

  memset(v10, 0, sizeof(v10));
  v4 = v10[1];
  *(_OWORD *)&a2->_11 = v10[0];
  v5 = v10[2];
  *(_OWORD *)&a2->m[1][0] = v4;
  v6 = v10[3];
  *(_OWORD *)&a2->m[2][0] = v5;
  *(_OWORD *)&a2->m[3][0] = v6;
  CAutoPushLockEx::CAutoPushLockEx(
    (CAutoPushLockEx *)&PushLock,
    (struct _EX_PUSH_LOCK *)&InputObjectMap::s_hashTableLock);
  Entry = InputObjectMap::FindEntry(a1);
  if ( Entry )
  {
    Transform = CompositionInputObject::QueryTransform(*((CompositionInputObject **)Entry + 3), a2);
  }
  else
  {
    Transform = -1073741275;
  }
  ExReleasePushLockExclusiveEx(PushLock, 0);
  KeLeaveCriticalRegion();
  return Transform;
}
