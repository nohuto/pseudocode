/*
 * XREFs of ?NotifyUpdate@CCompositionSurfaceBitmap@@UEAAX_N00PEBVCRegion@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

void __fastcall CCompositionSurfaceBitmap::NotifyUpdate(
        CCompositionSurfaceBitmap *this,
        __int64 a2,
        char a3,
        char a4,
        const struct CRegion *a5)
{
  unsigned int v5; // edx

  v5 = 0;
  if ( !a3 && !a4 )
  {
    v5 = 1;
    *((_QWORD *)this + 3) = a5;
  }
  CResource::NotifyOnChanged((__int64)this - 88, v5, (__int64)this - 88);
}
