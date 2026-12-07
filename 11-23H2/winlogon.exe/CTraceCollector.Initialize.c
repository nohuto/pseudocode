/*
 * XREFs of ?Initialize@CTraceCollector@@UEAAKXZ
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callees:
 *     ?Initialize@CDataStoreObject@@MEAAKXZ
 *     ?Initialize@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJK@Z
 */

__int64 __fastcall CTraceCollector::Initialize(CTraceCollector *this)
{
  unsigned int v2; // ebx
  int v3; // eax

  v2 = CDataStoreObject::Initialize(this);
  if ( !v2 )
  {
    v3 = Microsoft::Diagnostics::UtcApiWrapper::Initialize((CTraceCollector *)((char *)this + 104));
    if ( v3 < 0 )
    {
      v2 = (unsigned __int16)v3;
      if ( (v3 & 0x1FFF0000) != 0x70000 )
      {
        return (unsigned int)v3;
      }
    }
  }
  return v2;
}
