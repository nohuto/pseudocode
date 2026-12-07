/*
 * XREFs of ??1?$unique_ptr@VCCompositionEffectCache@@U?$default_delete@VCCompositionEffectCache@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?Create@CCompositionEffectCache@@SAJPEAPEAV1@@Z
 *     _CCompositionEffectCache::Create_::_1_::dtor$0
 *     _CDesktopManager::CDesktopManager_::_1_::dtor$4
 * Callees:
 *     ??1CCompositionEffectCache@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall std::unique_ptr<CCompositionEffectCache>::~unique_ptr<CCompositionEffectCache>(
        CCompositionEffectCache **a1)
{
  CCompositionEffectCache *v1; // rbx
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    CCompositionEffectCache::~CCompositionEffectCache(*a1);
    return (*(__int64 (__fastcall **)(WPF::HeapBase *, CCompositionEffectCache *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
             WPF::g_pProcessHeap,
             v1);
  }
  return result;
}
