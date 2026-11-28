/*
 * XREFs of ??1failure_subscription_manager@details@wil@@QEAA@XZ @ 0x1800F8A38
 * Callers:
 *     ??$InitGlobalWithStorage@Vfailure_subscription_manager@details@wil@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVfailure_subscription_manager@01@@Z @ 0x1800F8930 (--$InitGlobalWithStorage@Vfailure_subscription_manager@details@wil@@$$V@details@wil@@YAXW4WilIni.c)
 * Callees:
 *     ??1feature_reporting_tracker@details@wil@@QEAA@XZ @ 0x1800F8A60 (--1feature_reporting_tracker@details@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details::failure_subscription_manager::~failure_subscription_manager(
        wil::details::failure_subscription_manager *this)
{
  wil::details::feature_reporting_tracker::~feature_reporting_tracker((wil::details::failure_subscription_manager *)((char *)this + 424));
  wil::details::thread_storage<wil::details::thread_data>::~thread_storage<wil::details::thread_data>(this);
}
