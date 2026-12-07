/*
 * XREFs of ??$make_unique@$$BY0A@D$0A@@std@@YA?AV?$unique_ptr@$$BY0A@DU?$default_delete@$$BY0A@D@std@@@0@_K@Z
 * Callers:
 *     ?Print@DwmDbg@@YAXQEBDZZ
 *     ?SetOwnerProcessName@CChannelContext@@QEAAXPEBDI@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     memset_0
 */

_QWORD *__fastcall std::make_unique<char [0],0>(_QWORD *a1, SIZE_T a2)
{
  void *v4; // rax
  void *v5; // rbx
  _QWORD *result; // rax

  v4 = operator new(a2);
  v5 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, a2);
  }
  else
  {
    v5 = 0LL;
  }
  result = a1;
  *a1 = v5;
  return result;
}
