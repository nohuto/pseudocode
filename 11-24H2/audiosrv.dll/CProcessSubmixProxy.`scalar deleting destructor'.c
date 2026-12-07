/*
 * XREFs of ??_GCProcessSubmixProxy@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProcessSubmixProxy@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CProcessSubmixProxy *__fastcall CProcessSubmixProxy::`scalar deleting destructor'(CProcessSubmixProxy *this, char a2)
{
  CProcessSubmixProxy::~CProcessSubmixProxy(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  }
  return this;
}
