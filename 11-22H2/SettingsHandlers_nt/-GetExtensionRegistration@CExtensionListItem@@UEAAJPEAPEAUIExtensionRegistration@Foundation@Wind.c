/*
 * XREFs of ?GetExtensionRegistration@CExtensionListItem@@UEAAJPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x180219630
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180210B38 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CExtensionListItem::GetExtensionRegistration(
        CExtensionListItem *this,
        struct Windows::Foundation::IExtensionRegistration **a2)
{
  unsigned int v2; // ebx
  __int64 *v3; // rdi

  v2 = 0;
  v3 = (__int64 *)((char *)this + 32);
  *a2 = 0LL;
  if ( *((_QWORD *)this + 4) )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v3);
    *a2 = (struct Windows::Foundation::IExtensionRegistration *)*v3;
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v2;
}
