/*
 * XREFs of ?Initialize@CTraceCollector@@UEAAKXZ @ 0x140018FB0
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140018C80 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?Initialize@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJK@Z @ 0x140019008 (-Initialize@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJK@Z.c)
 *     ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x140019C50 (-Initialize@CDataStoreObject@@MEAAKXZ.c)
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
