/*
 * XREFs of ?vPFFC_DeleteAndCleanup@PFFOBJ@@QEAAXXZ
 * Callers:
 *     ??1PFFMEMOBJ@@QEAA@XZ
 *     ?CleanUpPFF@@YAXPEAVPFF@@@Z
 * Callees:
 *     ??0SEMOBJ@@QEAA@PEAUHSEMAPHORE__@@@Z
 *     ??1SEMOBJ@@QEAA@XZ
 *     ?vCleanupFontFile@@YAXPEAVPFFCLEANUP@@@Z
 *     ?vPFFC_Delete@PFFOBJ@@QEAAXPEAVPFFCLEANUP@@@Z
 */

void __fastcall PFFOBJ::vPFFC_DeleteAndCleanup(PFFOBJ *this)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rax
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]
  char v5; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0LL;
  v4 = 0LL;
  v2 = Gre::Base::Globals(this);
  SEMOBJ::SEMOBJ((SEMOBJ *)&v5, *((_QWORD *)v2 + 6));
  PFFOBJ::vPFFC_Delete((void **)this, (struct PFFCLEANUP *)&v3);
  SEMOBJ::~SEMOBJ((SEMOBJ *)&v5);
  vCleanupFontFile((struct PFFCLEANUP *)&v3);
}
