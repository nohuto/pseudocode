/*
 * XREFs of ??1ReferenceCounted@@UEAA@XZ
 * Callers:
 *     ??1DMMVIDEOPRESENTSOURCESET@@UEAA@XZ
 *     ??1DMMVIDEOPRESENTTARGET@@UEAA@XZ
 *     ??1DMMVIDEOPRESENTTARGETSET@@UEAA@XZ
 *     ??1DMMVIDPN@@UEAA@XZ
 *     ??1DXGDISPLAYMANAGEROBJECT@@UEAA@XZ
 *     ??1DXGK_GAMMA_RAMP@@UEAA@XZ
 *     ??_E?$rc_buffer@U?$AlpcRequest@$07@DispBroker@@@@UEAAPEAXI@Z
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall ReferenceCounted::~ReferenceCounted(ReferenceCounted *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  *(_QWORD *)this = &ReferenceCounted::`vftable';
  if ( *((_DWORD *)this + 2) )
  {
    WdLogSingleEntry1(2LL, *((int *)this + 2));
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          *((int *)this + 2),
          v2,
          v3,
          0LL,
          0,
          -1,
          L"Reference counted instance being destroyed still has %I64d outstanding references on it!",
          *((_DWORD *)this + 2),
          0,
          0,
          0,
          0);
      }
    }
  }
}
