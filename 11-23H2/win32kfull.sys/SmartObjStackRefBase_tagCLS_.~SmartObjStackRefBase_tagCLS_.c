/*
 * XREFs of ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 * Callers:
 *     ??1?$SmartObjStackRef@UtagCLS@@@@QEAA@XZ
 *     ?DestroyClassBrush@@YAXAEBV?$SmartObjStackRef@UtagCLS@@@@@Z
 *     ?IsClassAtomRegistered@@YA_NPEAUtagPROCESSINFO@@G@Z
 *     ?xxxSetClassCursor@@YA_KPEAUtagWND@@PEAUtagCLS@@K_K@Z
 *     _HasCaptionIcon
 *     _RegisterClassEx
 *     _SetClassWord
 *     DereferenceClass
 *     GetClassIcoCur
 *     GetCPD
 *     SetRedirectedWindow
 *     xxxGetWindowSmIcon
 *     xxxRecreateSmallIcons
 *     xxxSetClassLongPtr
 * Callees:
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagCLS@@@@IEAAXXZ
 */

_QWORD *__fastcall SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>(__int64 *a1)
{
  __int64 v2; // rbx
  __int64 *ThreadWin32Thread; // rax
  _QWORD *result; // rax

  v2 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v2 = *ThreadWin32Thread;
  }
  SmartObjStackRefBase<tagCLS>::DecrementCountAndTryFree(a1);
  result = *(_QWORD **)(v2 + 1520);
  if ( result )
  {
    result = (_QWORD *)*result;
    *(_QWORD *)(v2 + 1520) = result;
  }
  return result;
}
