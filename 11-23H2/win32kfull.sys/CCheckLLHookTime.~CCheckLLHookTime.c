/*
 * XREFs of ??1CCheckLLHookTime@@QEAA@XZ
 * Callers:
 *     xxxHkCallHook
 * Callees:
 *     ?TraceLoggingSlowLowLevelHook@@YAXI_K0@Z
 */

void __fastcall CCheckLLHookTime::~CCheckLLHookTime(CCheckLLHookTime *this)
{
  unsigned __int64 v1; // rdx

  v1 = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
       * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
     - *(_QWORD *)this;
  *(_DWORD *)(gptiCurrent + 704LL) = 0;
  if ( v1 > 0x14 )
  {
    TraceLoggingSlowLowLevelHook();
  }
}
