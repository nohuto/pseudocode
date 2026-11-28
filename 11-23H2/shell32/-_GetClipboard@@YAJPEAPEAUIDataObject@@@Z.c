/*
 * XREFs of ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x1801A565C
 * Callers:
 *     Def_ArePasteEffectsAvailable @ 0x1800288F0 (Def_ArePasteEffectsAvailable.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x1802BF408 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AXXZ@Z @ 0x18001D9B4 (-get@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AX.c)
 *     ?get@?$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z @ 0x18001DCEC (-get@-$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x1801A4E26 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?IsEnabled@Shell32LoggingTelemetry@@SA_NE_K@Z @ 0x1801A5492 (-IsEnabled@Shell32LoggingTelemetry@@SA_NE_K@Z.c)
 */

__int64 __fastcall _GetClipboard(LPDATAOBJECT *ppDataObj)
{
  int v2; // ebp
  HWND ClipboardOwner; // rax
  __int64 v4; // rcx
  unsigned int Clipboard; // ebx
  DWORD v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rcx
  _DWORD *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int v13; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+58h] [rbp+10h] BYREF

  *ppDataObj = 0LL;
  v2 = 5;
  ClipboardOwner = GetClipboardOwner();
  if ( ClipboardOwner && IsHungAppWindow(ClipboardOwner) )
  {
    Clipboard = -2147023436;
  }
  else
  {
    v6 = 0;
    while ( 1 )
    {
      Clipboard = OleGetClipboard(ppDataObj);
      if ( Clipboard != -2147221040 )
        break;
      if ( !--v2 )
        break;
      Sleep(v6);
      if ( v6 )
        v6 *= 2;
      else
        v6 = 1;
    }
  }
  if ( Shell32LoggingTelemetry::IsEnabled(v4) )
  {
    wil::details::static_lazy<Shell32LoggingTelemetry>::get(
      v7,
      (void (__cdecl *)())_lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_);
    v9 = (_DWORD *)wil::details::static_lazy<Shell32Logging>::get(
                     v8,
                     (void (__cdecl *)())_lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_)[1];
    if ( *v9 > 5u )
    {
      v13 = 5 - v2;
      v14 = Clipboard;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v9,
        byte_180753669,
        v10,
        v11,
        (__int64)&v14,
        (__int64)&v13);
    }
  }
  return Clipboard;
}
