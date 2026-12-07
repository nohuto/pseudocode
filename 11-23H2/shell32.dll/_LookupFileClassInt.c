/*
 * XREFs of ?_LookupFileClassInt@@YAHPEBGH@Z
 * Callers:
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z
 *     ?GetThumbnailCutoffFromType@@YAIPEBG@Z
 * Callees:
 *     ?GetItemPtr@?$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z
 *     ?VerifyFileClassTableIsCurrent@@YA_NXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall _LookupFileClassInt(const unsigned __int8 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  RTL_SRWLOCK *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  CByteHashTable **v10; // rax
  int ItemPtr; // eax
  _DWORD *Ptr; // rcx
  unsigned int v13; // ebx
  RTL_SRWLOCK *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+30h] [rbp-28h] BYREF

  v4 = (int)a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)a1, &FileClassStore_LookupFileClassInt_Start, a3, 1u, &v18);
  }
  v5 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(a1, a2);
  AcquireSRWLockShared(v5);
  if ( !VerifyFileClassTableIsCurrent(v7, v6)
    || (v10 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable(v9, v8),
        ItemPtr = CHashTableOfStructs<FILECLASSENTRY>::GetItemPtr(*v10, a1, (unsigned __int8 **)&v18),
        Ptr = (_DWORD *)v18.Ptr,
        ItemPtr < 0) )
  {
    Ptr = &unk_18078BCC0;
  }
  v13 = Ptr[v4];
  v14 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(Ptr, v8);
  ReleaseSRWLockShared(v14);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v15, &FileClassStore_LookupFileClassInt_Stop, v16, 1u, &v18);
  }
  return v13;
}
