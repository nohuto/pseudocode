/*
 * XREFs of ??0failure_subscription_manager@details@wil@@QEAA@XZ @ 0x1800F8998
 * Callers:
 *     ??$InitGlobalWithStorage@Vfailure_subscription_manager@details@wil@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVfailure_subscription_manager@01@@Z @ 0x1800F8930 (--$InitGlobalWithStorage@Vfailure_subscription_manager@details@wil@@$$V@details@wil@@YAXW4WilIni.c)
 * Callees:
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

wil::details::failure_subscription_manager *__fastcall wil::details::failure_subscription_manager::failure_subscription_manager(
        wil::details::failure_subscription_manager *this)
{
  memset_0(this, 0, 0x50uLL);
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 24) = 0;
  memset_0((char *)this + 100, 0, 0x140uLL);
  *((_DWORD *)this + 105) = 0;
  *((_DWORD *)this + 106) = 0x80000000;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 59) = 0LL;
  *((_QWORD *)this + 60) = 0LL;
  *((_QWORD *)this + 61) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 63) = 0LL;
  return this;
}
