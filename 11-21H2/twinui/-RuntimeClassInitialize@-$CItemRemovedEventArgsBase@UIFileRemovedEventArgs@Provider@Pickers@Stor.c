/*
 * XREFs of ?RuntimeClassInitialize@?$CItemRemovedEventArgsBase@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@@@UEAAJPEBG@Z @ 0x18030B710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemRemovedEventArgsBase<Windows::Storage::Pickers::Provider::IFileRemovedEventArgs>::RuntimeClassInitialize(
        __int64 a1,
        const WCHAR *a2)
{
  if ( a2 )
    return Windows::Internal::String::_InitializeHelper((HSTRING *)(a1 + 32), a2);
  else
    return 2147500035LL;
}
