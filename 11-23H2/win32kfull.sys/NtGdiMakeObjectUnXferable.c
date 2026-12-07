/*
 * XREFs of NtGdiMakeObjectUnXferable
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?bValid@RFONTOBJ@@QEBAHXZ
 */

__int64 __fastcall NtGdiMakeObjectUnXferable(__int64 a1)
{
  char v3; // di
  Gre::Base *v4; // rcx
  unsigned int v5; // ebx
  struct Gre::Base::SESSION_GLOBALS *v6; // rsi
  __int64 v7; // rdx
  _QWORD v8[8]; // [rsp+20h] [rbp-48h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v9; // [rsp+70h] [rbp+8h] BYREF

  if ( (a1 & 0x800000) != 0 )
  {
    return 1LL;
  }
  v3 = BYTE2(a1) & 0x1F;
  v5 = 0;
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v6 = Gre::Base::Globals(v4);
  }
  else
  {
    v6 = (struct Gre::Base::SESSION_GLOBALS *)Gre::Base::UnusedGlobals;
  }
  v9 = v6;
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    GreAcquireHmgrSemaphore((__int64)v6);
  }
  else
  {
    GreAcquireHmgrSemaphore();
  }
  if ( v3 == 1 )
  {
    LOBYTE(v7) = BYTE2(a1) & 0x1F;
    if ( (unsigned int)HmgMarkUnXferable(a1, v7) )
    {
      DCOBJ::DCOBJ((DCOBJ *)v8, a1);
      if ( RFONTOBJ::bValid((RFONTOBJ *)v8) )
      {
        *(_DWORD *)(v8[0] + 2112LL) = 0;
      }
      DCOBJ::~DCOBJ((DCOBJ *)v8);
      v5 = 1;
    }
  }
  MLOCKFAST::~MLOCKFAST((MLOCKFAST *)&v9);
  return v5;
}
