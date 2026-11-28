/*
 * XREFs of ?IsSDCard@CMtPtLocal@@UEAAHXZ @ 0x1803C2D10
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x1803C0E90 (-GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z.c)
 */

__int64 __fastcall CMtPtLocal::IsSDCard(CMtPtLocal *this)
{
  int BusType; // eax
  unsigned int v2; // ecx
  _STORAGE_BUS_TYPE v4; // [rsp+38h] [rbp+10h] BYREF

  BusType = CMtPtLocal::GetBusType(this, &v4);
  v2 = 0;
  if ( BusType >= 0 )
    return v4 == BusTypeSd;
  return v2;
}
