/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x18000F94C
 * Callers:
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18000C958 (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18000EBF8 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x18000F660 (-ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z.c)
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x1801B627A (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 *     SHStampIcon @ 0x18031FAC8 (SHStampIcon.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
void __fastcall wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::reset(
        HICON *a1,
        HICON a2)
{
  HICON v4; // rsi
  DWORD LastError; // ebx

  v4 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    DestroyIcon(v4);
    SetLastError(LastError);
  }
  *a1 = a2;
}
