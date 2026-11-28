/*
 * XREFs of ?s_ThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z @ 0x180530930
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CRichPreviewBackgroundThreadData@@UEAAKXZ @ 0x18052F590 (-Release@CRichPreviewBackgroundThreadData@@UEAAKXZ.c)
 *     ?Release@CRichPreviewThreadParams@@UEAAKXZ @ 0x18052F630 (-Release@CRichPreviewThreadParams@@UEAAKXZ.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::s_ThreadProc(int *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  char v5; // r14
  DWORD v6; // edi
  __int64 v7; // rcx
  DWORD v8; // eax
  HWND v9; // rcx
  CRichPreviewBackgroundThreadData *v10; // rcx
  MSG Msg; // [rsp+30h] [rbp-50h] BYREF
  HANDLE pHandles[2]; // [rsp+60h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_RichPreview_PreviewThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pHandles);
  if ( a1 )
  {
    if ( a1[16] >= 0 )
    {
      v4 = *((_QWORD *)a1 + 7);
      v5 = 1;
      while ( 1 )
      {
        pHandles[0] = 0LL;
        v6 = 0;
        v7 = *(_QWORD *)(v4 + 128);
        if ( v7 && *(_BYTE *)(v4 + 136) )
          v6 = (*(int (__fastcall **)(__int64, HANDLE *))(*(_QWORD *)v7 + 48LL))(v7, pHandles) >= 0;
        v8 = MsgWaitForMultipleObjects(v6, pHandles, 0, 0xFFFFFFFF, 0x1CFFu);
        if ( v8 == v6 )
          break;
        if ( v6 == 1 )
        {
          if ( !v8 )
          {
            v9 = *(HWND *)(v4 + 56);
            if ( v9 )
              PostMessageW(v9, 0x408u, 0LL, 0LL);
          }
LABEL_14:
          CloseHandle(pHandles[0]);
        }
LABEL_15:
        if ( !v5 )
          goto LABEL_16;
      }
      while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      {
        if ( Msg.message == 18 )
        {
          v5 = 0;
          break;
        }
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
      if ( v6 != 1 )
        goto LABEL_15;
      goto LABEL_14;
    }
LABEL_16:
    v10 = (CRichPreviewBackgroundThreadData *)*((_QWORD *)a1 + 7);
    *((_QWORD *)a1 + 7) = 0LL;
    if ( v10 )
      CRichPreviewBackgroundThreadData::Release(v10);
    CRichPreviewThreadParams::Release((CRichPreviewThreadParams *)a1);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_RichPreview_PreviewThread_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pHandles);
  return 0LL;
}
