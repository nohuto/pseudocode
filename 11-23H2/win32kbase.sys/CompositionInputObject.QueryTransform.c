/*
 * XREFs of ?QueryTransform@CompositionInputObject@@QEBAJPEAUtagINPUT_TRANSFORM@@@Z
 * Callers:
 *     ?GetInputRectFromInputSinkInScreenSpace@CPalmRejectZoneInfo@@AEAA?AUtagRECT@@PEBUCompositionInputObject@@U2@@Z
 *     ?GetTransform@CDesktopInputSink@@SA_NPEAUtagINPUT_TRANSFORM@@@Z
 *     ?GetTransform@InputObjectMap@@SAJAEBU_LUID@@PEAUtagINPUT_TRANSFORM@@@Z
 *     ?GetTransformFromInputSink@@YAJPEAXPEAUtagINPUT_TRANSFORM@@@Z
 *     NtQueryCompositionInputQueueAndTransform
 * Callees:
 *     ?LockForRead@CompositionInputObject@@QEBAJPEAPEBVCInputSink@@@Z
 *     ?UnlockAndRelease@CInputSink@@QEBA_NXZ
 */

__int64 __fastcall CompositionInputObject::QueryTransform(CompositionInputObject *this, struct tagINPUT_TRANSFORM *a2)
{
  int v3; // ebx
  struct CInputSink *v4; // rcx
  struct CInputSink *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v3 = CompositionInputObject::LockForRead(this, &v6);
  if ( v3 >= 0 )
  {
    v4 = v6;
    *(_OWORD *)&a2->_11 = *(_OWORD *)((char *)v6 + 88);
    *(_OWORD *)&a2->m[1][0] = *(_OWORD *)((char *)v4 + 104);
    *(_OWORD *)&a2->m[2][0] = *(_OWORD *)((char *)v4 + 120);
    *(_OWORD *)&a2->m[3][0] = *(_OWORD *)((char *)v4 + 136);
    CInputSink::UnlockAndRelease(v4);
  }
  return (unsigned int)v3;
}
