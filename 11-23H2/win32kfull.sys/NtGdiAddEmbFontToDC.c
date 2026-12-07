/*
 * XREFs of NtGdiAddEmbFontToDC
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0PUBLIC_PFTOBJ@@QEAA@PEAVPFT@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ?bAddRemoteFont@XDCOBJ@@QEAAHPEAVPFF@@@Z
 *     ?GetPFFFromId@@YAPEAVPFF@@PEAVPFT@@IPEAPEAPEAV1@@Z
 *     ?VerifyPFF@PUBLIC_PFTOBJ@@QEAAHPEAVPFF@@@Z
 */

__int64 __fastcall NtGdiAddEmbFontToDC(__int64 a1, __int64 *a2)
{
  __int64 v2; // rsi
  unsigned int v3; // ebx
  Gre::Base *v4; // rcx
  struct Gre::Base::SESSION_GLOBALS *v5; // rdi
  struct PFF *PFFFromId; // rsi
  _QWORD v8[2]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v9[8]; // [rsp+30h] [rbp-48h] BYREF

  v2 = *a2;
  v3 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v9, a1);
  if ( v9[0] )
  {
    v5 = Gre::Base::Globals(v4);
    GreAcquireSemaphore(*((_QWORD *)v5 + 6));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemPublicPFT", *((_QWORD *)v5 + 6), 14LL);
    PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)v8, *((struct PFT **)v5 + 796));
    if ( v8[0] )
    {
      PFFFromId = GetPFFFromId(*((struct PFT **)v5 + 796), v2, 0LL);
      if ( (unsigned int)PUBLIC_PFTOBJ::VerifyPFF((PUBLIC_PFTOBJ *)v8, PFFFromId) )
      {
        v3 = XDCOBJ::bAddRemoteFont((XDCOBJ *)v9, PFFFromId);
      }
    }
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemPublicPFT", *((_QWORD *)v5 + 6));
    GreReleaseSemaphoreInternal(*((_QWORD *)v5 + 6));
  }
  DCOBJ::~DCOBJ((DCOBJ *)v9);
  return v3;
}
