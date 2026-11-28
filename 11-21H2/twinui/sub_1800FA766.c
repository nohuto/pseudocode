/*
 * XREFs of sub_1800FA766 @ 0x1800FA766
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall sub_1800FA766(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        __int64 a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        __int64 a15,
        __int64 a16,
        void *a17)
{
  if ( a17 )
    operator delete(a17);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&a6);
  JUMPOUT(0x1800148EFLL);
}
