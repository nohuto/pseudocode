/*
 * XREFs of ?Initialize@CTraceCollector@@UEAAKXZ @ 0x140029260
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140028D14 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x1400292C0 (-Initialize@CDataStoreObject@@MEAAKXZ.c)
 *     ?Initialize@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJK@Z @ 0x140029318 (-Initialize@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJK@Z.c)
 */

__int64 __fastcall CTraceCollector::Initialize(CTraceCollector *this)
{
  unsigned int v2; // edx
  unsigned int v3; // ebx
  int v4; // eax

  v3 = CDataStoreObject::Initialize(this);
  if ( !v3 )
  {
    v4 = Microsoft::Diagnostics::UtcApiWrapper::Initialize((CTraceCollector *)((char *)this + 104), v2);
    if ( v4 < 0 )
    {
      v3 = (unsigned __int16)v4;
      if ( (v4 & 0x1FFF0000) != 0x70000 )
        return (unsigned int)v4;
    }
  }
  return v3;
}
