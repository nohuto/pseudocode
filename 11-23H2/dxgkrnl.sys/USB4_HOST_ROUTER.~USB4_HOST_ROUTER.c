/*
 * XREFs of ??1USB4_HOST_ROUTER@@QEAA@XZ
 * Callers:
 *     ??_GUSB4_HOST_ROUTER@@QEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall USB4_HOST_ROUTER::~USB4_HOST_ROUTER(UNICODE_STRING *this)
{
  RtlFreeUnicodeString(this + 1);
}
