/*
 * XREFs of ??$MakeAndInitialize@VIInputHostLayoutChangesHandler@Shell@Internal@Windows@@V1234@PEAVUndockedSearchAppExperienceManager@@P85@EAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@_EP85@EAAJ02@_E@Details@WRL@Microsoft@@YAJPEAPEAVIInputHostLayoutChangesHandler@Shell@Internal@Windows@@$$QEAPEAVUndockedSearchAppExperienceManager@@$$QEAP87@EAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@33@_E$$QEAP87@EAAJ24@_E@Z
 * Callers:
 *     ?RegisterTouchKeyboardEventHandlers@UndockedSearchAppExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$RuntimeClassInitialize@VUndockedSearchAppExperienceManager@@@IInputHostLayoutChangesHandler@Shell@Internal@Windows@@QEAAJPEAVUndockedSearchAppExperienceManager@@P84@EAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@22@ZP84@EAAJ13@Z@Z
 *     ??0IInputHostLayoutChangesHandler@Shell@Internal@Windows@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VIInputHostLayoutChangesHandler@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall ___MakeAndInitialize_VIInputHostLayoutChangesHandler_Shell_Internal_Windows__V1234_PEAVUndockedSearchAppExperienceManager__P85_EAAJPEAUHWND____PEAUtagRECT__W4IHM_DISPLAY_MODE__11__EP85_EAAJ02__E_Details_WRL_Microsoft__YAJPEAPEAVIInputHostLayoutChangesHandler_Shell_Internal_Windows____QEAPEAVUndockedSearchAppExperienceManager____QEAP87_EAAJPEAUHWND____PEAUtagRECT__W4IHM_DISPLAY_MODE__33__E__QEAP87_EAAJ24__E_Z(
        Windows::Internal::Shell::IInputHostLayoutChangesHandler **a1,
        __int64 *a2,
        __int128 *a3,
        __int128 *a4)
{
  Windows::Internal::Shell::IInputHostLayoutChangesHandler *v8; // rax
  Windows::Internal::Shell::IInputHostLayoutChangesHandler *v9; // rax
  __int128 v10; // xmm0
  __int64 v11; // rdx
  __int128 v12; // xmm1
  Windows::Internal::Shell::IInputHostLayoutChangesHandler *v13; // rbx
  volatile int *v14; // rdx
  int v15; // edi
  signed __int64 v16; // rax
  signed __int64 v17; // rtt
  __int128 v19; // [rsp+20h] [rbp-38h] BYREF
  __int128 v20; // [rsp+30h] [rbp-28h] BYREF
  Windows::Internal::Shell::IInputHostLayoutChangesHandler *v21; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (Windows::Internal::Shell::IInputHostLayoutChangesHandler *)operator new(
                                                                     280LL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = Windows::Internal::Shell::IInputHostLayoutChangesHandler::IInputHostLayoutChangesHandler(v8);
    v10 = *a4;
    v11 = *a2;
    v12 = *a3;
    v21 = v9;
    v13 = v9;
    *((_QWORD *)&v19 + 1) = *((_QWORD *)&v10 + 1);
    v20 = v12;
    v15 = Windows::Internal::Shell::IInputHostLayoutChangesHandler::RuntimeClassInitialize<UndockedSearchAppExperienceManager>(
            (__int64)v9,
            v11,
            &v20,
            &v19,
            v10);
    if ( v15 >= 0 )
    {
      if ( v13 )
      {
        v16 = *((_QWORD *)v13 + 4);
        while ( v16 >= 0 )
        {
          if ( (_DWORD)v16 != 0x7FFFFFFF )
          {
            v17 = v16;
            v16 = _InterlockedCompareExchange64((volatile signed __int64 *)v13 + 4, v16 + 1, v16);
            if ( v17 != v16 )
            {
              continue;
            }
          }
          goto LABEL_8;
        }
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v16 + 16), v14);
      }
LABEL_8:
      *a1 = v13;
      v15 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::IInputHostLayoutChangesHandler>::InternalRelease((__int64 *)&v21);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v15;
}
