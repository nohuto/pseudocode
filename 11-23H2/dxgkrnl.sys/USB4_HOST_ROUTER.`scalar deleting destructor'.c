/*
 * XREFs of ??_GUSB4_HOST_ROUTER@@QEAAPEAXI@Z
 * Callers:
 *     ?AddHostRouter@USB4_HOSTROUTER_MGR@@AEAAJPEBU_UNICODE_STRING@@@Z
 *     ?RemoveHostRouter@USB4_HOSTROUTER_MGR@@AEAAJPEBU_UNICODE_STRING@@@Z
 * Callees:
 *     ??1USB4_HOST_ROUTER@@QEAA@XZ
 */

UNICODE_STRING *__fastcall USB4_HOST_ROUTER::`scalar deleting destructor'(UNICODE_STRING *P)
{
  USB4_HOST_ROUTER::~USB4_HOST_ROUTER(P);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
