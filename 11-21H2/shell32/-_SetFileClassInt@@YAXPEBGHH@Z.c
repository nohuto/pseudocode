/*
 * XREFs of ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x180032438
 * Callers:
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180004E30 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180005AAC (-_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImage.c)
 *     ?GetThumbnailCutoffFromType@@YAIPEBG@Z @ 0x1804E7728 (-GetThumbnailCutoffFromType@@YAIPEBG@Z.c)
 * Callees:
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x1800324E4 (-_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall _SetFileClassInt(const unsigned __int16 *a1, int a2, __int64 a3)
{
  int v3; // ebx
  __int64 v4; // rdi
  RTL_SRWLOCK *v6; // rax
  struct FILECLASSENTRY *v7; // rax
  RTL_SRWLOCK *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  _BYTE v11[16]; // [rsp+30h] [rbp-28h] BYREF

  v3 = a3;
  v4 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, &FileClassStore_SetFileClassInt_Start, a3, 1LL, v11);
  v6 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockExclusive(v6);
  v7 = _LookupForSet(a1);
  if ( v7 )
    *((_DWORD *)v7 + v4) = v3;
  v8 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockExclusive(v8);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v9, &FileClassStore_SetFileClassInt_Stop, v10, 1LL, v11);
}
