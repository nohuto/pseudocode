/*
 * XREFs of ??0AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E18C0
 * Callers:
 *     ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E15E0 (--0AgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800FD29C (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??$_Get_size_of_n@$0FA@@std@@YA_K_K@Z @ 0x18012E2F0 (--$_Get_size_of_n@$0FA@@std@@YA_K_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::AgentWatsonCrashManager *__fastcall Microsoft::Diagnostics::AgentWatsonCrashManager::AgentWatsonCrashManager(
        Microsoft::Diagnostics::AgentWatsonCrashManager *this)
{
  size_t size_of; // rax
  _QWORD *v3; // rax

  std::recursive_mutex::recursive_mutex(this);
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  size_of = std::_Get_size_of_n<80>(1uLL);
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *((_QWORD *)this + 10) = v3;
  return this;
}
