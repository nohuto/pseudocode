/*
 * XREFs of ?IsFullscreenCXHRunning@@YA_NXZ @ 0x18024D57C
 * Callers:
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ @ 0x18024EF68 (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ.c)
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x1802D64D0 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 * Callees:
 *     <none>
 */

bool IsFullscreenCXHRunning(void)
{
  bool v0; // bl
  LSTATUS v1; // eax
  bool v2; // sf
  bool v3; // zf
  unsigned int pvData; // [rsp+60h] [rbp+18h] BYREF
  DWORD pdwType; // [rsp+68h] [rbp+20h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp+28h] BYREF
  HKEY hkey; // [rsp+78h] [rbp+30h] BYREF

  v0 = 0;
  v1 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CloudExperienceHost",
         0,
         0x20019u,
         &hkey);
  v2 = v1 < 0;
  if ( v1 > 0 )
    v2 = 1;
  if ( !v2 )
  {
    pdwType = 0;
    pcbData = 4;
    if ( !RegGetValueW(hkey, L"Fullscreen", L"FullscreenCXHRunning", 0x10000012u, &pdwType, &pvData, &pcbData) )
    {
      if ( pdwType != 4 )
      {
        if ( pcbData != 4 || (unsigned __int16)(pvData - 48) > 1u )
          goto LABEL_12;
        v3 = (_WORD)pvData == 49;
        goto LABEL_11;
      }
      v3 = pvData == 1;
      if ( pvData <= 1 )
LABEL_11:
        v0 = v3;
    }
LABEL_12:
    RegCloseKey(hkey);
  }
  return v0;
}
