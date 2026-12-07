/*
 * XREFs of ?SetVisualInputSink@CApplicationChannel@DirectComposition@@QEAAJIPEAX@Z
 * Callers:
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 * Callees:
 *     ?EnsureWriteableInteraction@CVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@_N1PEBGPEAPEAVCInteractionMarshaler@2@@Z
 *     ?LookupResourceMarshaler@CApplicationChannel@DirectComposition@@QEAAPEAVCResourceMarshaler@2@I@Z
 *     ?PutResourceOnUpdatedList@CApplicationChannel@DirectComposition@@QEAAXPEAVCResourceMarshaler@2@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DirectComposition::CApplicationChannel::SetVisualInputSink(
        DirectComposition::CApplicationChannel *this,
        int a2,
        void *a3)
{
  struct DirectComposition::CResourceMarshaler *v5; // rax
  DirectComposition::CVisualMarshaler *v6; // rax
  int v7; // r11d
  struct DirectComposition::CResourceMarshaler *v8; // rdi
  struct DirectComposition::CResourceMarshaler *v10; // [rsp+30h] [rbp-18h] BYREF
  char v11; // [rsp+68h] [rbp+20h] BYREF

  v10 = 0LL;
  v11 = 0;
  v5 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(this, a2);
  if ( v5 )
  {
    v6 = (DirectComposition::CVisualMarshaler *)(*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v5 + 168LL))(v5);
    if ( v6 )
    {
      v7 = DirectComposition::CVisualMarshaler::EnsureWriteableInteraction(v6, this, 1, 0, L"SetInputSink", &v10);
      if ( v7 >= 0 )
      {
        v8 = v10;
        v7 = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *, _QWORD, void *, char *))(*(_QWORD *)v10 + 232LL))(
               v10,
               0LL,
               a3,
               &v11);
        if ( v7 >= 0 )
        {
          if ( v11 )
          {
            DirectComposition::CApplicationChannel::PutResourceOnUpdatedList(this, v8);
          }
        }
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return (unsigned int)v7;
}
