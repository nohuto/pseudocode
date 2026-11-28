/*
 * XREFs of ??1ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18028929C
 * Callers:
 *     ??R?$default_delete@VConsumerDropRateMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVConsumerDropRateMonitor@Diagnostics@Microsoft@@@Z @ 0x1802897C4 (--R-$default_delete@VConsumerDropRateMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVConsumerDropR.c)
 * Callees:
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180045DEC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180168A68 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ConsumerDropRateMonitor::~ConsumerDropRateMonitor(
        Microsoft::Diagnostics::ConsumerDropRateMonitor *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 120),
    a2,
    a3,
    a4);
  `eh vector destructor iterator'(
    (char *)this,
    24LL,
    5LL,
    (void (*)(void *))Microsoft::Diagnostics::ConsumerEventRateInfo::~ConsumerEventRateInfo);
}
