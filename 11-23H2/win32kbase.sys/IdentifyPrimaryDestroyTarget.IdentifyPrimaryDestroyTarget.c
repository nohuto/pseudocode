/*
 * XREFs of ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAX@Z
 * Callers:
 *     DestroyKF
 *     DestroyKL
 *     DestroyMonitor
 *     HMDestroyObject
 * Callees:
 *     ?Identify@IdentifyPrimaryDestroyTarget@@AEAAXPEAU_HANDLEENTRY@@@Z
 */

IdentifyPrimaryDestroyTarget *__fastcall IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget(
        IdentifyPrimaryDestroyTarget *this,
        _DWORD *a2)
{
  *(_BYTE *)this = 0;
  IdentifyPrimaryDestroyTarget::Identify(
    this,
    (struct _HANDLEENTRY *)((char *)qword_1C0285EA8 + dword_1C0285EB0 * (unsigned int)(unsigned __int16)*a2));
  return this;
}
