/*
 * XREFs of ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x18053C594
 * Callers:
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x1801D39FC (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180571310 (-_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImage.c)
 *     ?GetThumbnailCutoffFromType@@YAIPEBG@Z @ 0x1805823DC (-GetThumbnailCutoffFromType@@YAIPEBG@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x18053C478 (-_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z.c)
 */

void __fastcall _SetFileClassInt(const unsigned __int8 *a1, int a2, __int64 a3)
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
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &FileClassStore_SetFileClassInt_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  v6 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockExclusive(v6);
  v7 = _LookupForSet(a1);
  if ( v7 )
    *((_DWORD *)v7 + v4) = v3;
  v8 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockExclusive(v8);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v9,
      &FileClassStore_SetFileClassInt_Stop,
      v10,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
}
