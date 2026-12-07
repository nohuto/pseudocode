/*
 * XREFs of ?FreeCurrent@CThreadContext@@SAXXZ
 * Callers:
 *     ?DwmCoreDllMain@@YAHPEAUHINSTANCE__@@K@Z
 * Callees:
 *     ??1CThreadContext@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void CThreadContext::FreeCurrent(void)
{
  CThreadContext *Value; // rax
  CThreadContext *v1; // rbx

  Value = (CThreadContext *)TlsGetValue(CThreadContext::s_dwTlsIndex);
  v1 = Value;
  if ( Value )
  {
    CThreadContext::~CThreadContext(Value);
    operator delete(v1);
    TlsSetValue(CThreadContext::s_dwTlsIndex, 0LL);
  }
}
