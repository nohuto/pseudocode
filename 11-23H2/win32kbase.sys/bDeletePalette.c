/*
 * XREFs of bDeletePalette
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     GdiThreadCallout
 * Callees:
 *     ??0XEPALOBJ2@@QEAA@XZ
 *     ??1XEPALOBJ2@@QEAA@XZ
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     EngAcquireSemaphore
 *     HmgShareLockCheck
 */

__int64 __fastcall bDeletePalette(struct HOBJ__ *a1)
{
  struct _BASEOBJECT *v2; // rax
  unsigned int v3; // ebx
  _QWORD v5[7]; // [rsp+20h] [rbp-38h] BYREF
  HSEMAPHORE v6; // [rsp+68h] [rbp+10h] BYREF

  v6 = *(HSEMAPHORE *)(*(_QWORD *)(SGDGetSessionState(a1) + 24) + 40LL);
  EngAcquireSemaphore(v6);
  XEPALOBJ2::XEPALOBJ2((XEPALOBJ2 *)v5);
  v2 = HmgShareLockCheck(a1, 8);
  v3 = 0;
  v5[0] = v2;
  if ( v2 )
  {
    v3 = XEPALOBJ::bDeletePalette((XEPALOBJ *)v5, 0);
  }
  XEPALOBJ2::~XEPALOBJ2((XEPALOBJ2 *)v5);
  SEMOBJ::vUnlock((SEMOBJ *)&v6);
  return v3;
}
