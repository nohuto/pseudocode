/*
 * XREFs of ?GetGrantedDynamicObjectCount@CSpatialCrossProcessBaseEndpoint@@IEAAJPEAI@Z
 * Callers:
 *     ?GetGrantedDynamicObjectCount@CSpatialCrossProcessClientEndpoint@@UEAAJPEAI@Z
 *     ?GetObjectsAvailableForRendering@CSpatialCrossProcessBaseEndpoint@@IEAAJPEAI0@Z
 * Callees:
 *     ?SpatialCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?ValidateBlockDescriptors@CSpatialCrossProcessBaseEndpoint@@AEAAJXZ
 */

__int64 __fastcall CSpatialCrossProcessBaseEndpoint::GetGrantedDynamicObjectCount(
        SpatialBlock **this,
        unsigned int *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r9
  unsigned int v6; // edx
  signed __int64 v7; // rax
  unsigned int v8; // ecx

  *a2 = 0;
  v4 = CSpatialCrossProcessBaseEndpoint::ValidateBlockDescriptors(this);
  if ( (v4 & 0x80000000) == 0 )
  {
    while ( 1 )
    {
      v6 = _InterlockedCompareExchange((volatile signed __int32 *)this[163] + 5, 0, 0);
      if ( v6 > *((_DWORD *)this + 73) )
      {
        break;
      }
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)this[163] + 16, 0, 0) & 0x40) != 0 )
      {
        *a2 = v6;
      }
      else
      {
        v7 = _InterlockedCompareExchange64((volatile signed __int64 *)this[163] + 7, 0LL, 0LL);
        v8 = v7 + HIDWORD(v7);
        if ( v6 < (int)v7 + HIDWORD(v7) )
        {
          v8 = v6;
        }
        *a2 = v8;
      }
      if ( v6 == _InterlockedCompareExchange((volatile signed __int32 *)this[163] + 5, 0, 0) )
      {
        return v4;
      }
    }
    v4 = -2005139387;
  }
  SpatialCPTraceLoggingErrorHelper("CSpatialCrossProcessBaseEndpoint::GetGrantedDynamicObjectCount", 736, v4, v5);
  return v4;
}
