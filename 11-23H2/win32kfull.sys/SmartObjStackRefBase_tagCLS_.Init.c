/*
 * XREFs of ?Init@?$SmartObjStackRefBase@UtagCLS@@@@AEAAXPEAUtagCLS@@@Z
 * Callers:
 *     ??0?$SmartObjStackRef@UtagCLS@@@@QEAA@PEAUtagCLS@@@Z
 *     ??0?$SmartObjStackRef@UtagCLS@@@@QEAA@XZ
 *     ?xxxSetClassCursor@@YA_KPEAUtagWND@@PEAUtagCLS@@K_K@Z
 *     _HasCaptionIcon
 *     _RegisterClassEx
 *     _SetClassWord
 *     DereferenceClass
 *     GetClassIcoCur
 *     GetCPD
 *     xxxGetWindowSmIcon
 *     xxxRecreateSmallIcons
 *     xxxSetClassLongPtr
 * Callees:
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall SmartObjStackRefBase<tagCLS>::Init(_QWORD *a1, __int64 a2)
{
  __int64 ThreadWin32Thread; // rax
  _QWORD *v5; // r9
  __int64 v6; // r10
  __int64 result; // rax

  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  v5 = a1 + 1;
  v6 = ThreadWin32Thread;
  a1[1] = 0LL;
  *a1 = gSmartObjNullRef;
  if ( a2 )
  {
    *a1 = *(_QWORD *)(a2 + 128);
    ++*(_DWORD *)(*(_QWORD *)(a2 + 128) + 8LL);
  }
  result = *(_QWORD *)(ThreadWin32Thread + 1520);
  *v5 = result;
  *(_QWORD *)(v6 + 1520) = v5;
  return result;
}
