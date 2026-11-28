/*
 * XREFs of ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x18002221C
 * Callers:
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180004E30 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180005AAC (-_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImage.c)
 *     ?GetThumbnailCutoffFromType@@YAIPEBG@Z @ 0x1804E7728 (-GetThumbnailCutoffFromType@@YAIPEBG@Z.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x18001E83C (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x18002237C (-VerifyFileClassTableIsCurrent@@YA_NXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801346FF (memcmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _LookupFileClassInt(unsigned __int8 *a1, int a2, __int64 a3)
{
  __int64 v4; // r15
  RTL_SRWLOCK *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rbx
  unsigned int v9; // esi
  unsigned int v10; // eax
  __int64 *v11; // rbx
  __int64 v12; // r14
  _DWORD *v13; // rcx
  unsigned int v14; // ebx
  RTL_SRWLOCK *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  _BYTE v19[16]; // [rsp+30h] [rbp-48h] BYREF

  v4 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, &FileClassStore_LookupFileClassInt_Start, a3, 1LL, v19);
  v5 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockShared(v5);
  if ( !VerifyFileClassTableIsCurrent() )
    goto LABEL_18;
  v6 = *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable();
  v7 = -1LL;
  do
    ++v7;
  while ( *(_WORD *)&a1[2 * v7] );
  v8 = *(_QWORD *)(v6 + 16);
  v9 = 2 * v7 + 2;
  if ( !v8 )
    goto LABEL_18;
  if ( *(_QWORD *)v6 )
  {
    v10 = (*(__int64 (__fastcall **)(unsigned __int8 *, _QWORD, _QWORD))v6)(a1, v9, *(unsigned int *)(v6 + 12));
    v8 = *(_QWORD *)(v6 + 16);
  }
  else
  {
    v10 = (unsigned int)CalculateZobelHash(a1, v9) % *(_DWORD *)(v6 + 12);
  }
  v11 = *(__int64 **)(v8 + 8LL * v10);
  if ( !v11 )
    goto LABEL_18;
  v12 = *(unsigned int *)(v6 + 32);
  do
  {
    if ( v9 == *((_DWORD *)v11 + 2) && !memcmp_0(a1, (char *)v11 + v12, v9) )
      break;
    v11 = (__int64 *)*v11;
  }
  while ( v11 );
  if ( v11 )
    v13 = (_DWORD *)((char *)v11 + *(unsigned int *)(v6 + 28));
  else
LABEL_18:
    v13 = &unk_180687BA0;
  v14 = v13[v4];
  v15 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockShared(v15);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v16, &FileClassStore_LookupFileClassInt_Stop, v17, 1LL, v19);
  return v14;
}
