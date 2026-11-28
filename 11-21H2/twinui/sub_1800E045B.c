/*
 * XREFs of sub_1800E045B @ 0x1800E045B
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void sub_1800E045B(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        std::_Ref_count_base *a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        HSTRING string,
        ...)
{
  va_list va; // [rsp+A0h] [rbp+A0h] BYREF

  va_start(va, string);
  if ( string )
    WindowsDeleteString(string);
  if ( a8 )
    std::_Ref_count_base::_Decref(a8);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)va);
  JUMPOUT(0x180050AF6LL);
}
