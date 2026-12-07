/*
 * XREFs of ?DestroyFont@PDEVOBJ@@QEAAXPEAU_FONTOBJ@@@Z
 * Callers:
 *     ?MulDestroyFont@@YAXPEAU_FONTOBJ@@@Z
 *     ?vDeleteRFONT@RFONTOBJ@@QEAAXPEAVPDEVOBJ@@PEAVPFFOBJ@@H@Z
 *     ?vDestroyFont@RFONTOBJ@@QEAAXH@Z
 * Callees:
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     UnmapPrintKView
 */

void __fastcall PDEVOBJ::DestroyFont(PDEVOBJ *this, struct _FONTOBJ *a2)
{
  int v4; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = *((_QWORD *)Gre::Base::Globals(this) + 6);
  GreAcquireSemaphore(v5);
  v4 = *(_DWORD *)(*(_QWORD *)&a2[2].iUniq + 68LL);
  SEMOBJ::vUnlock((SEMOBJ *)&v5);
  if ( v4 == 1 )
  {
    UnmapPrintKView(*(_QWORD *)(*(_QWORD *)&a2[2].iUniq + 80LL));
  }
  (*(void (__fastcall **)(struct _FONTOBJ *))(*(_QWORD *)this + 3008LL))(a2);
  v5 = 0LL;
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v5);
}
