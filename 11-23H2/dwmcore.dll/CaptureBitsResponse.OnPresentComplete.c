/*
 * XREFs of ?OnPresentComplete@CaptureBitsResponse@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateSectionBitmap@CaptureBitsResponse@@IEAAJXZ
 *     ?GetBits@CaptureBitsResponse@@IEAAJXZ
 *     ?MapSectionBitmap@CaptureBitsResponse@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CaptureBitsResponse::OnPresentComplete(DWORD *this)
{
  signed __int32 SectionBitmap; // eax
  __int64 v3; // rcx
  unsigned __int32 v4; // ebx
  signed __int32 v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  signed __int32 Bits; // eax
  __int64 v10; // rcx
  signed __int32 v11; // eax
  __int64 v12; // rcx
  unsigned __int32 v13; // ebx

  SectionBitmap = CaptureBitsResponse::CreateSectionBitmap(this);
  v4 = SectionBitmap;
  if ( SectionBitmap < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v3, 0LL, 0, SectionBitmap, 0x50u, 0LL);
  }
  else
  {
    v5 = CaptureBitsResponse::MapSectionBitmap((CaptureBitsResponse *)this);
    v4 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, v5, 0x52u, 0LL);
    }
    else
    {
      Bits = CaptureBitsResponse::GetBits((CaptureBitsResponse *)this, v6, v8);
      v4 = Bits;
      if ( Bits < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, Bits, 0x56u, 0LL);
      }
    }
  }
  v11 = (*(__int64 (__fastcall **)(DWORD *, _QWORD))(*(_QWORD *)this + 56LL))(this, v4);
  v13 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v11, 0x59u, 0LL);
  }
  return v13;
}
