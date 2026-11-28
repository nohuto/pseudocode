/*
 * XREFs of ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x180358B10
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180047DE0 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHBindToObject @ 0x18008BEC0 (SHBindToObject.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_GetMaxImageDimensions@CImagePrefetchWorkItem@@AEAAJIPEAUtagRECT@@@Z @ 0x18035A730 (-_GetMaxImageDimensions@CImagePrefetchWorkItem@@AEAAJIPEAUtagRECT@@@Z.c)
 *     ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z @ 0x18035AAD4 (-_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z.c)
 *     ?_MoveBmpPtrsFromFirstToFinal@CImagePrefetchWorkItem@@AEAAXXZ @ 0x18035AD74 (-_MoveBmpPtrsFromFirstToFinal@CImagePrefetchWorkItem@@AEAAXXZ.c)
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z @ 0x18035B184 (-_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImagePrefetchWorkItem::DoWork(CImagePrefetchWorkItem *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  HRESULT TargetILAndLoadSize; // edi
  __int64 v6; // r8
  int v7; // edx
  int *v8; // rsi
  int v9; // ecx
  int v10; // eax
  int *v11; // rsi
  WCHAR pszPath[2]; // [rsp+30h] [rbp-40h] BYREF
  int v14; // [rsp+34h] [rbp-3Ch]
  struct IShellFolder2 *ppv; // [rsp+38h] [rbp-38h] BYREF
  struct tagRECT v16; // [rsp+40h] [rbp-30h]
  struct tagRECT v17; // [rsp+50h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_ItemThumbnail_Prefetch_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v17);
  ppv = 0LL;
  TargetILAndLoadSize = SHBindToObject(
                          0LL,
                          *((LPCITEMIDLIST *)this + 8),
                          0LL,
                          &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                          (void **)&ppv);
  if ( TargetILAndLoadSize >= 0 )
  {
    v17 = 0LL;
    v7 = *((_DWORD *)this + 31);
    v8 = (int *)((char *)this + 128);
    if ( v7 > *((_DWORD *)this + 25) || *v8 > *((_DWORD *)this + 26) )
    {
      TargetILAndLoadSize = CImagePrefetchWorkItem::_GetTargetILAndLoadSize(
                              this,
                              v7,
                              *v8,
                              (unsigned int *)pszPath,
                              (int *)this + 36,
                              0LL);
      if ( TargetILAndLoadSize >= 0 )
      {
        TargetILAndLoadSize = CImagePrefetchWorkItem::_PrefetchImages(
                                this,
                                1,
                                ppv,
                                *(unsigned int *)pszPath,
                                *((_DWORD *)this + 36));
        if ( TargetILAndLoadSize >= 0 )
        {
          TargetILAndLoadSize = CImagePrefetchWorkItem::_GetMaxImageDimensions(this, *(unsigned int *)pszPath, &v17);
          if ( TargetILAndLoadSize >= 0 )
          {
            *(_QWORD *)((char *)this + 100) = *(_QWORD *)((char *)this + 124);
            *(struct tagRECT *)((char *)this + 108) = v17;
          }
        }
      }
    }
    else
    {
      TargetILAndLoadSize = 0;
      v17 = *(struct tagRECT *)((char *)this + 108);
      *((_DWORD *)this + 35) = 1;
    }
    if ( (unsigned int)CFrameWorkItem::_ShouldContinue(this) )
    {
      if ( TargetILAndLoadSize >= 0 )
      {
        v9 = *v8;
        v10 = *((_DWORD *)this + 31);
        v16 = v17;
        *(_DWORD *)pszPath = v10;
        v14 = v9;
        CalculateAspectRatio(pszPath);
        v11 = (int *)((char *)this + 148);
        TargetILAndLoadSize = CImagePrefetchWorkItem::_GetTargetILAndLoadSize(
                                this,
                                v16.right - v16.left,
                                v16.bottom - v16.top,
                                (unsigned int *)pszPath,
                                (int *)this + 37,
                                (int *)this + 38);
        if ( TargetILAndLoadSize >= 0 )
        {
          if ( *v11 == *((_DWORD *)this + 36) )
          {
            *((_DWORD *)this + 35) = 1;
            *((_DWORD *)this + 36) = 0;
            CImagePrefetchWorkItem::_MoveBmpPtrsFromFirstToFinal(this);
          }
          else
          {
            TargetILAndLoadSize = CImagePrefetchWorkItem::_PrefetchImages(this, 0, ppv, *(unsigned int *)pszPath, *v11);
          }
        }
      }
    }
    else
    {
      TargetILAndLoadSize = -2147467260;
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &Shell32_ItemThumbnail_Prefetch_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v17);
  *((_DWORD *)this + 39) = TargetILAndLoadSize >= 0;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return 0LL;
}
