/*
 * XREFs of ?GetCount@?$CComSafeArray@M$03@ATL@@QEBAKI@Z
 * Callers:
 *     ?LoadSessionConfiguration@CPerStreamVolumeAudioSession@@AEAAJXZ
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

__int64 __fastcall ATL::CComSafeArray<float,4>::GetCount(SAFEARRAY **a1)
{
  HRESULT LBound; // eax
  HRESULT UBound; // eax
  LONG v5; // [rsp+30h] [rbp+8h] BYREF
  LONG plUbound; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  plUbound = 0;
  LBound = SafeArrayGetLBound(*a1, 1u, &v5);
  if ( LBound < 0 )
  {
    ATL::AtlThrowImpl(LBound);
  }
  UBound = SafeArrayGetUBound(*a1, 1u, &plUbound);
  if ( UBound < 0 )
  {
    ATL::AtlThrowImpl(UBound);
  }
  return (unsigned int)(plUbound - v5 + 1);
}
