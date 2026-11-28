/*
 * XREFs of ?store@?$_Atomic_storage@PEAUState@DFA@re2@@$07@std@@QEAAXQEAUState@DFA@re2@@W4memory_order@2@@Z @ 0x18029909C
 * Callers:
 *     ?AnalyzeSearchHelper@DFA@re2@@AEAA_NPEAUSearchParams@12@PEAUStartInfo@12@I@Z @ 0x180297BD4 (-AnalyzeSearchHelper@DFA@re2@@AEAA_NPEAUSearchParams@12@PEAUStartInfo@12@I@Z.c)
 *     ?ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z @ 0x180297F3C (-ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z.c)
 *     ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1802980C8 (-RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Atomic_storage<re2::DFA::State *,8>::store(volatile __int64 *a1, __int64 a2, int a3)
{
  if ( !a3 || a3 == 3 )
    *a1 = a2;
  else
    _InterlockedExchange64(a1, a2);
}
