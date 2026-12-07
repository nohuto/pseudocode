/*
 * XREFs of ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z
 * Callers:
 *     ?Dispatch@CImagePrefetchWorkItem@@UEAAJXZ
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z
 *     ?GetPerfectImageListPx@CThumbnailLookupTable@@QEAAJIAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_GetItemPtr
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CItemThumbnail::NotifyImagePrefetchComplete(
        CItemThumbnail *this,
        const struct IMAGE_PREFETCH_RESULT *a2)
{
  int SnapSizesAvailable; // ebx
  struct IShellFolder **v5; // r14
  __int64 v6; // rdx
  const struct _GUID *v7; // r8
  int PerfectImageListPx; // eax
  int i; // ebp
  struct _DSA *v10; // rcx
  int v11; // eax
  void *v12; // rbx
  __int64 (__fastcall *v13)(void *, _QWORD, __int64); // rdi
  unsigned int *ItemPtr; // rax
  void *v16; // [rsp+30h] [rbp-28h] BYREF

  SnapSizesAvailable = -2147467259;
  if ( *(_DWORD *)a2 == *((_DWORD *)this + 9) )
  {
    *((_QWORD *)this + 11) = *(_QWORD *)((char *)a2 + 20);
    *((_OWORD *)this + 6) = *(_OWORD *)((char *)a2 + 28);
    if ( (*((_BYTE *)this + 56) & 1) != 0
      || (SnapSizesAvailable = CItemThumbnail::_EnsureImageLoadSnapSizesAvailable(
                                 (CThumbnailLookupTable **)this,
                                 *((_DWORD *)a2 + 1),
                                 *((_DWORD *)a2 + 2),
                                 *((_DWORD *)a2 + 3),
                                 *((HDSA **)a2 + 6)),
          SnapSizesAvailable >= 0) )
    {
      SnapSizesAvailable = CItemThumbnail::_Resize((CThumbnailLookupTable **)this, *((_DWORD *)a2 + 1));
      if ( SnapSizesAvailable >= 0 )
      {
        v5 = (struct IShellFolder **)((char *)this + 72);
        if ( *((_DWORD *)a2 + 4)
          || (SnapSizesAvailable = CItemThumbnail::_UpdateWithImageResult((CThumbnailLookupTable **)this, 1, *v5, a2),
              SnapSizesAvailable >= 0) )
        {
          SnapSizesAvailable = CItemThumbnail::_UpdateWithImageResult((CThumbnailLookupTable **)this, 0, *v5, a2);
          if ( SnapSizesAvailable >= 0 )
          {
            v16 = 0LL;
            PerfectImageListPx = CThumbnailLookupTable::GetPerfectImageListPx(
                                   *((CThumbnailLookupTable **)this + 2),
                                   v6,
                                   v7,
                                   &v16);
            for ( i = 0; ; ++i )
            {
              SnapSizesAvailable = PerfectImageListPx;
              if ( PerfectImageListPx < 0 )
              {
                break;
              }
              v10 = (struct _DSA *)*((_QWORD *)this + 10);
              v11 = v10 ? *(_DWORD *)v10 : 0;
              if ( i >= v11 )
              {
                break;
              }
              v12 = v16;
              v13 = *(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)v16 + 296LL);
              ItemPtr = (unsigned int *)DSA_GetItemPtr(v10, i);
              PerfectImageListPx = v13(v12, *ItemPtr, 1LL);
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v16);
          }
        }
      }
    }
  }
  return (unsigned int)SnapSizesAvailable;
}
