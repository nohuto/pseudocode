/*
 * XREFs of ??1IdleDetectorMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x18021F554
 * Callers:
 *     ??_EIdleDetectorMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18021F5F0 (--_EIdleDetectorMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1IdleDetector@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802200DC (--1IdleDetector@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::IdleDetectorMetadata::~IdleDetectorMetadata(
        Microsoft::Diagnostics::IdleDetectorMetadata *this)
{
  __int64 (__fastcall ***v2)(); // rcx
  __int64 (__fastcall ***v3)(); // rcx
  __int64 (__fastcall ***v4)(); // rcx
  __int64 (__fastcall ***v5)(); // rcx
  __int64 (__fastcall ***v6)(); // rcx
  __int64 (__fastcall ***v7)(); // rcx
  __int64 (__fastcall ***v8)(); // rcx

  Microsoft::Diagnostics::IdleDetector::~IdleDetector((Microsoft::Diagnostics::IdleDetectorMetadata *)((char *)this + 200));
  v2 = (__int64 (__fastcall ***)())*((_QWORD *)this + 21);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (__int64 (__fastcall ***)())*((_QWORD *)this + 19);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = (__int64 (__fastcall ***)())*((_QWORD *)this + 17);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  v5 = (__int64 (__fastcall ***)())*((_QWORD *)this + 15);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  v6 = (__int64 (__fastcall ***)())*((_QWORD *)this + 13);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  v7 = (__int64 (__fastcall ***)())*((_QWORD *)this + 11);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  v8 = (__int64 (__fastcall ***)())*((_QWORD *)this + 9);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  Microsoft::Diagnostics::EventBasedMetadata::~EventBasedMetadata(this);
}
