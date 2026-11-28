/*
 * XREFs of ?EnableLogger@CUserAssist@@UEAAJPEBU_GUID@@H@Z @ 0x18061C9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z @ 0x180060C24 (-_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

__int64 __fastcall CUserAssist::EnableLogger(CUserAssist *this, struct _GUID *a2, int a3)
{
  struct UALOG_INFO near **UALogInfo; // rax
  unsigned int v6; // ebx
  HWND WindowW; // rax

  UALogInfo = _GetUALogInfo(a2);
  v6 = 0;
  if ( UALogInfo )
  {
    *((_BYTE *)UALogInfo + 8) = a3 != 0;
    if ( a3 )
    {
      if ( IsEqualGUID(a2, &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea) )
      {
        WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
        if ( WindowW )
          SendNotifyMessageW(WindowW, 0x5CCu, 0LL, 0LL);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v6;
}
