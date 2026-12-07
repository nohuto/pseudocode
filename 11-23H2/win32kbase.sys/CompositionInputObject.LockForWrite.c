/*
 * XREFs of ?LockForWrite@CompositionInputObject@@QEAAJPEAPEAVCInputSink@@@Z
 * Callers:
 *     ?ReleaseCompositionInputObject@CInteractionMarshaler@DirectComposition@@IEAAXXZ
 *     ?SetDropTarget@CompositionInputObject@@QEAAJAEBUCOMPOSITION_INPUT_QUEUE@@@Z
 *     ?SetInputSinkHelper@CInteractionMarshaler@DirectComposition@@QEAAJPEAXPEA_N@Z
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 */

__int64 __fastcall CompositionInputObject::LockForWrite(unsigned __int64 *Object, struct CInputSink **a2)
{
  NTSTATUS v4; // edi

  *a2 = 0LL;
  v4 = ObReferenceObjectByPointer(Object, 3u, ExCompositionObjectType, 0);
  if ( v4 >= 0 )
  {
    v4 = CPushLock::AcquireLockExclusive(Object + 4);
    if ( v4 < 0 )
    {
      ObfDereferenceObject(Object);
    }
    else
    {
      *a2 = (struct CInputSink *)(Object + 3);
    }
  }
  return (unsigned int)v4;
}
