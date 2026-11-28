/*
 * XREFs of ??0WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAA@XZ @ 0x180076704
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180076340 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800FD29C (--0recursive_mutex@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::WmiBinaryPathHandler *__fastcall Microsoft::Diagnostics::WmiBinaryPathHandler::WmiBinaryPathHandler(
        Microsoft::Diagnostics::WmiBinaryPathHandler *this)
{
  __int64 v2; // rax

  std::recursive_mutex::recursive_mutex(this);
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(112LL);
  *(_QWORD *)v2 = v2;
  *(_QWORD *)(v2 + 8) = v2;
  *(_QWORD *)(v2 + 16) = v2;
  *(_WORD *)(v2 + 24) = 257;
  *((_QWORD *)this + 10) = v2;
  return this;
}
