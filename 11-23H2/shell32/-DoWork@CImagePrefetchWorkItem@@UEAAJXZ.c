/*
 * XREFs of ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x1803DF7E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180009BF4 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     SHBindToObject @ 0x1800934F0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_GetMaxImageDimensions@CImagePrefetchWorkItem@@AEAAJIPEAUtagRECT@@@Z @ 0x1803E1340 (-_GetMaxImageDimensions@CImagePrefetchWorkItem@@AEAAJIPEAUtagRECT@@@Z.c)
 *     ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z @ 0x1803E16E0 (-_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z.c)
 *     ?_MoveBmpPtrsFromFirstToFinal@CImagePrefetchWorkItem@@AEAAXXZ @ 0x1803E1980 (-_MoveBmpPtrsFromFirstToFinal@CImagePrefetchWorkItem@@AEAAXXZ.c)
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z @ 0x1803E1D8C (-_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImagePrefetchWorkItem::DoWork(CImagePrefetchWorkItem *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  HRESULT TargetILAndLoadSize; // edi
  __int64 v6; // r8
  int v7; // edx
  int *v8; // rsi
  _DWORD *v9; // r14
  int v10; // ecx
  int v11; // eax
  int *v12; // rsi
  WCHAR pszPath[2]; // [rsp+30h] [rbp-40h] BYREF
  int v15; // [rsp+34h] [rbp-3Ch]
  struct IShellFolder2 *ppv; // [rsp+38h] [rbp-38h] BYREF
  struct tagRECT v17; // [rsp+40h] [rbp-30h]
  struct tagRECT v18; // [rsp+50h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_ItemThumbnail_Prefetch_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v18);
  ppv = 0LL;
  TargetILAndLoadSize = SHBindToObject(
                          0LL,
                          *((LPCITEMIDLIST *)this + 8),
                          0LL,
                          &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                          (void **)&ppv);
  if ( TargetILAndLoadSize >= 0 )
  {
    v18 = 0LL;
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
      v9 = (_DWORD *)((char *)this + 144);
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
          TargetILAndLoadSize = CImagePrefetchWorkItem::_GetMaxImageDimensions(this, *(unsigned int *)pszPath, &v18);
          if ( TargetILAndLoadSize >= 0 )
          {
            *(_QWORD *)((char *)this + 100) = *(_QWORD *)((char *)this + 124);
            *(struct tagRECT *)((char *)this + 108) = v18;
          }
        }
      }
    }
    else
    {
      TargetILAndLoadSize = 0;
      v18 = *(struct tagRECT *)((char *)this + 108);
      *((_DWORD *)this + 35) = 1;
      v9 = (_DWORD *)((char *)this + 144);
    }
    if ( (unsigned int)CFrameWorkItem::_ShouldContinue(this) )
    {
      if ( TargetILAndLoadSize >= 0 )
      {
        v10 = *v8;
        v11 = *((_DWORD *)this + 31);
        v17 = v18;
        *(_DWORD *)pszPath = v11;
        v15 = v10;
        CalculateAspectRatio(pszPath);
        v12 = (int *)((char *)this + 148);
        TargetILAndLoadSize = CImagePrefetchWorkItem::_GetTargetILAndLoadSize(
                                this,
                                v17.right - v17.left,
                                v17.bottom - v17.top,
                                (unsigned int *)pszPath,
                                (int *)this + 37,
                                (int *)this + 38);
        if ( TargetILAndLoadSize >= 0 )
        {
          if ( *v12 == *v9 )
          {
            *((_DWORD *)this + 35) = 1;
            *v9 = 0;
            CImagePrefetchWorkItem::_MoveBmpPtrsFromFirstToFinal(this);
          }
          else
          {
            TargetILAndLoadSize = CImagePrefetchWorkItem::_PrefetchImages(this, 0, ppv, *(unsigned int *)pszPath, *v12);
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
      (PEVENT_DATA_DESCRIPTOR)&v18);
  *((_DWORD *)this + 39) = TargetILAndLoadSize >= 0;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return 0LL;
}
