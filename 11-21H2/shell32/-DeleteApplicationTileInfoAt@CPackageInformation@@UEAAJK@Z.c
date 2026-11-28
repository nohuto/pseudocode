/*
 * XREFs of ?DeleteApplicationTileInfoAt@CPackageInformation@@UEAAJK@Z @ 0x1804778D0
 * Callers:
 *     <none>
 * Callees:
 *     memmove_0 @ 0x180134717 (memmove_0.c)
 *     ??_G?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x180477600 (--_G-$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CPackageInformation::DeleteApplicationTileInfoAt(CPackageInformation *this, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v5; // rdx

  v2 = a2;
  if ( (unsigned __int64)a2 >= *((_QWORD *)this + 3) )
    return 2147650721LL;
  Microsoft::WRL::ComPtr<IApplicationTileInformation>::`scalar deleting destructor'((__int64 *)(*((_QWORD *)this + 2)
                                                                                              + 8LL * a2));
  v5 = *((_QWORD *)this + 3);
  if ( v2 != v5 - 1 )
  {
    memmove_0(
      (void *)(*((_QWORD *)this + 2) + 8 * v2),
      (const void *)(*((_QWORD *)this + 2) + 8 * v2 + 8),
      8 * (v5 - v2) - 8);
    v5 = *((_QWORD *)this + 3);
  }
  *((_QWORD *)this + 3) = v5 - 1;
  return 0LL;
}
