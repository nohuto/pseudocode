/*
 * XREFs of ?_SetFileClassInt@@YAXPEBGHH@Z
 * Callers:
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z
 *     ?GetThumbnailCutoffFromType@@YAIPEBG@Z
 * Callees:
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall _SetFileClassInt(const unsigned __int8 *a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 v4; // rdi
  RTL_SRWLOCK *v6; // rax
  struct FILECLASSENTRY *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  RTL_SRWLOCK *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+30h] [rbp-28h] BYREF

  v3 = a3;
  v4 = (int)a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)a1, &FileClassStore_SetFileClassInt_Start, a3, 1u, &v13);
  }
  v6 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(a1, a2);
  AcquireSRWLockExclusive(v6);
  v7 = _LookupForSet(a1);
  if ( v7 )
  {
    *((_DWORD *)v7 + v4) = v3;
  }
  v10 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v9, v8);
  ReleaseSRWLockExclusive(v10);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v11, &FileClassStore_SetFileClassInt_Stop, v12, 1u, &v13);
  }
}
