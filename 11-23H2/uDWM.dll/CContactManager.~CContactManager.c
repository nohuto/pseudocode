/*
 * XREFs of ??1CContactManager@@QEAA@XZ
 * Callers:
 *     ??1CDesktopManager@@EEAA@XZ
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?Reset@CContactManager@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CContactManager::~CContactManager(CContactManager *this)
{
  _RTL_CRITICAL_SECTION *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  CContactManager::Reset(this);
  if ( *(_QWORD *)this )
  {
    (*(void (__fastcall **)(WPF::HeapBase *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(WPF::g_pProcessHeap);
  }
  if ( *((_QWORD *)this + 1) )
  {
    (*(void (__fastcall **)(WPF::HeapBase *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(WPF::g_pProcessHeap);
  }
  if ( *((_QWORD *)this + 2) )
  {
    (*(void (__fastcall **)(WPF::HeapBase *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(WPF::g_pProcessHeap);
  }
  if ( *((_QWORD *)this + 3) )
  {
    (*(void (__fastcall **)(WPF::HeapBase *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(WPF::g_pProcessHeap);
  }
  if ( *((_QWORD *)this + 4) )
  {
    (*(void (__fastcall **)(WPF::HeapBase *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(WPF::g_pProcessHeap);
  }
  if ( *((_QWORD *)this + 5) )
  {
    (*(void (__fastcall **)(WPF::HeapBase *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(WPF::g_pProcessHeap);
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v2);
  DynArrayImpl<0>::~DynArrayImpl<0>((_QWORD *)this + 35);
  DynArrayImpl<0>::~DynArrayImpl<0>((_QWORD *)this + 31);
  DynArrayImpl<0>::~DynArrayImpl<0>((_QWORD *)this + 27);
  DynArrayImpl<0>::~DynArrayImpl<0>((_QWORD *)this + 23);
  DynArrayImpl<0>::~DynArrayImpl<0>((_QWORD *)this + 19);
  DynArrayImpl<0>::~DynArrayImpl<0>((_QWORD *)this + 15);
  DynArrayImpl<0>::~DynArrayImpl<0>((_QWORD *)this + 11);
  DynArrayImpl<0>::~DynArrayImpl<0>((_QWORD *)this + 7);
}
