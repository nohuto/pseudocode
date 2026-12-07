/*
 * XREFs of ?GetTransform@InputTransform@@YAHPEBUtagWND@@PEAUtagINPUT_TRANSFORM@@@Z
 * Callers:
 *     ?OnInput@InputTransform@@YAHPEAUtagWND@@_K@Z
 *     EditionGetInputTransform
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?QueryTransform@CompositionInputObject@@QEBAJPEAUtagINPUT_TRANSFORM@@@Z
 *     memset_0
 */

__int64 __fastcall InputTransform::GetTransform(
        InputTransform *this,
        const struct tagWND *a2,
        struct tagINPUT_TRANSFORM *a3)
{
  __int64 v5; // rax
  __int64 result; // rax
  CompositionInputObject *v7; // rdi
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  tagINPUT_TRANSFORM v11; // [rsp+20h] [rbp-48h] BYREF

  if ( !(unsigned __int8)IsInputThread(this, a2, a3)
    && PtiCurrentShared() != (struct tagTHREADINFO *)gptiManipulationThread )
  {
    return 0LL;
  }
  v5 = *((_QWORD *)this + 34);
  if ( !v5 )
  {
    return 0LL;
  }
  v7 = *(CompositionInputObject **)(v5 + 96);
  if ( !v7 )
  {
    return 0LL;
  }
  memset_0(&v11, 0, sizeof(v11));
  if ( (int)CompositionInputObject::QueryTransform(v7, &v11) < 0 )
  {
    return 0LL;
  }
  result = 1LL;
  v8 = *(_OWORD *)&v11.m[1][0];
  *(_OWORD *)a2 = *(_OWORD *)&v11._11;
  v9 = *(_OWORD *)&v11.m[2][0];
  *((_OWORD *)a2 + 1) = v8;
  v10 = *(_OWORD *)&v11.m[3][0];
  *((_OWORD *)a2 + 2) = v9;
  *((_OWORD *)a2 + 3) = v10;
  return result;
}
