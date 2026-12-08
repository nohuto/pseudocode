/*
 * XREFs of CcGetPrivateVolumeCacheMapFromFileObject
 * Callers:
 *     CcCopyWriteWontFlush
 *     CcDeferWrite
 *     CcForceWriteThrough
 * Callees:
 *     <none>
 */

__int64 *__fastcall CcGetPrivateVolumeCacheMapFromFileObject(PFILE_OBJECT a1, __int64 a2)
{
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  PVOID SharedCacheMap; // rax
  PVPB Vpb; // rax
  PDEVICE_OBJECT v6; // rcx
  __int64 *v7; // rax
  __int64 *v8; // rcx
  __int64 *v9; // rax

  if ( !CcEnablePerVolumeLazyWriter )
  {
    return 0LL;
  }
  SectionObjectPointer = a1->SectionObjectPointer;
  if ( SectionObjectPointer )
  {
    SharedCacheMap = SectionObjectPointer->SharedCacheMap;
    if ( SharedCacheMap )
    {
      return (__int64 *)*((_QWORD *)SharedCacheMap + 75);
    }
  }
  Vpb = a1->Vpb;
  v6 = Vpb ? Vpb->DeviceObject : a1->DeviceObject;
  v7 = (__int64 *)CcVolumeCacheMapList;
  if ( (__int64 *)CcVolumeCacheMapList == &CcVolumeCacheMapList )
  {
    return 0LL;
  }
  while ( (PDEVICE_OBJECT)*(v7 - 1) != v6 )
  {
    v7 = (__int64 *)*v7;
    if ( v7 == &CcVolumeCacheMapList )
    {
      return 0LL;
    }
  }
  v8 = v7 + 24;
  v9 = (__int64 *)v7[24];
  if ( v9 == v8 )
  {
    return 0LL;
  }
  while ( *(v9 - 70) != a2 )
  {
    v9 = (__int64 *)*v9;
    if ( v9 == v8 )
    {
      return 0LL;
    }
  }
  return v9 - 74;
}
