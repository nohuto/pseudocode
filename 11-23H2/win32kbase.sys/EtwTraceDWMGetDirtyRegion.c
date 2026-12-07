/*
 * XREFs of EtwTraceDWMGetDirtyRegion
 * Callers:
 *     <none>
 * Callees:
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GrepGetRegionPtrData@@YAKPEAVREGION@@KPEAU_RGNDATA@@@Z
 *     McTemplateK0xqnqNR3_EtwWriteTransfer
 */

void __fastcall EtwTraceDWMGetDirtyRegion(__int64 a1, int a2, struct REGION *a3)
{
  DWORD RegionPtrData; // eax
  DWORD v7; // esi
  struct _RGNDATA *v8; // rax
  char *v9; // rbx
  __int64 v10; // r8
  int v11; // [rsp+20h] [rbp-38h]

  if ( a3 )
  {
    if ( (*(_QWORD *)&W32kEtwEnabledKeyword & 0x8000000000001000uLL) != 0
      && (unsigned __int8)(byte_1C0279068 - 1) > 2u
      && (qword_1C0279050 & 0x8000000000001000uLL) != 0
      && (qword_1C0279058 & 0x8000000000001000uLL) == qword_1C0279058 )
    {
      RegionPtrData = GrepGetRegionPtrData(a3, 0, 0LL);
      v7 = RegionPtrData;
      if ( RegionPtrData )
      {
        v8 = (struct _RGNDATA *)NSInstrumentation::CLeakTrackingAllocator::Allocate(
                                  gpLeakTrackingAllocator,
                                  260LL,
                                  RegionPtrData,
                                  0x79737355u);
        v9 = (char *)v8;
        if ( v8 )
        {
          if ( (unsigned int)GrepGetRegionPtrData(a3, v7, v8) )
          {
            if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
            {
              v11 = a2;
              McTemplateK0xqnqNR3_EtwWriteTransfer((__int64)(v9 + 16), &DWMGetRgnEvent, v10, a1, v11);
            }
          }
          NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v9);
        }
      }
    }
  }
}
