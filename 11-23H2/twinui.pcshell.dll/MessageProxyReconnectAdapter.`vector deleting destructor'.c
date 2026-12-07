/*
 * XREFs of ??_EMessageProxyReconnectAdapter@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MessageProxyReconnectAdapter@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

MessageProxyReconnectAdapter *__fastcall MessageProxyReconnectAdapter::`vector deleting destructor'(
        MessageProxyReconnectAdapter *this,
        char a2)
{
  MessageProxyReconnectAdapter::~MessageProxyReconnectAdapter(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
