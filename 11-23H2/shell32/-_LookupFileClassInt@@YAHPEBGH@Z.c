/*
 * XREFs of ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x18053BCE0
 * Callers:
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x1801D3E6C (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180570A30 (-_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImage.c)
 *     ?GetThumbnailCutoffFromType@@YAIPEBG@Z @ 0x180581AFC (-GetThumbnailCutoffFromType@@YAIPEBG@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x1801D0CF4 (-VerifyFileClassTableIsCurrent@@YA_NXZ.c)
 *     ?GetItemPtr@?$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z @ 0x18053BC6C (-GetItemPtr@-$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z.c)
 */

__int64 __fastcall _LookupFileClassInt(const unsigned __int8 *a1, int a2, __int64 a3)
{
  __int64 v4; // rbx
  RTL_SRWLOCK *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  CByteHashTable **v10; // rax
  int ItemPtr; // eax
  unsigned __int8 *v12; // rcx
  unsigned int v13; // ebx
  RTL_SRWLOCK *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned __int8 *v18[2]; // [rsp+30h] [rbp-28h] BYREF

  v4 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &FileClassStore_LookupFileClassInt_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v18);
  v5 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockShared(v5);
  if ( !VerifyFileClassTableIsCurrent(v7, v6)
    || (v10 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable(v9, v8),
        ItemPtr = CHashTableOfStructs<FILECLASSENTRY>::GetItemPtr(*v10, a1, v18),
        v12 = v18[0],
        ItemPtr < 0) )
  {
    v12 = (unsigned __int8 *)&unk_18078BCC0;
  }
  v13 = *(_DWORD *)&v12[4 * v4];
  v14 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockShared(v14);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v15,
      &FileClassStore_LookupFileClassInt_Stop,
      v16,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v18);
  return v13;
}
