/*
 * XREFs of ?RuntimeClassInitialize@?$CItemRemovedEventArgsBase@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z
 */

__int64 __fastcall CItemRemovedEventArgsBase<Windows::Storage::Pickers::Provider::IFileRemovedEventArgs>::RuntimeClassInitialize(
        __int64 a1,
        const unsigned __int16 *a2)
{
  if ( a2 )
  {
    return Windows::Internal::String::_InitializeHelper((HSTRING *)(a1 + 32), a2);
  }
  else
  {
    return 2147500035LL;
  }
}
