/*
 * XREFs of ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ
 * Callers:
 *     ?EncryptThreadProc@CEncryptionContextMenu@@CAKPEAX@Z
 * Callees:
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ
 *     ?Release@CFolderContentsInfo@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SHFusionDialogBoxParam
 */

__int64 __fastcall CEncryptionContextMenu::_Encrypt(CEncryptionContextMenu *this, __int64 a2, __int64 a3)
{
  unsigned int inited; // eax
  unsigned int v5; // edi
  __int64 v6; // rax
  CFolderContentsInfo *Ptr; // rsi
  CEncryptFilePropSheetPage *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &ShellTask_Encrypt_EncryptThread_Start, a3, 1u, &v12);
  }
  if ( (unsigned int)CFilePropSheetPage::InitCommonPrsht(*((CFilePropSheetPage **)this + 10)) )
  {
    v5 = 0;
    goto LABEL_24;
  }
  if ( *((_DWORD *)this + 14) == 1 )
  {
    inited = CEncryptFilePropSheetPage::InitSinglePrshtNoDlg(*((CEncryptFilePropSheetPage **)this + 10));
  }
  else
  {
    v5 = 1;
    if ( *((_DWORD *)this + 14) <= 1u )
    {
      goto LABEL_9;
    }
    inited = CEncryptFilePropSheetPage::InitMultiplePrshtNoDlg(*((CEncryptFilePropSheetPage **)this + 10));
  }
  v5 = inited;
LABEL_9:
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 10);
    if ( *((_DWORD *)this + 18) )
    {
      *(_DWORD *)(v6 + 1348) = 0;
      *(_DWORD *)(*((_QWORD *)this + 10) + 1352LL) = 1;
    }
    else
    {
      *(_DWORD *)(v6 + 1352) = 0;
    }
    if ( (!*(_DWORD *)(*((_QWORD *)this + 10) + 1300LL)
       || *((_DWORD *)this + 14) <= 1u && PathIsDirectoryEmptyW((LPCWSTR)this + 52)
       || (v5 = SHFusionDialogBoxParam(
                  g_hinst,
                  (LPCWSTR)0x420,
                  *((HWND *)this + 8),
                  (DLGPROC)CFilePropSheetPage::s_RecursivePromptDlgProc,
                  *((_QWORD *)this + 10))) != 0)
      && (int)CFilePropSheetPage::GetFolderContentsInfo(
                *((CFilePropSheetPage **)this + 10),
                (struct CFolderContentsInfo **)&v12) >= 0 )
    {
      Ptr = (CFolderContentsInfo *)v12.Ptr;
      if ( *(_DWORD *)(v12.Ptr + 656)
        || (v8 = (CEncryptFilePropSheetPage *)*((_QWORD *)this + 10), *((_DWORD *)v8 + 324)) )
      {
        CFilePropSheetPage::ApplyMultipleFileAttributes(*((CFilePropSheetPage **)this + 10));
      }
      else
      {
        CEncryptFilePropSheetPage::ApplySingleFileAttributesNoDlg(v8, *((_QWORD *)this + 8));
      }
      CFolderContentsInfo::Release(Ptr);
    }
  }
LABEL_24:
  (*(void (__fastcall **)(CEncryptionContextMenu *))(*(_QWORD *)this + 16LL))(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v9, &ShellTask_Encrypt_EncryptThread_Stop, v10, 1u, &v12);
  }
  return v5;
}
