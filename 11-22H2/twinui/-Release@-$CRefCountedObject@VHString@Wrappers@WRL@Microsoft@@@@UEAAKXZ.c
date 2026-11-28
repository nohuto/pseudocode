/*
 * XREFs of ?Release@?$CRefCountedObject@VHString@Wrappers@WRL@Microsoft@@@@UEAAKXZ @ 0x1803B8260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefCountedObject<Microsoft::WRL::Wrappers::HString>::Release(__int64 a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v2 && a1 )
  {
    WindowsDeleteString(*(HSTRING *)(a1 + 8));
    *(_QWORD *)(a1 + 8) = 0LL;
    operator delete((void *)a1);
  }
  return v2;
}
