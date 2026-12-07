/*
 * XREFs of ?QueryTransform@CompositionInputObject@@QEBAJPEAUtagINPUT_TRANSFORM@@@Z
 * Callers:
 *     ?GetTransform@InputTransform@@YAHPEBUtagWND@@PEAUtagINPUT_TRANSFORM@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CompositionInputObject::QueryTransform(CompositionInputObject *this, struct tagINPUT_TRANSFORM *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  v3 = CompositionInputObject::LockForRead((__int64)this, (__int64)&v9);
  if ( v3 >= 0 )
  {
    v4 = v9;
    v5 = *(_OWORD *)(v9 + 104);
    *(_OWORD *)&a2->_11 = *(_OWORD *)(v9 + 88);
    v6 = *(_OWORD *)(v4 + 120);
    *(_OWORD *)&a2->m[1][0] = v5;
    v7 = *(_OWORD *)(v4 + 136);
    *(_OWORD *)&a2->m[2][0] = v6;
    *(_OWORD *)&a2->m[3][0] = v7;
    CInputSink::UnlockAndRelease((CInputSink *)v4);
  }
  return (unsigned int)v3;
}
