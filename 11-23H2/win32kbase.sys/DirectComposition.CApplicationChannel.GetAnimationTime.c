/*
 * XREFs of ?GetAnimationTime@CApplicationChannel@DirectComposition@@QEAAJI_KPEA_J@Z
 * Callers:
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 * Callees:
 *     ?GetAnimationTime@CAnimationMarshaler@DirectComposition@@IEAAX_KPEA_J@Z
 *     ?LookupResourceMarshaler@CApplicationChannel@DirectComposition@@QEAAPEAVCResourceMarshaler@2@I@Z
 *     ?ProcessReturnedBatches@CApplicationChannel@DirectComposition@@IEAA_NXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DirectComposition::CApplicationChannel::GetAnimationTime(
        DirectComposition::CApplicationChannel *this,
        int a2,
        unsigned __int64 a3,
        __int64 *a4)
{
  unsigned int v7; // ebx
  struct DirectComposition::CResourceMarshaler *v8; // rax
  DirectComposition::CAnimationMarshaler *v9; // rdi

  v7 = 0;
  v8 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(this, a2);
  if ( v8
    && (v9 = (DirectComposition::CAnimationMarshaler *)(*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v8 + 80LL))(v8)) != 0LL )
  {
    DirectComposition::CApplicationChannel::ProcessReturnedBatches((_SLIST_HEADER *)this);
    DirectComposition::CAnimationMarshaler::GetAnimationTime(v9, a3, a4);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v7;
}
