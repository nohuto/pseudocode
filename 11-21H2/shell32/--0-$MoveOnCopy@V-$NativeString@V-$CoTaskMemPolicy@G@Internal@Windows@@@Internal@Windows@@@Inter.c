/*
 * XREFs of ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18047A344
 * Callers:
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ @ 0x18047A800 (-Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        __int64 a1)
{
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  return a1;
}
