/*
 * XREFs of ?GetCapabilityDisplayInfoForCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAU_CAPABILITY_DISPLAY_INFO@1@@Z @ 0x180374644
 * Callers:
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x180374044 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CapabilityUtils::GetCapabilityDisplayInfoForCapabilitySid(
        CapabilityUtils *this,
        _QWORD *a2,
        struct CapabilityUtils::_CAPABILITY_DISPLAY_INFO **a3)
{
  signed int Error; // ebx
  void *v5; // rax
  LPWSTR StringSid; // [rsp+50h] [rbp+18h] BYREF

  StringSid = 0LL;
  if ( ConvertSidToStringSidW(this, &StringSid) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  v5 = bsearch_s(StringSid, &off_18047E6B0, 0x16uLL, 0x10uLL, CapabilityUtils::_CompareCapabilityDisplayInfo, 0LL);
  if ( v5 )
    *a2 = v5;
  else
    Error = -2147467259;
  LocalFree(StringSid);
  return (unsigned int)Error;
}
