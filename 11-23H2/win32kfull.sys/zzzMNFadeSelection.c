/*
 * XREFs of ?zzzMNFadeSelection@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 * Callers:
 *     ?xxxMNDismissWithNotify@@YAXPEAUtagMENUSTATE@@AEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@I_J@Z
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     __security_check_cookie
 *     MNGetPopupFromMenu
 *     NtGdiBitBltInternal
 *     zzzShowFade
 */

__int64 __fastcall zzzMNFadeSelection(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  HWND v6; // rbx
  _DWORD *v7; // r9
  HDC v8; // rsi
  HDC DCEx; // rbx
  HDC v10; // rdx
  __int64 v12[2]; // [rsp+60h] [rbp-38h] BYREF
  struct tagRECT v13; // [rsp+70h] [rbp-28h] BYREF

  SmartObjStackRefBase<tagPOPUPMENU>::Init(v12, 0LL);
  if ( gbDisableAlpha
    || ((unsigned int)gpdwCPUserPreferencesMask & 0x80000400) != 0x80000400
    || (unsigned int)CInputGlobals::GetLastInputType(gpInputGlobals) == 1
    || (unsigned int)CInputGlobals::GetLastInputType(gpInputGlobals) == 4
    || (unsigned __int8)CInputGlobals::WasLastInputJournalling(gpInputGlobals) )
  {
    goto LABEL_12;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( !v4 )
  {
    v4 = **(_QWORD **)a1;
  }
  v5 = MNGetPopupFromMenu(v4, 0LL);
  SmartObjStackRefBase<tagPOPUPMENU>::operator=(v12, v5);
  if ( !*(_QWORD *)v12[0]
    || (v6 = *(HWND *)(*(_QWORD *)v12[0] + 16LL)) == 0LL
    || (v7 = *(_DWORD **)a2,
        v13.left = *(_DWORD *)(*((_QWORD *)v6 + 5) + 104LL) + *(_DWORD *)(*(_QWORD *)a2 + 64LL),
        v13.top = v7[17] + *(_DWORD *)(*((_QWORD *)v6 + 5) + 108LL),
        v13.right = v13.left + v7[18],
        v13.bottom = v13.top + v7[19],
        (v8 = CreateFadeInternal(
                0LL,
                &v13,
                350,
                (*(_DWORD *)(*((_QWORD *)v6 + 5) + 288LL) & 0xF) == 0 ? 0x100 : 0,
                *(_DWORD *)(*((_QWORD *)v6 + 5) + 288LL))) == 0LL) )
  {
LABEL_12:
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v12);
    return 0LL;
  }
  else
  {
    DCEx = _GetDCEx(v6, 0LL, 0x40010000u);
    NtGdiBitBltInternal(
      v8,
      0,
      0,
      *(_DWORD *)(*(_QWORD *)a2 + 72LL),
      *(_DWORD *)(*(_QWORD *)a2 + 76LL),
      DCEx,
      *(_DWORD *)(*(_QWORD *)a2 + 64LL),
      *(_DWORD *)(*(_QWORD *)a2 + 68LL),
      13369376,
      0,
      0);
    _ReleaseDC((HWND)DCEx, v10);
    zzzShowFade();
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v12);
    return 1LL;
  }
}
