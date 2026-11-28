/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18051F4B4
 * Callers:
 *     _lambda_a62cc475107bce874aeb82052257457c_::operator() @ 0x180126220 (_lambda_a62cc475107bce874aeb82052257457c_--operator().c)
 *     ?OnEvent@CCIDGroupControl@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18051EF80 (-OnEvent@CCIDGroupControl@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?SetLabelColor@CCIDGroupControl@@AEAAXXZ @ 0x18051F17C (-SetLabelColor@CCIDGroupControl@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        void **a1,
        void *a2)
{
  void *v4; // rsi
  DWORD LastError; // ebx

  v4 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    CloseThemeData(v4);
    SetLastError(LastError);
  }
  *a1 = a2;
}
