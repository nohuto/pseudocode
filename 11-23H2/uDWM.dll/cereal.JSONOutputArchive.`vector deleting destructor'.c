/*
 * XREFs of ??_EJSONOutputArchive@cereal@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1JSONOutputArchive@cereal@@UEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

cereal::JSONOutputArchive *__fastcall cereal::JSONOutputArchive::`vector deleting destructor'(
        cereal::JSONOutputArchive *this,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  cereal::JSONOutputArchive::~JSONOutputArchive(this, a2);
  if ( (v2 & 1) != 0 )
  {
    (*(void (__fastcall **)(WPF::HeapBase *, cereal::JSONOutputArchive *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
      WPF::g_pProcessHeap,
      this);
  }
  return this;
}
