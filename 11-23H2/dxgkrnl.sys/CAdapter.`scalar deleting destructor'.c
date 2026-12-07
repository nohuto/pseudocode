/*
 * XREFs of ??_GCAdapter@@IEAAPEAXI@Z
 * Callers:
 *     ?Create@CAdapter@@SAJAEBUCSM_TOKEN_ADAPTER_INFO@@IPEAPEAV1@@Z
 *     ?Release@CAdapter@@UEAAJXZ
 * Callees:
 *     ??1CAdapter@@IEAA@XZ
 */

CAdapter *__fastcall CAdapter::`scalar deleting destructor'(CAdapter *P, __int64 a2, __int64 a3)
{
  CAdapter::~CAdapter(P, a2, a3);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
