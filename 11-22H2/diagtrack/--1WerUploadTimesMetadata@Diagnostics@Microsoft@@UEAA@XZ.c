/*
 * XREFs of ??1WerUploadTimesMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x18021D6C8
 * Callers:
 *     ??_GWerUploadTimesMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18021D700 (--_GWerUploadTimesMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1timed_mutex@std@@QEAA@XZ @ 0x180167CE8 (--1timed_mutex@std@@QEAA@XZ.c)
 *     ??1?$deque@_KV?$allocator@_K@std@@@std@@QEAA@XZ @ 0x180168380 (--1-$deque@_KV-$allocator@_K@std@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::WerUploadTimesMetadata::~WerUploadTimesMetadata(char **this)
{
  std::deque<unsigned __int64>::~deque<unsigned __int64>(this + 40);
  std::timed_mutex::~timed_mutex((std::timed_mutex *)(this + 20));
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::~ProcessStateEventBasedMetadata((Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)this);
}
