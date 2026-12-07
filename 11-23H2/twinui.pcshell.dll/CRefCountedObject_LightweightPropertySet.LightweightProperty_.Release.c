/*
 * XREFs of ?Release@?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CRefCountedObject<LightweightPropertySet::LightweightProperty>::Release(volatile signed __int32 *a1)
{
  unsigned __int32 v2; // edi
  HSTRING v3; // rcx

  v2 = _InterlockedDecrement(a1 + 6);
  if ( !v2 && a1 )
  {
    v3 = (HSTRING)*((_QWORD *)a1 + 1);
    if ( v3 )
    {
      WindowsDeleteString(v3);
    }
    operator delete((void *)a1);
  }
  return v2;
}
