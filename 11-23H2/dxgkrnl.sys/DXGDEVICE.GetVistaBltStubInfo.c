/*
 * XREFs of ?GetVistaBltStubInfo@DXGDEVICE@@QEAAPEAUVISTABLTSTUBINFO@@H@Z
 * Callers:
 *     ?HandleVistaBltStub@DXGCONTEXT@@QEAAJ_KHPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@IPEAIPEAPEAV1@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

struct VISTABLTSTUBINFO *__fastcall DXGDEVICE::GetVistaBltStubInfo(DXGDEVICE *this, int a2)
{
  PVOID v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8

  if ( a2 )
  {
    if ( !*((_QWORD *)this + 243) )
    {
      v3 = operator new[](0x10uLL, 0x4B677844u, POOL_FLAG_PAGED);
      *((_QWORD *)this + 243) = v3;
      if ( !v3 )
      {
        WdLogSingleEntry1(6LL, 1088LL);
        if ( bTracingEnabled )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
          {
            McTemplateK0zqqzxxxxx_EtwWriteTransfer(
              v5,
              v4,
              v6,
              0LL,
              1,
              -1,
              L"Failed to allocate Vista BLT stub info",
              64,
              0,
              0,
              0,
              0);
          }
        }
      }
    }
  }
  return (struct VISTABLTSTUBINFO *)*((_QWORD *)this + 243);
}
