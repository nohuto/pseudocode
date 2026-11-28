/*
 * XREFs of ??1AotSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x180260CC4
 * Callers:
 *     ??_EAotSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180260DF0 (--_EAotSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180115D44 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$DynamicConfig@G@Diagnostics@Microsoft@@UEAA@XZ @ 0x18016963C (--1-$DynamicConfig@G@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA@XZ @ 0x180260D04 (--1TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AotSlot::~AotSlot(char **this, __int64 a2, __int64 a3, const char *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9

  Microsoft::Diagnostics::DynamicConfig<unsigned short>::~DynamicConfig<unsigned short>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 219),
    a2,
    a3,
    a4);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 191),
    v5,
    v6,
    v7);
  Microsoft::Diagnostics::TraceRequestOccurrenceTracker::~TraceRequestOccurrenceTracker((Microsoft::Diagnostics::TraceRequestOccurrenceTracker *)(this + 170));
  Microsoft::Diagnostics::TraceSlot::~TraceSlot(this, v8, v9, v10);
}
